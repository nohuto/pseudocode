/*
 * XREFs of IpNlpSuspectPathReachability @ 0x1C0070390
 * Callers:
 *     <none>
 * Callees:
 *     IppFindNextBestRouteAtDpc @ 0x1C00704CC (IppFindNextBestRouteAtDpc.c)
 *     IppValidatePathUnderLock @ 0x1C0082DE4 (IppValidatePathUnderLock.c)
 *     IppDereferenceRoute @ 0x1C008BDEC (IppDereferenceRoute.c)
 *     IppSetAllRouteState @ 0x1C015D354 (IppSetAllRouteState.c)
 */

void __fastcall IpNlpSuspectPathReachability(__int64 a1, __int64 a2)
{
  __int64 v4; // r9
  __int64 v5; // r14
  __int64 v6; // rdi
  unsigned __int64 v7; // rsi
  int v8; // edx
  _DWORD *v9; // rcx
  __int64 v10; // rdi
  __int64 NextBestRouteAtDpc; // rax
  __int64 v12; // rdx
  __int64 v13; // rbp
  int v14; // esi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF
  unsigned int v16; // [rsp+70h] [rbp+8h] BYREF
  __int64 v17; // [rsp+78h] [rbp+10h] BYREF

  v4 = **(_QWORD **)(*(_QWORD *)a1 + 8LL);
  v5 = *(_QWORD *)(v4 + 120);
  v6 = v4 + 768;
  v7 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 768), &LockHandle);
  v8 = 0;
  if ( *(int *)(v6 + 8) >= 0 )
  {
    v9 = (_DWORD *)(v6 + 64);
    do
    {
      while ( *v9 )
        ;
      ++v8;
      v9 += 16;
    }
    while ( v8 <= *(_DWORD *)(v6 + 8) );
  }
  *(_DWORD *)(a1 + 32) = v7 - 1;
  if ( a2 == *(_QWORD *)(a1 + 232) )
  {
    v10 = *(_QWORD *)(a1 + 224);
    if ( v10 )
    {
      if ( (*(_BYTE *)(v10 + 28) & 1) == 0 && *(_QWORD *)(v10 + 136) )
      {
        if ( *(_DWORD *)(a1 + 144) > 2u
          && (*(_BYTE *)(a1 + 136) || (unsigned int)(v7 - *(_DWORD *)(a1 + 216)) > *(_DWORD *)(v5 + 17412)) )
        {
          *(_DWORD *)(a1 + 216) = v7;
          *(_BYTE *)(a1 + 136) = 0;
        }
        else
        {
          *(_DWORD *)(a1 + 216) = v7;
          *(_BYTE *)(a1 + 136) = 0;
          NextBestRouteAtDpc = IppFindNextBestRouteAtDpc(v10, &v17, &v16);
          v13 = NextBestRouteAtDpc;
          if ( NextBestRouteAtDpc )
          {
            v14 = v7 - *(_DWORD *)(v5 + 17412);
            *(_BYTE *)(a1 + 40) &= ~0x80u;
            *(_DWORD *)(a1 + 216) = v14 - 1;
            *(_BYTE *)(a1 + 136) = 1;
            if ( NextBestRouteAtDpc != v10 )
            {
              if ( v17 == v10
                && (v12 = 100 * (*(_DWORD *)(v10 + 116) - 1) % v16, 100 * (*(_DWORD *)(v10 + 116) - 1) / v16 <= 0x19) )
              {
                if ( *(_DWORD *)(NextBestRouteAtDpc + 120) )
                {
                  IppSetAllRouteState(v10, v12, 0LL);
                }
                else
                {
                  *(_DWORD *)(v10 + 120) = 1;
                  *(_DWORD *)(v10 + 124) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
                }
                _InterlockedIncrement((volatile signed __int32 *)(**(_QWORD **)(v10 + 48) + 4LL));
              }
              else
              {
                *(_BYTE *)(v10 + 28) |= 0x40u;
                _InterlockedDecrement((volatile signed __int32 *)(a1 + 24));
                IppValidatePathUnderLock(a1, v12);
                *(_BYTE *)(v10 + 28) &= ~0x40u;
              }
            }
            IppDereferenceRoute(v13);
          }
        }
      }
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
