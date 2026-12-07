/*
 * XREFs of RtlApplicationVerifierStop
 * Callers:
 *     RtlCheckHeldCriticalSections
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     RtlpPageHeapStop
 */

struct _PEB *__fastcall RtlApplicationVerifierStop(
        const void *a1,
        const char *a2,
        const void *a3,
        const char *a4,
        const void *a5,
        const char *a6,
        const void *a7,
        const char *a8,
        const void *a9,
        const char *a10)
{
  struct _PEB *result; // rax

  result = NtCurrentPeb();
  if ( (result->NtGlobalFlag & 0x2000100) == 0x2000000 )
  {
    RtlpPageHeapStop(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10);
  }
  if ( AVrfpVerifierStopMessageFunction )
  {
    return (struct _PEB *)((__int64 (__fastcall *)(const void *))AVrfpVerifierStopMessageFunction)(a1);
  }
  return result;
}
