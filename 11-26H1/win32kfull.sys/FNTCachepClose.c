/*
 * XREFs of FNTCachepClose
 * Callers:
 *     CloseFNTCache
 *     EngFntCacheAllocInternal
 * Callees:
 *     ?vCleanUpFntCacheInternal@@YAXXZ
 *     bSetFntCacheReg
 *     ComputeFileviewCheckSum
 */

void __fastcall FNTCachepClose(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  int v3; // ecx
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx

  v2 = *(_QWORD *)(W32GetSessionState(a1, a2) + 96);
  v3 = *(_DWORD *)(v2 + 19584);
  if ( (v3 & 3) != 0 )
  {
    v4 = *(_QWORD *)(v2 + 19592);
    if ( v4 )
    {
      if ( (v3 & 2) != 0 )
      {
        v5 = *(_QWORD *)(v4 + 8);
        if ( v5 )
        {
          if ( *(_DWORD *)(v4 + 28) )
          {
            *(_DWORD *)(v5 + 16) = *(_DWORD *)(v4 + 16);
            *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 19592) + 8LL) + 32LL) = *(_DWORD *)(*(_QWORD *)(v2 + 19592) + 40LL)
                                                                           - *(_DWORD *)(*(_QWORD *)(v2 + 19592) + 32LL);
            **(_DWORD **)(*(_QWORD *)(v2 + 19592) + 8LL) = ComputeFileviewCheckSum(
                                                             *(_DWORD **)(*(_QWORD *)(v2 + 19592) + 8LL),
                                                             *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(v2 + 19592) + 8LL)
                                                                             + 20LL));
          }
        }
      }
      v6 = *(_QWORD *)(v2 + 19592);
      v7 = *(unsigned int *)(v6 + 24);
      if ( (*(_DWORD *)(v2 + 19584) & 2) != 0 )
      {
        if ( *(_DWORD *)(v6 + 20) != (_DWORD)v7 )
        {
          bSetFntCacheReg(1LL, v7);
        }
        v7 = 0LL;
        v8 = 0LL;
      }
      else
      {
        if ( (v7 & 3) == 0 )
        {
LABEL_14:
          vCleanUpFntCacheInternal(v6, v7);
          return;
        }
        v8 = 1LL;
      }
      bSetFntCacheReg(v8, v7);
      goto LABEL_14;
    }
  }
  *(_DWORD *)(v2 + 19584) = 0;
  *(_BYTE *)(v2 + 19604) = 1;
}
