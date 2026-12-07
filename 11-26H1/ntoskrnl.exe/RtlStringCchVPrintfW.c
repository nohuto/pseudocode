/*
 * XREFs of RtlStringCchVPrintfW
 * Callers:
 *     SiLogMessage
 * Callees:
 *     _vsnwprintf
 */

NTSTATUS __stdcall RtlStringCchVPrintfW(
        NTSTRSAFE_PWSTR pszDest,
        size_t cchDest,
        NTSTRSAFE_PCWSTR pszFormat,
        va_list argList)
{
  unsigned int v5; // eax
  NTSTATUS v6; // ecx

  v5 = vsnwprintf(pszDest, 0xFFuLL, pszFormat, argList);
  if ( v5 >= 0x100 )
  {
    v6 = STATUS_BUFFER_OVERFLOW;
LABEL_5:
    pszDest[255] = 0;
    return v6;
  }
  v6 = 0;
  if ( v5 == 255 )
  {
    goto LABEL_5;
  }
  return v6;
}
