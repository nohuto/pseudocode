/*
 * XREFs of ExInitializeResourceLite2
 * Callers:
 *     <none>
 * Callees:
 *     ExpAddResourceToSystemResourceList
 *     ExpTraceLogBadResourceAddress
 *     memset_0
 *     MmDeterminePoolType
 *     PerfLogExecutiveResourceInitialize
 *     RtlpStdGetRecordedStackTraceIndex
 *     RtlStdLogStackTrace
 *     RtlStdReleaseStackTrace
 */

__int64 __fastcall ExInitializeResourceLite2(_QWORD *a1, int a2)
{
  __int64 v4; // rax
  KSPIN_LOCK *v5; // rsi
  unsigned __int16 *v6; // rax
  __int64 v7; // rbp
  int RecordedStackTraceIndex; // eax
  unsigned __int16 v9; // di
  unsigned int v10; // ecx
  unsigned __int64 retaddr; // [rsp+48h] [rbp+0h]

  if ( (unsigned __int64)a1 < 0xFFFF800000000000uLL || MmDeterminePoolType((unsigned __int64)a1) == 256 )
  {
    ExpTraceLogBadResourceAddress((__int64)a1, retaddr);
  }
  memset_0(a1, 0, 0x68uLL);
  v4 = 0LL;
  a1[1] = a1;
  *a1 = a1;
  a1[4] = 0LL;
  a1[5] = 0LL;
  a1[12] = 0LL;
  if ( (NtGlobalFlag & 0x2000) != 0 )
  {
    v5 = RtlpStackTraceDatabase;
    if ( RtlpStackTraceDatabase
      && (v6 = (unsigned __int16 *)RtlStdLogStackTrace(RtlpStackTraceDatabase, 1), (v7 = (__int64)v6) != 0) )
    {
      RecordedStackTraceIndex = RtlpStdGetRecordedStackTraceIndex(v5, v6);
      v9 = RecordedStackTraceIndex;
      if ( !RecordedStackTraceIndex )
      {
        RtlStdReleaseStackTrace((__int64)v5, v7);
      }
    }
    else
    {
      v9 = 0;
    }
    v4 = v9;
  }
  v10 = -1;
  a1[11] = v4;
  if ( a2 != -1 )
  {
    v10 = (a2 + 3999) / 0xFA0u;
  }
  *((_DWORD *)a1 + 21) = v10;
  ExpAddResourceToSystemResourceList((_ERESOURCE *)a1);
  __incgsdword(0x9118u);
  if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x20000) != 0 )
  {
    PerfLogExecutiveResourceInitialize(0x10008u, (__int64)a1, 0, 0);
  }
  return 0LL;
}
