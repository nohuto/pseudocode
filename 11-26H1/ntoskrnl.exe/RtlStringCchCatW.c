/*
 * XREFs of RtlStringCchCatW
 * Callers:
 *     AslPathCombine
 *     AslPathToSystemPathBuf
 *     AslpEnvResolveVars
 *     AslpFileQueryVersionString
 *     BapdpProcessVsmKeyBlobs
 *     SdbpCreateSearchDBContext
 *     SdbpGetCustomSdbFileName
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlStringCchCatW(NTSTRSAFE_PWSTR pszDest, size_t cchDest, NTSTRSAFE_PCWSTR pszSrc)
{
  __int64 v3; // r10
  size_t v5; // r9
  NTSTRSAFE_PWSTR v6; // rax
  NTSTATUS v7; // edx
  wchar_t *v8; // rax
  wchar_t *v9; // rcx

  v3 = 2147483646LL;
  if ( cchDest - 1 > 0x7FFFFFFE )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v5 = cchDest;
  v6 = pszDest;
  do
  {
    if ( !*v6 )
    {
      break;
    }
    ++v6;
    --v5;
  }
  while ( v5 );
  v7 = v5 == 0 ? 0xC000000D : 0;
  if ( v5 )
  {
    v8 = &pszDest[(cchDest - v5) & -(__int64)(v5 != 0)];
    do
    {
      if ( !v3 )
      {
        break;
      }
      if ( !*pszSrc )
      {
        break;
      }
      *v8++ = *pszSrc++;
      --v3;
      --v5;
    }
    while ( v5 );
    v9 = v8 - 1;
    if ( v5 )
    {
      v9 = v8;
    }
    v7 = v5 == 0 ? 0x80000005 : 0;
    *v9 = 0;
  }
  return v7;
}
