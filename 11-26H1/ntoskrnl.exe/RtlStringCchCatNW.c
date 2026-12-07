/*
 * XREFs of RtlStringCchCatNW
 * Callers:
 *     SdbpSafeAllocAndConcatW
 *     SepRmFetchGlobalSacl
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlStringCchCatNW(
        NTSTRSAFE_PWSTR pszDest,
        size_t cchDest,
        STRSAFE_PCNZWCH pszSrc,
        size_t cchToAppend)
{
  size_t v6; // r10
  NTSTRSAFE_PWSTR v7; // rax
  NTSTATUS v8; // edx
  wchar_t *v9; // rax
  wchar_t *v10; // rcx

  if ( cchDest - 1 > 0x7FFFFFFE )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v6 = cchDest;
  v7 = pszDest;
  do
  {
    if ( !*v7 )
    {
      break;
    }
    ++v7;
    --v6;
  }
  while ( v6 );
  v8 = STATUS_INVALID_PARAMETER;
  if ( !v6 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( cchToAppend <= 0x7FFFFFFE )
  {
    v9 = &pszDest[(cchDest - v6) & -(__int64)(v6 != 0)];
    do
    {
      if ( !cchToAppend )
      {
        break;
      }
      if ( !*pszSrc )
      {
        break;
      }
      *v9++ = *pszSrc++;
      --cchToAppend;
      --v6;
    }
    while ( v6 );
    v10 = v9 - 1;
    if ( v6 )
    {
      v10 = v9;
    }
    v8 = v6 == 0 ? 0x80000005 : 0;
    *v10 = 0;
  }
  return v8;
}
