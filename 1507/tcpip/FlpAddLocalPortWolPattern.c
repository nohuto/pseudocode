/*
 * XREFs of FlpAddLocalPortWolPattern @ 0x1C01825F8
 * Callers:
 *     FlpEnableWakeup @ 0x1C00952E0 (FlpEnableWakeup.c)
 *     FlpSetLocalPortWakePattern @ 0x1C0183B7C (FlpSetLocalPortWakePattern.c)
 * Callees:
 *     FlpAddEthernetHeaderPatternAndMask @ 0x1C0095740 (FlpAddEthernetHeaderPatternAndMask.c)
 *     FlpNdisRequest @ 0x1C0097CAC (FlpNdisRequest.c)
 *     FlpInitializeWolPattern @ 0x1C0098EE8 (FlpInitializeWolPattern.c)
 *     FlpUpdateWakeSlotStatisticWatermarks @ 0x1C0183E44 (FlpUpdateWakeSlotStatisticWatermarks.c)
 */

__int64 __fastcall FlpAddLocalPortWolPattern(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int16 a4,
        int a5,
        _QWORD *a6,
        int a7,
        _DWORD *a8)
{
  unsigned int v9; // r12d
  ULONG v11; // esi
  __int16 v12; // r14
  int v14; // ecx
  __int64 v15; // rbx
  ULONG *PoolWithTagPriority; // rax
  __int64 v17; // r15
  __int64 v18; // r9
  _BYTE *v19; // rbx
  __int16 v20; // cx
  ULONG v21; // esi
  __int64 v22; // rbx
  unsigned int v23; // r14d
  unsigned int i; // eax
  int v25; // ebx
  __int64 v26; // [rsp+40h] [rbp-20h] BYREF
  _RTL_BITMAP BitMapHeader; // [rsp+48h] [rbp-18h] BYREF
  unsigned int v28; // [rsp+A0h] [rbp+40h]
  char v29; // [rsp+B0h] [rbp+50h]

  v29 = a3;
  v9 = a2;
  v11 = 0;
  v12 = *(_WORD *)(*(_QWORD *)(a1 + 32) + 92LL);
  if ( !(unsigned __int8)NetioNcmFastCheckIsAoAcCapable(a1, a2, a3) )
    return 3221225473LL;
  v14 = 8;
  if ( v9 == 6 )
    v14 = 20;
  v15 = v14 + (unsigned __int8)byte_1C01C161A[16 * (v12 & 1)] + (unsigned int)*(unsigned __int8 *)(a1 + 984);
  v28 = v15 + (((unsigned __int64)(v15 + 31) >> 3) & 0xFC) + 196;
  PoolWithTagPriority = (ULONG *)ExAllocatePoolWithTagPriority((POOL_TYPE)512, v28, 0x676E6C46u, LowPoolPriority);
  v17 = (__int64)PoolWithTagPriority;
  if ( !PoolWithTagPriority )
    return 3221225626LL;
  FlpInitializeWolPattern(PoolWithTagPriority, v15, &BitMapHeader, &v26);
  v19 = (_BYTE *)v26;
  *(_WORD *)(v17 + 16) = 8;
  *(_QWORD *)(v17 + 18) = *a6;
  if ( !*(_DWORD *)(a1 + 216) )
  {
    v20 = -31011;
    if ( v12 == 2 )
      v20 = 2048;
    v11 = FlpAddEthernetHeaderPatternAndMask(
            0,
            *(unsigned __int8 *)(a1 + 984),
            v20,
            v18,
            a1 + 1264,
            &BitMapHeader,
            (__int64)v19);
    v19 += v11;
  }
  if ( v12 == 2 )
  {
    *v19 = 69;
    RtlSetBits(&BitMapHeader, v11, 1u);
    v19[9] = v9;
    RtlSetBits(&BitMapHeader, v11 + 9, 1u);
    v21 = v11 + 20;
    v22 = (__int64)(v19 + 20);
  }
  else
  {
    *(_DWORD *)v19 = 96;
    RtlSetBits(&BitMapHeader, v11, 1u);
    v19[6] = v9;
    RtlSetBits(&BitMapHeader, v11 + 6, 1u);
    v21 = v11 + 40;
    v22 = (__int64)(v19 + 40);
  }
  v26 = v22;
  if ( v29 )
  {
    v23 = 0;
    NetioNcmQueryRtcPortRange(&a7, v9);
    for ( i = HIWORD(a7); i; i >>= 1 )
      ++v23;
    a4 = a7;
  }
  else
  {
    v23 = 16;
  }
  *(_WORD *)(v22 + 2) = a4;
  RtlSetBits(&BitMapHeader, v21 + 2, v23 >> 3);
  *(_DWORD *)(v17 + 8) = a5;
  v25 = FlpNdisRequest(a1, 0, 1, -50265846, v17, v28, 0LL);
  if ( v25 < 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 900));
  }
  else
  {
    *a8 = *(_DWORD *)(v17 + 148);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 904));
    FlpUpdateWakeSlotStatisticWatermarks(a1);
  }
  ExFreePoolWithTag((PVOID)v17, 0);
  return (unsigned int)v25;
}
