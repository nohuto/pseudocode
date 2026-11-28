/*
 * XREFs of IpNlpSuspectPathReachability @ 0x14012A2B0
 * Callers:
 *     TcpNotifyTcbDelay @ 0x14004F870 (TcpNotifyTcbDelay.c)
 * Callees:
 *     IppInvalidateDestinationCache @ 0x140022A1C (IppInvalidateDestinationCache.c)
 *     IppValidatePathUnderLock @ 0x14003BBBC (IppValidatePathUnderLock.c)
 *     IppUpdateRouteDgdState @ 0x14004FFA0 (IppUpdateRouteDgdState.c)
 *     IppDereferenceRoute @ 0x140059160 (IppDereferenceRoute.c)
 *     RtlAcquireScalableReadLockAtDpcLevel @ 0x14009C4E0 (RtlAcquireScalableReadLockAtDpcLevel.c)
 *     IppFindAlternateRoutesForPathAtDpc @ 0x14009CF90 (IppFindAlternateRoutesForPathAtDpc.c)
 *     IppIsOffLinkRoute @ 0x14009D580 (IppIsOffLinkRoute.c)
 *     RtlAcquireScalableWriteLock @ 0x1400D0A90 (RtlAcquireScalableWriteLock.c)
 *     IppSetAllRouteState @ 0x14018C060 (IppSetAllRouteState.c)
 */

void __fastcall IpNlpSuspectPathReachability(__int64 a1, __int64 a2)
{
  __int64 v3; // rax
  __int64 *v5; // r8
  __int64 v6; // r15
  __int64 v7; // r14
  unsigned __int64 v8; // rsi
  __int64 v9; // rdi
  unsigned __int8 v10; // al
  __int64 v11; // rdx
  volatile signed __int64 *v12; // rsi
  int v13; // eax
  int v14; // r14d
  int v15; // ecx
  unsigned int v16; // r8d
  int v17; // edx
  __int64 v18; // rcx
  unsigned int v19; // eax
  __int64 v20; // rdx
  int v21; // r8d
  unsigned int LockArray_high; // ebx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-20h] BYREF
  PVOID P; // [rsp+90h] [rbp+40h] BYREF
  __int64 v25; // [rsp+A0h] [rbp+50h] BYREF
  __int64 v26; // [rsp+A8h] [rbp+58h] BYREF

  v3 = *(_QWORD *)a1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  P = 0LL;
  v26 = 0LL;
  v5 = *(__int64 **)(v3 + 8);
  v25 = 0LL;
  v6 = *v5;
  v7 = *(_QWORD *)(*v5 + 40);
  if ( *(_BYTE *)(v7 + 19744) )
  {
    v8 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    RtlAcquireScalableWriteLock(v6 + 832, &LockHandle);
    *(_DWORD *)(a1 + 32) = v8 - 1;
    if ( a2 != *(_QWORD *)(a1 + 192) )
      goto LABEL_38;
    v9 = *(_QWORD *)(a1 + 184);
    if ( !v9 || !IppIsOffLinkRoute(*(_QWORD *)(a1 + 184)) )
      goto LABEL_38;
    if ( *(_BYTE *)(v9 + 156) )
    {
      *(_QWORD *)(v9 + 144) = 0LL;
      *(_BYTE *)(v9 + 156) = 0;
    }
    if ( !*(_DWORD *)(v9 + 132) && *(_DWORD *)(a1 + 120) < *(_DWORD *)(v9 + 136) )
      *(_WORD *)(a1 + 96) = 1;
    if ( !*(_BYTE *)(a1 + 96) )
      goto LABEL_38;
    if ( !*(_DWORD *)(a1 + 120) )
      ++*(_DWORD *)(v9 + 140);
    ++*(_BYTE *)(a1 + 97);
    v10 = *(_BYTE *)(v7 + 19745);
    if ( v10 > 1u && *(_DWORD *)(v9 + 132) != 2 )
    {
      if ( *(_BYTE *)(a1 + 97) < v10 )
      {
        *(_DWORD *)(a1 + 120) = v8;
LABEL_38:
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        return;
      }
      if ( (unsigned int)(v8 - *(_DWORD *)(a1 + 120)) > *(_DWORD *)(v7 + 19756) )
      {
        *(_DWORD *)(a1 + 120) = v8;
        *(_BYTE *)(a1 + 97) = 1;
        goto LABEL_38;
      }
    }
    *(_DWORD *)(a1 + 120) = v8;
    *(_BYTE *)(a1 + 96) = 0;
    ++*(_DWORD *)(v9 + 148);
    IppFindAlternateRoutesForPathAtDpc(a1, (__int64)&P, &v25, (__int64)&v26);
    v12 = (volatile signed __int64 *)P;
    if ( !P )
      goto LABEL_38;
    if ( P != (PVOID)v9 )
    {
      v13 = *(_DWORD *)(v9 + 132);
      if ( v13 == 2 )
      {
        v14 = 6;
      }
      else
      {
        if ( v13 )
          goto LABEL_41;
        v15 = *(_DWORD *)(v9 + 144);
        v16 = v15 + *(_DWORD *)(v9 + 140);
        v17 = v15 + *(_DWORD *)(v9 + 148);
        LODWORD(v18) = 0;
        if ( v16 < 0x2710 )
        {
          do
            v18 = (unsigned int)(v18 + 1);
          while ( v16 < *((_DWORD *)&IpDGDThreshold + 2 * v18) );
        }
        v19 = 100 * v17;
        v11 = 100 * v17 % v16;
        if ( v19 / v16 < *((unsigned __int8 *)&IpDGDThreshold + 8 * (unsigned int)v18 + 4) )
        {
LABEL_41:
          if ( v25 )
          {
            if ( v25 != v9 && !*(_DWORD *)(v25 + 132) )
            {
              *(_BYTE *)(v9 + 28) |= 0x40u;
              --*(_DWORD *)(a1 + 24);
              IppValidatePathUnderLock(a1);
              *(_BYTE *)(v9 + 28) &= ~0x40u;
              if ( *(_QWORD *)(a1 + 184) != v9 )
              {
                LODWORD(P) = *(_DWORD *)(a1 + 40);
                LOBYTE(P) = (unsigned __int8)P & 0xDF;
                *(_DWORD *)(a1 + 40) = (_DWORD)P;
              }
            }
          }
          goto LABEL_37;
        }
        v14 = 4;
      }
      if ( *((_DWORD *)P + 33) )
      {
        IppSetAllRouteState(v9, v11, 0LL, 2LL);
      }
      else
      {
        LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
        RtlAcquireScalableReadLockAtDpcLevel((PKSPIN_LOCK)(v6 + 256), LockArray_high);
        IppUpdateRouteDgdState(v9, 1, 1, 1, v14);
        _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(v6 + 264)) + 5LL) << 6) + v6));
      }
      IppInvalidateDestinationCache(**(_QWORD **)(v9 + 56), v20, v21);
    }
LABEL_37:
    IppDereferenceRoute(v12);
    goto LABEL_38;
  }
}
