/*
 * XREFs of RtlStringExValidateDestA
 * Callers:
 *     RtlStringCbPrintfExA
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlStringExValidateDestA(STRSAFE_PCNZCH pszDest, size_t cchDest, const size_t cchMax, ULONG dwFlags)
{
  NTSTATUS result; // eax

  result = 0;
  if ( (dwFlags & 0x100) != 0 )
  {
    if ( pszDest || !cchDest )
    {
LABEL_6:
      if ( cchDest <= 0x7FFFFFFF )
      {
        return result;
      }
    }
  }
  else if ( cchDest )
  {
    goto LABEL_6;
  }
  return STATUS_INVALID_PARAMETER;
}
