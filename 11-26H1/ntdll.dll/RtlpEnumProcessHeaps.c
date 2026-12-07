/*
 * XREFs of RtlpEnumProcessHeaps
 * Callers:
 *     LdrpEnableUMGLTracingStateSync
 *     LdrpUMGLTracingStateChangeNotification
 *     RtlEnumProcessHeaps
 *     RtlFlushHeaps
 *     RtlGetProcessHeaps
 *     RtlHeapsStackCollection
 *     RtlHeapTrkInitialize
 *     RtlpHeapTrkDumpOutstandingAllocs
 *     RtlpHpGCTimerCallback
 *     RtlpHpStackTraceDisable
 *     RtlpHpStackTraceEnable
 *     RtlpHpStackTraceSerialize
 *     RtlpQueryExtendedInformationAllHeaps
 *     RtlQueryProcessHeapInformation
 *     RtlSetHeapDebuggingInformation
 *     RtlSetHeapInformation
 *     RtlValidateProcessHeaps
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     RtlEnterCriticalSection
 *     RtlLeaveCriticalSection
 *     RtlpHeapIsProtected
 *     RtlpReleaseHeapListLock
 */

__int64 __fastcall RtlpEnumProcessHeaps(__int64 (__fastcall *a1)(__int64, _QWORD, __int64), __int64 a2, int a3)
{
  int v6; // edi
  int v7; // r14d
  __int64 v8; // rbx
  __int64 v9; // r8
  int v10; // edx
  unsigned int i; // ebx
  __int64 v12; // rcx

  v6 = -1073741823;
  v7 = a3 & 1;
  if ( (a3 & 1) == 0 )
  {
    RtlEnterCriticalSection(&RtlpProcessHeapsLock);
  }
  v8 = RtlpProcessHeaps;
  if ( (__int64 *)RtlpProcessHeaps == &RtlpProcessHeaps )
  {
    v8 = 0LL;
  }
  v9 = 2LL;
  while ( v8 )
  {
    if ( RtlpHeapIsProtected(*(_QWORD *)(v8 + 16), 0LL, v9) )
    {
      v10 = v9;
    }
    if ( (*(_BYTE *)(v8 + 24) & 1) != 0 )
    {
      v10 |= 4u;
    }
    if ( (a3 & v10) == v10 )
    {
      v6 = ((__int64 (__fastcall *)(_QWORD, __int64))a1)(*(_QWORD *)(v8 + 16), a2);
      if ( v6 < 0 )
      {
        goto LABEL_24;
      }
      v9 = 2LL;
    }
    v8 = *(_QWORD *)v8;
    if ( (__int64 *)v8 == &RtlpProcessHeaps )
    {
      v8 = 0LL;
    }
  }
  if ( (a3 & 4) != 0 )
  {
    for ( i = 0; i < 4; ++i )
    {
      v12 = qword_1801C81B8[2 * i];
      if ( v12 )
      {
        v6 = a1(v12, a2, v9);
        if ( v6 < 0 )
        {
          goto LABEL_24;
        }
      }
    }
    v6 = 0;
  }
LABEL_24:
  if ( !v7 )
  {
    RtlLeaveCriticalSection(&RtlpProcessHeapsLock);
  }
  return (unsigned int)v6;
}
