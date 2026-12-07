/*
 * XREFs of NtfsInitializeCorruptLog
 * Callers:
 *     NtfsMountVolume
 * Callees:
 *     NtfsCalcCorruptLogSize
 *     NtfsCreateCorruptLog
 *     NtfsDecrementCloseCounts
 *     NtfsDeleteInternalAttributeStream
 *     NtfsFormatCorruptLog
 *     NtfsResizeCorruptLog
 *     NtfsStartCorruptLog
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsInitializeCorruptLog(_DWORD *a1, __int64 a2, char a3)
{
  unsigned __int64 v6; // rdi
  int CorruptLog; // eax
  signed int started; // ebx
  bool v9; // si
  char v10; // al
  int v11; // r8d
  unsigned __int64 v13; // rsi
  __int64 v14; // rdx
  int v15; // [rsp+48h] [rbp-50h]
  char v16; // [rsp+4Ch] [rbp-4Ch]
  __int64 v17; // [rsp+50h] [rbp-48h]
  char v18; // [rsp+B8h] [rbp+20h]

  v18 = 0;
  v16 = 0;
  v6 = a2 + (-(__int64)(a3 != 0) & 0xFFFFFFFFFFFFFFB8uLL) + 7136;
  CorruptLog = NtfsCreateCorruptLog(a1, a2, a3, (*(_DWORD *)(a2 + 4) & 0x2000004) == 0);
  started = CorruptLog;
  if ( CorruptLog < 0 )
  {
    goto LABEL_54;
  }
  v9 = CorruptLog == 0;
  v17 = *(_QWORD *)((-(__int64)(a3 != 0) & 0xFFFFFFFFFFFFFFF8uLL) + a2 + 184);
  v15 = NtfsCalcCorruptLogSize(a2, a3);
  if ( v9 )
  {
    goto LABEL_14;
  }
  do
  {
    started = NtfsStartCorruptLog((__int64)a1, a2, a3);
    if ( *(int *)(v6 + 28) < 0 )
    {
      *(_DWORD *)(v6 + 28) = 0;
    }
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
      {
        *(_DWORD *)(v6 + 28) = 3;
      }
      v18 = 1;
    }
    else
    {
      v10 = v16;
      if ( started == -1073739759 )
      {
        v10 = 1;
      }
      v16 = v10;
    }
    if ( v9 )
    {
      goto LABEL_52;
    }
    if ( (*(_DWORD *)(a2 + 4) & 0x2000004) != 0 )
    {
      goto LABEL_12;
    }
    if ( started < 0 || *(_DWORD *)(v17 + 32) == v15 || *(_DWORD *)(v6 + 32) && v15 )
    {
      if ( (unsigned int)(started + 1073739766) > 7 || (v11 = 137, !_bittest(&v11, started + 1073739766)) )
      {
LABEL_52:
        if ( (*(_DWORD *)(a2 + 4) & 0x2000004) == 0 && started == -1073739766 && *(int *)(v6 + 28) < 7 )
        {
          *(_DWORD *)(v6 + 28) = 7;
        }
LABEL_12:
        v9 = 0;
        goto LABEL_13;
      }
    }
    v9 = 1;
    NtfsResizeCorruptLog(a1, v17, v15);
    if ( *(int *)(v6 + 28) < 1 )
    {
      *(_DWORD *)(v6 + 28) = 1;
    }
    if ( !v15 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000080B, 0x430AAAu);
      }
      started = -1073739765;
      if ( *(int *)(v6 + 28) < 5 )
      {
        *(_DWORD *)(v6 + 28) = 5;
      }
      if ( *(_DWORD *)(v6 + 32) )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000080C, 0x430ABDu);
        }
        started = -1073739764;
        if ( *(int *)(v6 + 28) < 6 )
        {
          *(_DWORD *)(v6 + 28) = 6;
        }
      }
      goto LABEL_12;
    }
LABEL_13:
    if ( !v9 )
    {
      goto LABEL_54;
    }
LABEL_14:
    started = NtfsFormatCorruptLog((__int64)a1, a2, a3);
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
    v13 = -(__int64)(a3 != 0) & 0xFFFFFFFFFFFFFFF8uLL;
    v14 = *(_QWORD *)(v13 + a2 + 184);
    if ( v14 )
    {
      NtfsDecrementCloseCounts((__int64)a1, v14, 0LL, 1, 0, 1, 0LL);
      NtfsDeleteInternalAttributeStream((__int64)a1, *(_QWORD *)(v13 + a2 + 184), 1, 0);
      *(_QWORD *)(v13 + a2 + 184) = 0LL;
    }
    if ( *(int *)(v6 + 28) < 2 )
    {
      *(_DWORD *)(v6 + 28) = 2;
    }
  }
  else if ( v18 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000080A, 0x430B22u);
    }
    started = -1073739766;
    if ( v6 && *(int *)(v6 + 28) < 4 )
    {
      *(_DWORD *)(v6 + 28) = 4;
    }
  }
  else if ( v16 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000811, 0x430B31u);
    }
    return (unsigned int)-1073739759;
  }
  return (unsigned int)started;
}
