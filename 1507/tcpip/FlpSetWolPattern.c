/*
 * XREFs of FlpSetWolPattern @ 0x1C0098888
 * Callers:
 *     FlSetAllWolPatternParameters @ 0x1C0096160 (FlSetAllWolPatternParameters.c)
 *     FlSetInterface @ 0x1C00971E0 (FlSetInterface.c)
 * Callees:
 *     FlpQueueWolPatternEntryDelete @ 0x1C00798F8 (FlpQueueWolPatternEntryDelete.c)
 *     FlpAddWolPatternEntryToInterface @ 0x1C0098A90 (FlpAddWolPatternEntryToInterface.c)
 *     FlpInitializeWolPattern @ 0x1C0098EE8 (FlpInitializeWolPattern.c)
 *     memmove @ 0x1C00B40C0 (memmove.c)
 *     WPP_SF_d @ 0x1C011882C (WPP_SF_d.c)
 */

__int64 __fastcall FlpSetWolPattern(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rbp
  unsigned __int8 v5; // r15
  _WORD *v6; // rsi
  __int64 v7; // rdi
  unsigned int v8; // edx
  unsigned __int8 v9; // dl
  char v10; // bl
  __int64 v11; // r13
  __int16 v12; // r12
  char *PoolWithTagPriority; // rax
  _DWORD *v14; // r14
  bool v15; // zf
  _WORD *v16; // rbx
  char *v17; // rbx
  unsigned __int8 i; // bl
  int v19; // ebx
  _RTL_BITMAP BitMapHeader; // [rsp+20h] [rbp-48h] BYREF
  _RTL_BITMAP v22; // [rsp+30h] [rbp-38h] BYREF
  _WORD *v23; // [rsp+70h] [rbp+8h] BYREF

  v4 = *(_QWORD *)(a1 + 40);
  v5 = 0;
  v6 = 0LL;
  v7 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 40LL);
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(a1, a2, a3) && *(_DWORD *)(v7 + 1008) != 14
    || (*(_DWORD *)(v7 + 1016) & 0x400) == 0
    || *(_DWORD *)(v7 + 216) )
  {
    return 3221225473LL;
  }
  v8 = *(_DWORD *)(v4 + 156);
  if ( v8 <= 0xFFFF )
    return 3221225485LL;
  if ( *(_DWORD *)(a1 + 28) == 2 )
  {
    FlpQueueWolPatternEntryDelete((char *)v7, v8);
    return 0LL;
  }
  v9 = *(_BYTE *)(v4 + 152);
  if ( v9 > 0x80u )
    return 3221225485LL;
  v10 = *(_BYTE *)(v7 + 984);
  v11 = (unsigned __int8)(v10 + v9);
  v12 = *((_WORD *)&AddressFamilyInformation + 8 * (*(_WORD *)(*(_QWORD *)(v7 + 32) + 92LL) & 1));
  PoolWithTagPriority = (char *)ExAllocatePoolWithTagPriority(
                                  (POOL_TYPE)512,
                                  ((unsigned int)((unsigned __int64)(v11 + 31) >> 3) & 0xFC) + (_DWORD)v11 + 216,
                                  0x676E6C46u,
                                  LowPoolPriority);
  v14 = PoolWithTagPriority;
  if ( PoolWithTagPriority )
  {
    FlpInitializeWolPattern(PoolWithTagPriority + 20, (unsigned int)v11, &BitMapHeader, &v23);
    v14[6] = 1;
    *((_BYTE *)v14 + 16) = 0;
    v14[42] = *(_DWORD *)(v4 + 156);
    if ( *(_DWORD *)(v7 + 216) )
    {
      v17 = (char *)v23;
    }
    else
    {
      v15 = v10 == 14;
      v16 = v23;
      if ( v15 )
      {
        v23[6] = v12;
        RtlSetBits(&BitMapHeader, 0xCu, 2u);
      }
      else
      {
        v6 = v23 + 7;
      }
      v17 = (char *)(v16 + 7);
      v5 = 14;
      if ( v6 )
      {
        *(_DWORD *)v6 = 240298;
        v6[2] = 0;
        v6[3] = __ROR2__(v12, 8);
        RtlSetBits(&BitMapHeader, 0xEu, 8u);
        v17 += 8;
        v5 = 22;
      }
    }
    memmove(v17, (const void *)(v4 + 24), *(unsigned __int8 *)(v4 + 152));
    RtlInitializeBitMap(&v22, (PULONG)(v4 + 8), 0x80u);
    for ( i = 0; i < *(_BYTE *)(v4 + 152); ++i )
    {
      if ( _bittest64((const signed __int64 *)v22.Buffer, i) == 1 )
        RtlSetBit(&BitMapHeader, v5 + i);
    }
    v19 = FlpAddWolPatternEntryToInterface((PVOID)v7);
    if ( v19 == 259 )
      v19 = 0;
    if ( v19 < 0 )
      ExFreePoolWithTag(v14, 0);
    return (unsigned int)v19;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        12LL,
        &WPP_e0542caf69c25630d95121e00c5b0090_Traceguids,
        *(unsigned int *)(v7 + 936));
    }
    return 3221225626LL;
  }
}
