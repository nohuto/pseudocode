/*
 * XREFs of RtlStringExHandleFillBehindNullW @ 0x1C0014C70
 * Callers:
 *     RtlStringCbPrintfExW @ 0x1C0006680 (RtlStringCbPrintfExW.c)
 * Callees:
 *     memset @ 0x1C0008400 (memset.c)
 */

NTSTATUS __stdcall RtlStringExHandleFillBehindNullW(NTSTRSAFE_PWSTR pszDestEnd, size_t cbRemaining, ULONG dwFlags)
{
  if ( cbRemaining > 2 )
    memset(pszDestEnd + 1, (unsigned __int8)dwFlags, cbRemaining - 2);
  return 0;
}
