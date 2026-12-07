/*
 * XREFs of KiHeteroAttemptPreemptionSwapOnSubNode
 * Callers:
 *     KiDeferredReadySingleThread
 * Callees:
 *     __security_check_cookie
 *     KiAcquirePrcbLocksForPreemptionAttempt
 *     KiEvaluatePreemptionSwapTarget
 *     KiFindBiasedProcessorIndex
 *     KiHeteroScanQueueForPreemptionSwapTarget
 *     KiReleasePrcbLocksForIsolationUnit
 *     memset_0
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall KiHeteroAttemptPreemptionSwapOnSubNode(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _WORD *a4,
        __int64 a5,
        int a6,
        __int64 a7)
{
  __int64 v7; // rax
  __int64 v11; // r8
  __int64 v12; // rax
  __int64 v13; // r9
  __int64 v14; // rdx
  unsigned __int64 v15; // rbx
  unsigned __int64 v16; // rdx
  unsigned __int8 i; // cl
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rbx
  unsigned __int8 v22; // al
  __int64 v23[2]; // [rsp+30h] [rbp-88h] BYREF
  _BYTE Destination[64]; // [rsp+40h] [rbp-78h] BYREF

  v7 = *(unsigned __int16 *)(a1 + 136);
  v23[0] = 0LL;
  if ( (unsigned __int16)v7 >= *a4 )
  {
    v11 = 0LL;
  }
  else
  {
    v11 = *(_QWORD *)&a4[4 * v7 + 4];
  }
  if ( (v11 & *(_QWORD *)(a1 + 128)) == 0 )
  {
    return 3221225473LL;
  }
  v12 = *(_QWORD *)(a1 + 192);
  v13 = *(_QWORD *)(v12
                  + 24LL
                  * (*(unsigned __int8 *)(a5 + 16)
                   + (unsigned int)*(unsigned __int8 *)(a1 + 185) * (*(_DWORD *)(a5 + 8) + 2 * *(_DWORD *)(a5 + 4)))
                  + 16);
  if ( (v11 & v13) != 0 )
  {
    v14 = v11 & v13 & *(_QWORD *)(v12
                                + 24LL
                                * (*(unsigned __int8 *)(a5 + 16)
                                 + (unsigned int)*(unsigned __int8 *)(a1 + 185)
                                 * (*(_DWORD *)(a5 + 8) + 2 * *(_DWORD *)(a5 + 4)))
                                + 8);
    if ( !v14 )
    {
      v14 = v11 & v13;
    }
  }
  else
  {
    v14 = v11 & *(_QWORD *)(a1 + 128);
  }
  v15 = v14 & ~*(_QWORD *)(a1 + 16);
  if ( a6 > 0 && (*(_BYTE *)(a1 + 184) & 2) != 0 )
  {
    memset_0(Destination, 0, sizeof(Destination));
    RtlCopyVolatileMemory(Destination, (const volatile void *)(a1 + 512), 0x40uLL);
    v16 = 0LL;
    for ( i = 0; i < 0x40u; ++i )
    {
      if ( _bittest64((const __int64 *)&v15, i) && Destination[i] == 1 )
      {
        v16 |= 1LL << i;
      }
    }
    v15 = v16;
  }
  if ( !v15 )
  {
    return 3221225473LL;
  }
  v19 = *(_QWORD *)(a2 + 192) == a1 && (v15 & *(_QWORD *)(a2 + 36608)) != 0
      ? a2
      : KiProcessorBlock[(unsigned int)KiFindBiasedProcessorIndex(
                                         *(unsigned __int16 *)(a1 + 136),
                                         *(unsigned __int8 *)(a2 + 209),
                                         v15)];
  v20 = KiHeteroScanQueueForPreemptionSwapTarget(*(_QWORD *)(v19 + 36616), a2, a3, v15, a5);
  v21 = v20;
  if ( !v20 )
  {
    return 3221225473LL;
  }
  KiAcquirePrcbLocksForPreemptionAttempt(v20, *(_DWORD *)(a5 + 20), (unsigned __int64 *)v23);
  if ( !KiEvaluatePreemptionSwapTarget(v21, a3, (char *)a5) )
  {
    KiReleasePrcbLocksForIsolationUnit(v23);
    return 3221225473LL;
  }
  *(_QWORD *)a7 = v23[0];
  v22 = *(_BYTE *)(v21 + 35) & 1;
  *(_DWORD *)(a7 + 12) = 1;
  *(_DWORD *)(a7 + 8) = v22 ^ 1;
  return 0LL;
}
