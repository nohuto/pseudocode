/*
 * XREFs of RtlStringExHandleFillBehindNullW @ 0x140034E1C
 * Callers:
 *     RtlStringCbPrintfExW @ 0x140018B60 (RtlStringCbPrintfExW.c)
 * Callees:
 *     memset @ 0x14003E580 (memset.c)
 */

NTSTATUS __stdcall RtlStringExHandleFillBehindNullW(NTSTRSAFE_PWSTR pszDestEnd, size_t cbRemaining, ULONG dwFlags)
{
  if ( cbRemaining > 2 )
    memset(pszDestEnd + 1, (unsigned __int8)dwFlags, cbRemaining - 2);
  return 0;
}
