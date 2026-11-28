/*
 * XREFs of NtfsInitializeCorruptLog @ 0x1402436B0
 * Callers:
 *     NtfsMountVolume @ 0x1401DAEC8 (NtfsMountVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecrementCloseCounts @ 0x14001E280 (NtfsDecrementCloseCounts.c)
 *     NtfsResizeCorruptLog @ 0x1400C88F8 (NtfsResizeCorruptLog.c)
 *     NtfsDeleteInternalAttributeStream @ 0x14017AC90 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsStartCorruptLog @ 0x140243A40 (NtfsStartCorruptLog.c)
 *     NtfsFormatCorruptLog @ 0x14024424C (NtfsFormatCorruptLog.c)
 *     NtfsCreateCorruptLog @ 0x140244A7C (NtfsCreateCorruptLog.c)
 *     NtfsCalcCorruptLogSize @ 0x140244E60 (NtfsCalcCorruptLogSize.c)
 */

__int64 __fastcall NtfsInitializeCorruptLog(__int64 a1, __int64 a2, char a3)
{
  __int64 v6; // rdi
  int CorruptLog; // eax
  __int64 v8; // rdx
  signed int started; // ebx
  bool v10; // si
  __int64 v11; // r8
  char v12; // al
  int v13; // r8d
  unsigned __int64 v15; // rsi
  __int64 v16; // rdx
  int v17; // [rsp+48h] [rbp-50h]
  char v18; // [rsp+4Ch] [rbp-4Ch]
  __int64 v19; // [rsp+50h] [rbp-48h]
  char v20; // [rsp+B8h] [rbp+20h]

  v20 = 0;
  v18 = 0;
  v6 = a2 + (-(__int64)(a3 != 0) & 0xFFFFFFFFFFFFFFB8uLL) + 7136;
  CorruptLog = NtfsCreateCorruptLog(a1);
  started = CorruptLog;
  if ( CorruptLog < 0 )
    goto LABEL_54;
  v10 = CorruptLog == 0;
  v19 = *(_QWORD *)((-(__int64)(a3 != 0) & 0xFFFFFFFFFFFFFFF8uLL) + a2 + 184);
  LOBYTE(v8) = a3;
  v17 = NtfsCalcCorruptLogSize(a2, v8);
  if ( v10 )
    goto LABEL_14;
  do
  {
    LOBYTE(v11) = a3;
    started = NtfsStartCorruptLog(a1, a2, v11);
    if ( *(int *)(v6 + 28) < 0 )
      *(_DWORD *)(v6 + 28) = 0;
    if ( started < 0
      && NtfsStatusDebugFlags
      && (unsigned int)started < 0xFFFFFFED
      && started != -1073741802
      && started != -1073741807
      && (unsigned int)(started + 2147483643) > 1
      && started != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, started, 0x430A53u);
    }
    if ( started == -1073739766 )
    {
      if ( *(int *)(v6 + 28) < 3 )
        *(_DWORD *)(v6 + 28) = 3;
      v20 = 1;
    }
    else
    {
      v12 = v18;
      if ( started == -1073739759 )
        v12 = 1;
      v18 = v12;
    }
    if ( v10 )
      goto LABEL_52;
    if ( (*(_DWORD *)(a2 + 4) & 0x2000004) != 0 )
      goto LABEL_12;
    if ( started < 0 || *(_DWORD *)(v19 + 32) == v17 || *(_DWORD *)(v6 + 32) && v17 )
    {
      if ( (unsigned int)(started + 1073739766) > 7 || (v13 = 137, !_bittest(&v13, started + 1073739766)) )
      {
LABEL_52:
        if ( (*(_DWORD *)(a2 + 4) & 0x2000004) == 0 && started == -1073739766 && *(int *)(v6 + 28) < 7 )
          *(_DWORD *)(v6 + 28) = 7;
LABEL_12:
        v10 = 0;
        goto LABEL_13;
      }
    }
    v10 = 1;
    NtfsResizeCorruptLog(a1, v19, v17);
    if ( *(int *)(v6 + 28) < 1 )
      *(_DWORD *)(v6 + 28) = 1;
    if ( !v17 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000080B, 0x430AAAu);
      started = -1073739765;
      if ( *(int *)(v6 + 28) < 5 )
        *(_DWORD *)(v6 + 28) = 5;
      if ( *(_DWORD *)(v6 + 32) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000080C, 0x430ABDu);
        started = -1073739764;
        if ( *(int *)(v6 + 28) < 6 )
          *(_DWORD *)(v6 + 28) = 6;
      }
      goto LABEL_12;
    }
LABEL_13:
    if ( !v10 )
      goto LABEL_54;
LABEL_14:
    started = NtfsFormatCorruptLog(a1);
  }
  while ( started >= 0 );
  if ( NtfsStatusDebugFlags
    && (unsigned int)started < 0xFFFFFFED
    && started != -1073741802
    && started != -1073741807
    && (unsigned int)(started + 2147483643) > 1
    && started != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, started, 0x430A41u);
  }
LABEL_54:
  if ( started < 0 )
  {
    v15 = -(__int64)(a3 != 0) & 0xFFFFFFFFFFFFFFF8uLL;
    v16 = *(_QWORD *)(v15 + a2 + 184);
    if ( v16 )
    {
      NtfsDecrementCloseCounts(a1, v16, 0LL, 1, 0, 1, 0LL);
      NtfsDeleteInternalAttributeStream(a1, *(_QWORD *)(v15 + a2 + 184), 1, 0);
      *(_QWORD *)(v15 + a2 + 184) = 0LL;
    }
    if ( *(int *)(v6 + 28) < 2 )
      *(_DWORD *)(v6 + 28) = 2;
  }
  else if ( v20 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000080A, 0x430B22u);
    started = -1073739766;
    if ( v6 && *(int *)(v6 + 28) < 4 )
      *(_DWORD *)(v6 + 28) = 4;
  }
  else if ( v18 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000811, 0x430B31u);
    return (unsigned int)-1073739759;
  }
  return (unsigned int)started;
}
