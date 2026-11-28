/*
 * XREFs of RtlWideCharArrayCopyStringWorker @ 0x1400F61E4
 * Callers:
 *     RtlUnicodeStringCatString @ 0x1400F6154 (RtlUnicodeStringCatString.c)
 *     RtlUnicodeStringCopyString @ 0x14017BFA8 (RtlUnicodeStringCopyString.c)
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlWideCharArrayCopyStringWorker(
        wchar_t *pszDest,
        size_t cchDest,
        size_t *pcchNewDestLength,
        NTSTRSAFE_PCWSTR pszSrc,
        size_t cchToCopy)
{
  __int64 v6; // r10
  NTSTATUS result; // eax
  size_t v8; // r11

  v6 = 0x7FFFLL;
  result = 0;
  v8 = 0LL;
  if ( cchDest )
  {
    while ( v6 )
    {
      if ( *pszSrc )
      {
        *pszDest++ = *pszSrc++;
        --v6;
        ++v8;
        if ( --cchDest )
          continue;
      }
      if ( cchDest || !v6 )
        break;
      goto LABEL_2;
    }
  }
  else
  {
LABEL_2:
    if ( *pszSrc )
      result = -2147483643;
  }
  *pcchNewDestLength = v8;
  return result;
}
