/*
 * XREFs of RtlStringExHandleFillBehindNullW @ 0x14000BB88
 * Callers:
 *     RtlStringCchPrintfExW @ 0x14000B7E0 (RtlStringCchPrintfExW.c)
 * Callees:
 *     memset @ 0x1400157C0 (memset.c)
 */

NTSTATUS __stdcall RtlStringExHandleFillBehindNullW(NTSTRSAFE_PWSTR pszDestEnd, size_t cbRemaining, ULONG dwFlags)
{
  if ( cbRemaining > 2 )
    memset(pszDestEnd + 1, (unsigned __int8)dwFlags, cbRemaining - 2);
  return 0;
}
