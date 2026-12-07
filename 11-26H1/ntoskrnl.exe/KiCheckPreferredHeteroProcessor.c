/*
 * XREFs of KiCheckPreferredHeteroProcessor
 * Callers:
 *     KeUpdateThreadTag
 *     KiQuantumEnd
 *     KiSendHeteroRescheduleIntRequestHelper
 *     KiUpdateRunTime
 * Callees:
 *     __security_check_cookie
 *     Feature_HeteroRescheduleFixes__private_IsEnabledNoReportingNoInline
 *     KiFindBiasedProcessorIndex
 *     KiGenerateHeteroSets
 *     KiGetProcessorClassForPolicy
 *     KiHeteroComputeThreadWorkloadProperties
 *     KiHeteroScanQueueForPreemptionSwapTarget
 *     KiIsQosGroupingActive
 *     KiIsQosGroupingClass
 *     memset_0
 *     RtlCopyVolatileMemory
 */

_BOOL8 __fastcall KiCheckPreferredHeteroProcessor(__int64 a1, __int64 a2, int a3)
{
  __int64 v5; // r12
  struct _KPRCB *CurrentPrcb; // r14
  __int64 v7; // rdi
  _WORD *v8; // rdx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rbx
  __int64 v12; // rax
  __int64 v13; // rbx
  __int64 v14; // r14
  __int64 v15; // r15
  __int64 v16; // rdx
  __int64 v17; // r12
  __int64 v18; // r8
  unsigned __int8 i; // dl
  unsigned __int64 v20; // r14
  unsigned __int8 ProcessorClassForPolicy; // bl
  int v22; // r10d
  unsigned __int64 v24; // rbx
  __int64 BiasedProcessorIndex; // rcx
  __int64 v26; // rdi
  int v27; // ecx
  unsigned __int64 v28; // rdx
  __int64 v29; // r11
  unsigned __int64 v30; // rdx
  unsigned __int8 j; // cl
  _OWORD v32[2]; // [rsp+30h] [rbp-69h] BYREF
  __int64 v33; // [rsp+50h] [rbp-49h]
  __int128 v34; // [rsp+58h] [rbp-41h] BYREF
  __int64 v35; // [rsp+68h] [rbp-31h]
  _BYTE Destination[64]; // [rsp+70h] [rbp-29h] BYREF

  v33 = a1;
  v35 = 0LL;
  v5 = a1;
  memset(v32, 0, 25);
  v34 = 0LL;
  memset_0(Destination, 0, sizeof(Destination));
  CurrentPrcb = KeGetCurrentPrcb();
  if ( !KeHeteroSystem )
  {
    return 0LL;
  }
  KiHeteroComputeThreadWorkloadProperties(v5, (__int64)v32);
  v7 = *(_QWORD *)(a2 + 192);
  v8 = *(_WORD **)(v5 + 576);
  v9 = *(unsigned __int16 *)(v7 + 136);
  v10 = (unsigned __int16)v9 >= *v8 ? 0LL : *(_QWORD *)&v8[4 * v9 + 4];
  if ( (v10 & *(_QWORD *)(v7 + 128)) == 0 )
  {
    return 0LL;
  }
  KiGenerateHeteroSets(*(_QWORD *)(a2 + 192), v10, v32[1], SDWORD1(v32[0]), SDWORD2(v32[0]), (__int64 *)&v34);
  v11 = v35;
  if ( (v35 & *(_QWORD *)(a2 + 200)) == 0 )
  {
    return 1LL;
  }
  if ( (unsigned int)Feature_HeteroRescheduleFixes__private_IsEnabledNoReportingNoInline() )
  {
    v12 = a3 ? *(_QWORD *)(v7 + 8) : *(_QWORD *)(v7 + 8) & CurrentPrcb->GroupSetMember;
  }
  else
  {
    v12 = *(_QWORD *)(v7 + 8);
  }
  v13 = v12 & v11;
  if ( KiIsQosGroupingActive()
    && KiIsQosGroupingClass(SDWORD1(v32[0]))
    && KeHeteroSystemQos
    && (*(_QWORD *)(v7 + 328) & v13) != 0
    && (*(_QWORD *)(v7 + 328) & *(_QWORD *)(a2 + 200)) == 0LL )
  {
    return 1LL;
  }
  v14 = v34;
  if ( ((unsigned __int64)v34 & *(_QWORD *)(a2 + 200)) != 0 )
  {
    return 0LL;
  }
  if ( (unsigned int)Feature_HeteroRescheduleFixes__private_IsEnabledNoReportingNoInline() || a3 )
  {
    v15 = *(_QWORD *)(a2 + 200) | *(_QWORD *)(v7 + 16);
    v16 = *(_QWORD *)(v7 + 24);
    if ( (v15 & *(_QWORD *)(a2 + 36640)) == *(_QWORD *)(a2 + 36640) || (v16 & v13) != 0 )
    {
      v13 &= v16;
    }
    if ( (*(_BYTE *)(v7 + 184) & 4) != 0 )
    {
      v17 = v13 & *(_QWORD *)(a2 + 36664);
      RtlCopyVolatileMemory(Destination, (const volatile void *)(v7 + 576), 0x40uLL);
      v18 = 0LL;
      for ( i = 0; i < 0x40u; ++i )
      {
        if ( _bittest64(&v13, i) && Destination[i] < Destination[*(unsigned __int8 *)(a2 + 209)] )
        {
          v18 |= 1LL << i;
        }
      }
      v13 = v17 | v18;
      v5 = v33;
    }
    if ( (v14 & v13) != 0 )
    {
      return 1LL;
    }
    if ( !(unsigned int)Feature_HeteroRescheduleFixes__private_IsEnabledNoReportingNoInline() || a3 )
    {
      v20 = v13 & *((_QWORD *)&v34 + 1) & ~v14;
      ProcessorClassForPolicy = KiGetProcessorClassForPolicy(a2, SHIDWORD(v32[0]), v32[1]);
      while ( v20 )
      {
        v27 = *(unsigned __int16 *)(v7 + 136) << 6;
        _BitScanReverse64(&v28, v20);
        LODWORD(v33) = 0;
        if ( (unsigned __int8)KiGetProcessorClassForPolicy(
                                KiProcessorBlock[*((unsigned int *)qword_140F27D28 + (unsigned int)(v28 + v27))],
                                v22,
                                v32[1]) > ProcessorClassForPolicy )
        {
          return 1LL;
        }
        v20 &= ~*(_QWORD *)(v29 + 200);
      }
      if ( *(_QWORD *)((char *)v32 + 4) == 0x100000000LL
        && (unsigned int)(v22 - 1) <= 1
        && !DWORD1(v32[1])
        && !*(_DWORD *)(a2 + 33880)
        && !*(_DWORD *)(*(_QWORD *)(a2 + 36616) + 8LL) )
      {
        v24 = *((_QWORD *)&v34 + 1) & *(_QWORD *)(v7 + 80) & ~v15;
        if ( (*(_BYTE *)(v7 + 184) & 2) != 0 && (v15 & *(_QWORD *)(a2 + 36640)) == *(_QWORD *)(a2 + 36640) )
        {
          RtlCopyVolatileMemory(Destination, (const volatile void *)(v7 + 512), 0x40uLL);
          v30 = 0LL;
          for ( j = 0; j < 0x40u; ++j )
          {
            if ( _bittest64((const __int64 *)&v24, j) && Destination[j] == 1 )
            {
              v30 |= 1LL << j;
            }
          }
          v24 = v30;
        }
        if ( v24 )
        {
          BiasedProcessorIndex = *(unsigned int *)(v5 + 588);
          v26 = KiProcessorBlock[BiasedProcessorIndex];
          if ( (v24 & *(_QWORD *)(v26 + 36608)) == 0 )
          {
            BiasedProcessorIndex = (unsigned int)KiFindBiasedProcessorIndex(
                                                   *(unsigned __int8 *)(v26 + 208),
                                                   *(unsigned __int8 *)(v26 + 209),
                                                   v24);
          }
          if ( KiHeteroScanQueueForPreemptionSwapTarget(
                 *(_QWORD *)(KiProcessorBlock[BiasedProcessorIndex] + 36616),
                 v26,
                 a2,
                 v24,
                 (__int64)v32) )
          {
            return 1LL;
          }
        }
      }
    }
    return 0LL;
  }
  return (v14 & KeGetCurrentPrcb()->GroupSetMember) != 0;
}
