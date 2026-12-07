/*
 * XREFs of LdrpInitializeProcessWrapperFilter
 * Callers:
 *     _LdrpInitialize
 * Callees:
 *     LdrpLogInternal
 *     RtlReportException
 */

__int64 __fastcall LdrpInitializeProcessWrapperFilter(const void **a1, _DWORD *a2)
{
  LdrpLogInternal(
    (__int64)"minkernel\\ldr\\ldrinit.c",
    3002LL,
    "LdrpInitializeProcessWrapperFilter",
    0,
    "Process initialization raised exception 0x%08lx\n\tException record: .exr %p\n\tContext record: .cxr %p\n",
    *(_DWORD *)*a1,
    *a1,
    a1[1]);
  if ( g_LdrBreakOnLdrpInitializeProcessFailure )
  {
    __debugbreak();
  }
  *a2 = RtlReportException((PEXCEPTION_RECORD)*a1, (PCONTEXT)a1[1], 2u) >= 0;
  return 1LL;
}
