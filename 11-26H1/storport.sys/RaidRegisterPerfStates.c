/*
 * XREFs of RaidRegisterPerfStates
 * Callers:
 *     StorPortExtendedFunction
 * Callees:
 *     GetRaidAdapter
 *     RaidAllocatePool
 *     RaidGetStorPoFxPerfState
 *     RaidValidatePerfSets
 */

__int64 __fastcall RaidRegisterPerfStates(
        void *a1,
        ULONG a2,
        unsigned __int64 a3,
        unsigned int *a4,
        __int64 a5,
        _QWORD *a6,
        POHANDLE Handle)
{
  _PO_FX_COMPONENT_PERF_INFO *v7; // r14
  ULONG v8; // r10d
  _DEVICE_OBJECT *v9; // rdx
  char *v10; // rdi
  _DWORD *DeviceExtension; // r12
  _DWORD *RaidAdapter; // r13
  char v13; // r15
  unsigned int v14; // ebx
  unsigned int v15; // ecx
  _DWORD *v16; // rdx
  __int64 v17; // r8
  _PO_FX_COMPONENT_PERF_INFO *Pool; // rax
  __int64 v20; // r10
  __int64 v21; // rcx
  ULONG *v22; // rbx
  __int64 v23; // r9
  __int64 v24; // rdx
  PO_FX_PERF_STATE_UNIT v25; // eax
  int v26; // eax
  unsigned int v27; // r11d
  __int64 StorPoFxPerfState; // rax
  int v29; // r11d
  int v30; // eax
  void (*v31)(__int64, __int64, __int64, __int64, __int64); // r9
  ULONGLONG v32; // r8
  _PO_FX_COMPONENT_PERF_INFO *InputStateInfo; // rax
  PPO_FX_COMPONENT_PERF_INFO *OutputStateInfo; // rcx
  int v35; // ebx
  ULONG PerfStateSetsCount; // eax
  unsigned int v37; // r15d
  unsigned int v38; // r8d
  $2DD888745FD6B6F131BC4FBF69CF3B3A *p_Range; // r9
  __int64 v40; // r10
  __int64 i; // r11
  __int64 v42; // r9
  PO_FX_PERF_STATE_UNIT Unit; // edx
  __int32 v44; // edx
  PO_FX_PERF_STATE_TYPE Type; // edx
  int v46; // eax
  ULONG Count; // r8d
  char *v48; // r15
  unsigned int v49; // ebx
  unsigned int v50; // r14d
  __int64 v51; // r8
  __int64 v52; // rdx
  unsigned int v53; // ecx
  NTSTATUS v54; // [rsp+38h] [rbp-18h]
  PPO_FX_COMPONENT_PERF_INFO v55; // [rsp+40h] [rbp-10h] BYREF
  _PO_FX_COMPONENT_PERF_INFO *v56; // [rsp+48h] [rbp-8h]
  unsigned __int64 v59; // [rsp+A0h] [rbp+50h]
  unsigned int v60; // [rsp+A0h] [rbp+50h]

  v59 = a3;
  v7 = 0LL;
  v8 = a2;
  v56 = 0LL;
  v9 = (_DEVICE_OBJECT *)a1;
  v55 = 0LL;
  if ( (a3 & 0x1000) != 0 )
  {
    if ( a4 && !a5 && a6 && (a3 & 0x80u) == 0LL )
    {
      v10 = 0LL;
      DeviceExtension = 0LL;
      RaidAdapter = 0LL;
      v13 = 1;
      goto LABEL_31;
    }
    return 3221225485LL;
  }
  v13 = 0;
  v10 = 0LL;
  DeviceExtension = 0LL;
  RaidAdapter = 0LL;
  if ( !a4 )
  {
    return 3221225485LL;
  }
  v14 = *a4;
  if ( !*a4 || !a5 || a6 || !RaidValidatePerfSets(a5, v14) )
  {
    return 3221225485LL;
  }
  v15 = 48 * v14 + 56;
  if ( v14 )
  {
    v16 = (_DWORD *)(a5 + 24);
    v17 = v14;
    do
    {
      if ( !*(v16 - 1) )
      {
        v15 += 16 * *v16;
      }
      v16 += 10;
      --v17;
    }
    while ( v17 );
  }
  Pool = (_PO_FX_COMPONENT_PERF_INFO *)RaidAllocatePool(POOL_FLAG_NON_PAGED, v15, 0x4F506152u, a1);
  v56 = Pool;
  v7 = Pool;
  if ( !Pool )
  {
    return 3221225626LL;
  }
  v20 = 0LL;
  v21 = *a4;
  Pool->PerfStateSetsCount = v21;
  v22 = &Pool[1].PerfStateSetsCount + 12 * v21;
  if ( *a4 )
  {
    do
    {
      v23 = a5 + 40 * v20;
      v24 = v20;
      v7->PerfStateSets[v24].Flags = *(_QWORD *)(v23 + 8);
      v7->PerfStateSets[v24].Type = *(_DWORD *)(v23 + 20);
      v25 = PoFxPerfStateUnitOther;
      if ( *(_DWORD *)(v23 + 16) != 3 )
      {
        v25 = *(_DWORD *)(v23 + 16);
      }
      v7->PerfStateSets[v20].Unit = v25;
      v26 = *(_DWORD *)(v23 + 20);
      if ( v26 )
      {
        if ( v26 == 1 )
        {
          v7->PerfStateSets[v20].Range.Minimum = *(_QWORD *)(v23 + 24);
          v7->PerfStateSets[v20].Range.Maximum = *(_QWORD *)(v23 + 32);
        }
      }
      else
      {
        v7->PerfStateSets[v20].Range.Maximum = (ULONGLONG)v22;
        v27 = 0;
        for ( v7->PerfStateSets[v20].Discrete.Count = *(_DWORD *)(v23 + 24); v27 < *(_DWORD *)(v23 + 24); v22 += 4 )
        {
          StorPoFxPerfState = RaidGetStorPoFxPerfState((_DWORD *)v23, v27);
          v27 = v29 + 1;
          *((_QWORD *)v22 + 1) = *(_QWORD *)(StorPoFxPerfState + 16);
          *(_QWORD *)v22 = *(_QWORD *)(StorPoFxPerfState + 8);
        }
      }
      v20 = (unsigned int)(v20 + 1);
    }
    while ( (unsigned int)v20 < *a4 );
    v10 = 0LL;
    v13 = 0;
  }
  v8 = a2;
  v9 = (_DEVICE_OBJECT *)a1;
  a3 = v59;
LABEL_31:
  v30 = *(_DWORD *)v9->DeviceExtension;
  if ( v30 == 1431193940 )
  {
    v31 = RaidNullReference;
    DeviceExtension = v9->DeviceExtension;
  }
  else
  {
    if ( v30 != 1094997074 )
    {
      goto LABEL_74;
    }
    RaidAdapter = GetRaidAdapter(v9);
  }
  v32 = (a3 >> 7) & 1;
  if ( v13 )
  {
    InputStateInfo = 0LL;
    OutputStateInfo = &v55;
  }
  else
  {
    InputStateInfo = v7;
    OutputStateInfo = 0LL;
  }
  v54 = PoFxRegisterComponentPerfStates(
          Handle,
          v8,
          v32,
          (PPO_FX_COMPONENT_PERF_STATE_CALLBACK)v31,
          InputStateInfo,
          OutputStateInfo);
  v35 = v54;
  if ( v54 < 0 || !v13 || !v55 )
  {
    goto LABEL_75;
  }
  PerfStateSetsCount = v55->PerfStateSetsCount;
  v37 = 0;
  v60 = 0;
  if ( !v55->PerfStateSetsCount )
  {
    goto LABEL_74;
  }
  v38 = 40 * PerfStateSetsCount;
  p_Range = &v55->PerfStateSets[0].Range;
  v40 = PerfStateSetsCount;
  do
  {
    if ( !HIDWORD(p_Range[-1].Maximum) )
    {
      v38 += 24 * LODWORD(p_Range->Minimum);
    }
    p_Range += 3;
    --v40;
  }
  while ( v40 );
  v10 = (char *)RaidAllocatePool(POOL_FLAG_NON_PAGED, v38, 0x4F506152u, a1);
  if ( v10 )
  {
    for ( i = 0LL; (unsigned int)i < v55->PerfStateSetsCount; i = (unsigned int)(i + 1) )
    {
      v42 = 40 * i;
      *(_DWORD *)&v10[v42] = 1;
      *(_DWORD *)&v10[v42 + 4] = 40;
      *(_QWORD *)&v10[v42 + 8] = v55->PerfStateSets[i].Flags;
      Unit = v55->PerfStateSets[i].Unit;
      if ( Unit )
      {
        v44 = Unit - 1;
        if ( v44 )
        {
          if ( v44 != 1 )
          {
            goto LABEL_68;
          }
          *(_DWORD *)&v10[v42 + 16] = 2;
        }
        else
        {
          *(_DWORD *)&v10[v42 + 16] = 1;
        }
      }
      else
      {
        *(_DWORD *)&v10[v42 + 16] = 0;
      }
      Type = v55->PerfStateSets[i].Type;
      if ( Type )
      {
        if ( Type != PoFxPerfStateTypeRange )
        {
LABEL_68:
          v35 = -1073741762;
          goto LABEL_75;
        }
        v46 = 1;
      }
      else
      {
        v46 = 0;
      }
      *(_DWORD *)&v10[v42 + 20] = v46;
      if ( v46 )
      {
        *(_QWORD *)&v10[v42 + 24] = v55->PerfStateSets[i].Range.Minimum;
        *(_QWORD *)&v10[v42 + 32] = v55->PerfStateSets[i].Discrete.States;
      }
      else
      {
        Count = v55->PerfStateSets[i].Discrete.Count;
        *(_DWORD *)&v10[v42 + 24] = Count;
        *(_DWORD *)&v10[v42 + 28] = 24 * v37 + 40 * (v55->PerfStateSetsCount - i);
        v48 = &v10[24 * v37 + v42];
        if ( Count )
        {
          v49 = 0;
          v50 = v60;
          do
          {
            v51 = v49;
            ++v50;
            ++v49;
            v52 = 3 * v51;
            v51 *= 2LL;
            *(_DWORD *)&v48[8 * v52] = 1;
            *(_DWORD *)&v48[8 * v52 + 4] = 24;
            *(_QWORD *)&v48[8 * v52 + 8] = *(_QWORD *)(v55->PerfStateSets[i].Range.Maximum + 8 * v51);
            *(_QWORD *)&v48[8 * v52 + 16] = *(_QWORD *)(v55->PerfStateSets[i].Range.Maximum + 8 * v51 + 8);
          }
          while ( v49 < *(_DWORD *)&v10[v42 + 24] );
          v35 = v54;
          v60 = v50;
          v7 = v56;
        }
        v37 = v60;
      }
    }
    if ( DeviceExtension )
    {
      *(_QWORD *)(*((_QWORD *)DeviceExtension + 234) + 176LL) = v10;
      *(_DWORD *)(*((_QWORD *)DeviceExtension + 234) + 168LL) = v55->PerfStateSetsCount;
      *a6 = *(_QWORD *)(*((_QWORD *)DeviceExtension + 234) + 176LL);
      v53 = *(_DWORD *)(*((_QWORD *)DeviceExtension + 234) + 168LL);
LABEL_73:
      *a4 = v53;
      goto LABEL_75;
    }
    if ( RaidAdapter )
    {
      *(_QWORD *)(*((_QWORD *)RaidAdapter + 628) + 112LL) = v10;
      *(_DWORD *)(*((_QWORD *)RaidAdapter + 628) + 104LL) = v55->PerfStateSetsCount;
      *a6 = *(_QWORD *)(*((_QWORD *)RaidAdapter + 628) + 112LL);
      v53 = *(_DWORD *)(*((_QWORD *)RaidAdapter + 628) + 104LL);
      goto LABEL_73;
    }
LABEL_74:
    v35 = -1073741823;
    goto LABEL_75;
  }
  v35 = -1073741670;
LABEL_75:
  if ( v7 )
  {
    ExFreePoolWithTag(v7, 'OPaR');
  }
  if ( v35 < 0 )
  {
    if ( v10 )
    {
      ExFreePoolWithTag(v10, 'OPaR');
    }
  }
  return (unsigned int)v35;
}
