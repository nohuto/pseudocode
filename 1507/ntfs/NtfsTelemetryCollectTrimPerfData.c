/*
 * XREFs of NtfsTelemetryCollectTrimPerfData @ 0x1C0010768
 * Callers:
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x1C0010170 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 *     NtfsAsyncFileLevelTrimCompletionRoutine @ 0x1C0024E80 (NtfsAsyncFileLevelTrimCompletionRoutine.c)
 * Callees:
 *     FsLibFindBucket @ 0x1C0010808 (FsLibFindBucket.c)
 */

void __fastcall NtfsTelemetryCollectTrimPerfData(__int64 a1, int a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rdi
  _QWORD *Bucket; // rax

  v5 = a5;
  if ( a5 && a4 && a2 < 2 )
  {
    Bucket = (_QWORD *)FsLibFindBucket(
                         (unsigned int)&unk_1C00706A8,
                         a2,
                         a3,
                         a5,
                         *(_QWORD *)(a1 + 8424),
                         32,
                         NtfsNumberProcessors,
                         (__int64)&a5);
    ++*Bucket;
    Bucket[1] += v5;
    Bucket[2] += a3;
    Bucket[3] += a4;
    if ( (_DWORD)a5 != KeGetCurrentProcessorNumberEx(0LL) % NtfsNumberProcessors )
      ++TelemetryPerfContext;
  }
}
