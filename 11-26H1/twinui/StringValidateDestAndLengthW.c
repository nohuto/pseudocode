/*
 * XREFs of StringValidateDestAndLengthW @ 0x18037B2BC
 * Callers:
 *     ?StringCbCatW@@YAJPEAG_KPEBG@Z @ 0x18037B210 (-StringCbCatW@@YAJPEAG_KPEBG@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringValidateDestAndLengthW(
        STRSAFE_LPCWSTR pszDest,
        size_t cchDest,
        size_t *pcchDestLength,
        const size_t cchMax)
{
  __int64 v4; // rdx
  HRESULT result; // eax

  v4 = 512LL;
  do
  {
    if ( !*pszDest )
      break;
    ++pszDest;
    --v4;
  }
  while ( v4 );
  result = v4 == 0 ? 0x80070057 : 0;
  if ( pcchDestLength )
  {
    if ( v4 )
      *pcchDestLength = 512 - v4;
    else
      *pcchDestLength = 0LL;
  }
  return result;
}
