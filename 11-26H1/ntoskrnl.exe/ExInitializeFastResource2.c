/*
 * XREFs of ExInitializeFastResource2
 * Callers:
 *     DifExInitializeFastResourceWrapper
 *     ExInitializeFastResource
 *     ExInitializeFastResourceAcquired
 * Callees:
 *     memset_0
 *     RtlpStdGetRecordedStackTraceIndex
 *     RtlStdLogStackTrace
 *     RtlStdReleaseStackTrace
 */

__int64 __fastcall ExInitializeFastResource2(ULONG_PTR BugCheckParameter2, ULONG_PTR BugCheckParameter3, int a3)
{
  char v4; // bp
  unsigned __int8 CurrentIrql; // al
  __int64 v7; // rbx
  char v8; // al
  __int16 v9; // cx
  __int16 v10; // ax
  __int64 result; // rax
  KSPIN_LOCK *v12; // rsi
  unsigned __int16 *v13; // rax
  __int64 v14; // r15
  int RecordedStackTraceIndex; // r14d

  v4 = BugCheckParameter3;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql > 1u )
  {
    KeBugCheckEx(0x1C6u, 0LL, CurrentIrql, 1uLL, 0LL);
  }
  if ( (BugCheckParameter3 & 0xFFFFFFF6) != 0 )
  {
    KeBugCheckEx(0x1C6u, 0x10uLL, BugCheckParameter2, (unsigned int)BugCheckParameter3, 0LL);
  }
  memset_0((void *)BugCheckParameter2, 0, 0x68uLL);
  v7 = 0LL;
  *(_QWORD *)(BugCheckParameter2 + 80) = 0LL;
  v8 = *(_BYTE *)(BugCheckParameter2 + 101) & 0xFE;
  *(_DWORD *)(BugCheckParameter2 + 96) = 0;
  *(_BYTE *)(BugCheckParameter2 + 100) = 0;
  *(_BYTE *)(BugCheckParameter2 + 101) = v8 & 0xF9 | 2;
  if ( (NtGlobalFlag & 0x2000) != 0 )
  {
    v12 = RtlpStackTraceDatabase;
    if ( RtlpStackTraceDatabase )
    {
      v13 = (unsigned __int16 *)RtlStdLogStackTrace(RtlpStackTraceDatabase, 1);
      v14 = (__int64)v13;
      if ( v13 )
      {
        RecordedStackTraceIndex = RtlpStdGetRecordedStackTraceIndex(v12, v13);
        if ( !RecordedStackTraceIndex )
        {
          RtlStdReleaseStackTrace((__int64)v12, v14);
        }
      }
      else
      {
        LOWORD(RecordedStackTraceIndex) = 0;
      }
      LOWORD(v7) = RecordedStackTraceIndex;
    }
    v7 = (unsigned __int16)v7;
  }
  *(_QWORD *)(BugCheckParameter2 + 40) = v7;
  v9 = *(_WORD *)(BugCheckParameter2 + 26);
  *(_WORD *)(BugCheckParameter2 + 26) = v9 | 1;
  if ( (v4 & 1) != 0 )
  {
    *(_WORD *)(BugCheckParameter2 + 26) = v9 | 0x41;
    v10 = 73;
  }
  else
  {
    v10 = 9;
  }
  if ( (v4 & 8) != 0 )
  {
    *(_WORD *)(BugCheckParameter2 + 26) = v9 | v10;
  }
  result = 0xFFFFFFFFLL;
  if ( a3 == -1 )
  {
    *(_DWORD *)(BugCheckParameter2 + 28) = -1;
  }
  else
  {
    result = 0x624DD2F1A9FBE77LL * (unsigned int)(a3 + 3999);
    *(_DWORD *)(BugCheckParameter2 + 28) = (a3 + 3999) / 0xFA0u;
  }
  return result;
}
