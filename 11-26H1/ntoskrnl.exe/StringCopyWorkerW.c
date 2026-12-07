/*
 * XREFs of StringCopyWorkerW
 * Callers:
 *     AdtpInitializeDriveLetters
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringCopyWorkerW(
        STRSAFE_LPWSTR pszDest,
        size_t cchDest,
        size_t *pcchNewDestLength,
        STRSAFE_PCNZWCH pszSrc,
        size_t cchToCopy)
{
  const wchar_t *v6; // r8
  __int64 v7; // rcx
  __int64 v8; // rdx
  STRSAFE_LPWSTR v9; // rcx
  HRESULT result; // eax

  v6 = L"\\DosDevices\\A:";
  v7 = 2147483646LL;
  v8 = 31LL;
  do
  {
    if ( !v7 )
    {
      break;
    }
    if ( !*v6 )
    {
      break;
    }
    *pszDest++ = *v6++;
    --v7;
    --v8;
  }
  while ( v8 );
  v9 = pszDest - 1;
  if ( v8 )
  {
    v9 = pszDest;
  }
  result = v8 == 0 ? 0x8007007A : 0;
  *v9 = 0;
  return result;
}
