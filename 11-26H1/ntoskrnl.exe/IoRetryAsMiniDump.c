/*
 * XREFs of IoRetryAsMiniDump
 * Callers:
 *     KeBugCheck2
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     IoSetBugCheckProgressFlag
 *     IoWriteCrashDump
 */

char __fastcall IoRetryAsMiniDump(
        unsigned int a1,
        __int64 a2,
        _QWORD *a3,
        SIZE_T a4,
        unsigned __int64 a5,
        _QWORD *a6,
        _KTHREAD *a7,
        __int64 a8,
        char a9)
{
  char result; // al

  if ( qword_140E66390 )
  {
    guard_dispatch_icall_no_overrides(10LL, 0LL, 0LL);
  }
  result = IoWriteCrashDump(a1, a2, a3, a4, a5, a6, a7, a8, a9);
  if ( !result )
  {
    return IoSetBugCheckProgressFlag(0x2000000);
  }
  return result;
}
