/*
 * XREFs of NtfsInitializeCorruptLog @ 0x1C010DAD8
 * Callers:
 *     NtfsMountVolume @ 0x1C010A078 (NtfsMountVolume.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x1C000D540 (NtfsDecrementCloseCounts.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00DF1E0 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsStartCorruptLog @ 0x1C010DDF0 (NtfsStartCorruptLog.c)
 *     NtfsCalcCorruptLogSize @ 0x1C010E748 (NtfsCalcCorruptLogSize.c)
 *     NtfsCreateCorruptLog @ 0x1C010F6D0 (NtfsCreateCorruptLog.c)
 *     NtfsFormatCorruptLog @ 0x1C0168254 (NtfsFormatCorruptLog.c)
 *     NtfsResizeCorruptLog @ 0x1C01685FC (NtfsResizeCorruptLog.c)
 */

__int64 __fastcall NtfsInitializeCorruptLog(__int64 a1, __int64 a2, char a3)
{
  __int64 v6; // rax
  __int64 v7; // rdx
  int CorruptLog; // ecx
  __int64 v9; // rax
  __int64 v10; // r8
  char v11; // al
  int v12; // ecx
  int v13; // r8d
  __int64 *v15; // rbx
  __int64 v16; // rcx
  char v17; // [rsp+40h] [rbp-58h]
  char v18; // [rsp+41h] [rbp-57h]
  NTSTATUS started; // [rsp+44h] [rbp-54h]
  int v20; // [rsp+48h] [rbp-50h]
  __int64 v21; // [rsp+50h] [rbp-48h]
  __int64 v22; // [rsp+58h] [rbp-40h]
  bool v23; // [rsp+B8h] [rbp+20h]

  v18 = 0;
  v17 = 0;
  v6 = a2 + 7080;
  if ( !a3 )
    v6 = a2 + 7152;
  v21 = v6;
  CorruptLog = NtfsCreateCorruptLog(a1);
  started = CorruptLog;
  if ( CorruptLog >= 0 )
  {
    v23 = CorruptLog == 0;
    if ( a3 )
      v9 = *(_QWORD *)(a2 + 168);
    else
      v9 = *(_QWORD *)(a2 + 176);
    v22 = v9;
    LOBYTE(v7) = a3;
    v20 = NtfsCalcCorruptLogSize(a2, v7);
    if ( v23 )
      goto LABEL_29;
    while ( 1 )
    {
      LOBYTE(v10) = a3;
      started = NtfsStartCorruptLog(a1, a2, v10);
      if ( *(int *)(v21 + 28) < 0 )
        *(_DWORD *)(v21 + 28) = 0;
      if ( started < 0 && (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, started, 4393737);
      if ( started == -1073739766 )
      {
        if ( *(int *)(v21 + 28) < 3 )
          *(_DWORD *)(v21 + 28) = 3;
        v18 = 1;
      }
      else
      {
        v11 = v17;
        if ( started == -1073739759 )
          v11 = 1;
        v17 = v11;
      }
      if ( v23
        || (*(_DWORD *)(a2 + 4) & 0x2000004) != 0
        || (started < 0 || *(_DWORD *)(v22 + 32) == v20 || *(_DWORD *)(v21 + 32) && v20)
        && ((unsigned int)(started + 1073739766) > 7 || (v12 = 137, !_bittest(&v12, started + 1073739766))) )
      {
        if ( (*(_DWORD *)(a2 + 4) & 0x2000004) == 0 && started == -1073739766 && *(int *)(v21 + 28) < 7 )
          *(_DWORD *)(v21 + 28) = 7;
      }
      else
      {
        v23 = 1;
        NtfsResizeCorruptLog(a1);
        if ( *(int *)(v21 + 28) < 1 )
          *(_DWORD *)(v21 + 28) = 1;
        if ( v20 )
          goto LABEL_23;
        started = -1073739765;
        if ( *(int *)(v21 + 28) < 5 )
          *(_DWORD *)(v21 + 28) = 5;
        if ( *(_DWORD *)(v21 + 32) )
        {
          started = -1073739764;
          if ( *(int *)(v21 + 28) < 6 )
            *(_DWORD *)(v21 + 28) = 6;
        }
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, started, 4393848);
      }
      v23 = 0;
LABEL_23:
      if ( !v23 )
        goto LABEL_51;
LABEL_29:
      LOBYTE(v10) = a3;
      started = NtfsFormatCorruptLog(a1, a2, v10);
      if ( started < 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v13 = 4393719;
LABEL_28:
          NtfsStatusTraceAndDebugInternal(0LL, started, v13);
        }
        goto LABEL_51;
      }
    }
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
  {
    v13 = 4393687;
    goto LABEL_28;
  }
LABEL_51:
  if ( started < 0 )
  {
    if ( a3 )
      v15 = (__int64 *)(a2 + 168);
    else
      v15 = (__int64 *)(a2 + 176);
    if ( *v15 )
    {
      NtfsDecrementCloseCounts(a1, *v15, 0, 1, 0, 1, 0LL);
      NtfsDeleteInternalAttributeStream(v16, *v15, 1);
      *v15 = 0LL;
    }
    if ( !*v15 && *(int *)(v21 + 28) < 2 )
      *(_DWORD *)(v21 + 28) = 2;
  }
  else if ( v18 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073739766, 4393946);
    started = -1073739766;
    if ( v21 && *(int *)(v21 + 28) < 4 )
      *(_DWORD *)(v21 + 28) = 4;
  }
  else if ( v17 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073739759, 4393961);
    return (unsigned int)-1073739759;
  }
  return (unsigned int)started;
}
