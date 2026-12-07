/*
 * XREFs of KiSetUserAffinityThread
 * Callers:
 *     KeSetAffinityProcess
 *     KeSetUserAffinityThread
 *     KeSetUserGroupAffinityThread
 *     KiSetLegacyAffinityThread
 * Callees:
 *     EtwTraceIdealProcessor
 *     EtwTraceThreadAffinity
 *     KeYieldProcessorEx
 *     KiAcquireThreadStateLockForWrite
 *     KiComputeThreadAffinity
 *     KiInsertQueueApc
 *     KiRescheduleThreadAfterAffinityChange
 *     KiReselectIdealProcessorAfterAffinityChange
 *     KiSignalThreadForApc
 *     KiUpdateNodeAffinitizedFlag
 */

void __fastcall KiSetUserAffinityThread(__int64 a1, __int64 *a2, unsigned __int16 *a3, char a4)
{
  int v6; // r13d
  __int64 v7; // r8
  int v8; // ebx
  unsigned __int16 v9; // ax
  unsigned __int16 v10; // r9
  unsigned __int16 v11; // dx
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // r12
  __int64 v15; // r14
  __int64 v16; // rax
  unsigned __int16 i; // cx
  __int64 v18; // rdx
  unsigned __int16 v19; // ax
  struct _KPRCB *CurrentPrcb; // r15
  char v21; // r15
  int v22; // eax
  unsigned __int16 v23; // cx
  __int64 v24; // r8
  unsigned __int16 v25; // r9
  unsigned __int16 v26; // dx
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rdx
  BOOL v30; // ecx
  _WORD *v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rcx
  char v34; // si
  int v35; // [rsp+30h] [rbp-48h]
  __int128 v36; // [rsp+38h] [rbp-40h] BYREF
  _OWORD v37[2]; // [rsp+48h] [rbp-30h] BYREF
  __int64 v38; // [rsp+68h] [rbp-10h]
  int v39; // [rsp+C0h] [rbp+48h] BYREF
  __int64 *v40; // [rsp+C8h] [rbp+50h]
  int v41; // [rsp+D0h] [rbp+58h]
  char v42; // [rsp+D8h] [rbp+60h]

  v42 = a4;
  v40 = a2;
  v39 = 0;
  v36 = 0LL;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 64), 0LL) )
  {
    do
    {
      KeYieldProcessorEx((unsigned int *)&v39);
    }
    while ( *(_QWORD *)(a1 + 64) );
  }
  v6 = *(_DWORD *)(a1 + 196);
  v7 = *(_QWORD *)(a1 + 552);
  v8 = *(_DWORD *)(a1 + 588);
  v35 = v6;
  v9 = *a3;
  v10 = *(_WORD *)(v7 + 2);
  v41 = v8;
  *(_DWORD *)(v7 + 4) = 0;
  if ( v9 <= v10 )
  {
    v10 = v9;
  }
  v11 = 0;
  for ( *(_WORD *)v7 = v10; v11 < v10; *(_QWORD *)(v7 + 8 * v12 + 8) = *(_QWORD *)&a3[4 * v12 + 4] )
  {
    v12 = v11++;
  }
  while ( v11 < *(_WORD *)(v7 + 2) )
  {
    v13 = v11++;
    *(_QWORD *)(v7 + 8 * v13 + 8) = 0LL;
  }
  v14 = *(unsigned int *)(a1 + 196);
  v15 = KiProcessorBlock[v14];
  v16 = *(unsigned __int8 *)(v15 + 208);
  if ( (unsigned __int16)v16 >= *a3 || ((*(_QWORD *)&a3[4 * v16 + 4] >> *(_BYTE *)(v15 + 209)) & 1) == 0 )
  {
    _interlockedbittestandreset((volatile signed __int32 *)(a1 + 120), 0);
    for ( i = 0; i < *a3; ++i )
    {
      v18 = *(_QWORD *)&a3[4 * i + 4];
      if ( v18 )
      {
        WORD4(v36) = i;
        *(_QWORD *)&v36 = v18;
        break;
      }
    }
    LOWORD(v39) = *(unsigned __int8 *)(v15 + 209);
    v19 = KiReselectIdealProcessorAfterAffinityChange(a1, (__int64)&v36, v15, &v39);
    v6 = v19;
    *(_DWORD *)(a1 + 196) = v19;
    LODWORD(v14) = v19;
    v15 = KiProcessorBlock[v19];
    *(_WORD *)(a1 + 560) = *(unsigned __int8 *)(v15 + 208);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  if ( *(_QWORD *)(a1 + 240) && (*(_DWORD *)(a1 + 116) & 0x4000) != 0 && !*(_BYTE *)(a1 + 1906) )
  {
    *(_BYTE *)(a1 + 1906) = 1;
    KiInsertQueueApc(a1 + 1824);
    KiSignalThreadForApc((__int64)CurrentPrcb, a1 + 1824, v42, 1);
    v8 = v41;
  }
  if ( (*(_DWORD *)(a1 + 116) & 8) != 0 )
  {
    v34 = 0;
    *(_QWORD *)(a1 + 64) = 0LL;
    v21 = 1;
  }
  else
  {
    memset(v37, 0, sizeof(v37));
    v38 = 0LL;
    v21 = 0;
    v22 = KiAcquireThreadStateLockForWrite(a1, (__int64 *)v37);
    v23 = *a3;
    v24 = *(_QWORD *)(a1 + 576);
    v39 = v22;
    v25 = *(_WORD *)(v24 + 2);
    *(_DWORD *)(v24 + 4) = 0;
    if ( v23 <= v25 )
    {
      v25 = v23;
    }
    v26 = 0;
    for ( *(_WORD *)v24 = v25; v26 < v25; *(_QWORD *)(v24 + 8 * v27 + 8) = *(_QWORD *)&a3[4 * v27 + 4] )
    {
      v27 = v26++;
    }
    while ( v26 < *(_WORD *)(v24 + 2) )
    {
      v28 = v26++;
      *(_QWORD *)(v24 + 8 * v28 + 8) = 0LL;
    }
    if ( !(unsigned int)KiComputeThreadAffinity(a1) )
    {
      *(_DWORD *)(a1 + 588) = v14;
      *(_WORD *)(a1 + 584) = *(unsigned __int8 *)(v15 + 208);
      KiUpdateNodeAffinitizedFlag(a1);
      v29 = *(_QWORD *)(v15 + 36608);
      v30 = 0;
      if ( v29 )
      {
        v31 = *(_WORD **)(a1 + 576);
        v32 = *(unsigned __int8 *)(v15 + 208);
        if ( (unsigned __int16)v32 >= *v31 )
        {
          v33 = 0LL;
        }
        else
        {
          v33 = *(_QWORD *)&v31[4 * v32 + 4];
        }
        v30 = (v33 & v29) == v29;
      }
      if ( v30 != ((*(_DWORD *)(a1 + 120) >> 13) & 1) )
      {
        _InterlockedXor((volatile signed __int32 *)(a1 + 120), 0x2000u);
      }
    }
    v8 = *(_DWORD *)(a1 + 588);
    KiRescheduleThreadAfterAffinityChange(a1, v39, (__int64)v37, v40);
    v34 = 1;
  }
  if ( (WORD2(PerfGlobalGroupMask) & 0x1000) != 0 )
  {
    EtwTraceThreadAffinity(a1, *(_WORD *)(a1 + 560), v21, 0, *(unsigned __int16 **)(a1 + 552), 0x537u);
    if ( v34 )
    {
      EtwTraceThreadAffinity(a1, *(_WORD *)(a1 + 584), v21, 0, *(unsigned __int16 **)(a1 + 576), 0x536u);
    }
  }
  if ( _bittest((const signed __int32 *)&xmmword_140FC1C10, 0x1Bu) )
  {
    EtwTraceIdealProcessor(a1, 0x546u, v41, v8);
  }
  if ( _bittest((const signed __int32 *)&xmmword_140FC1C10, 0x1Bu) )
  {
    EtwTraceIdealProcessor(a1, 0x547u, v35, v6);
  }
}
