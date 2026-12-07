/*
 * XREFs of RtlStringCbCatNW
 * Callers:
 *     AslPathWildcardFindNext
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlStringCbCatNW(NTSTRSAFE_PWSTR pszDest, size_t cbDest, STRSAFE_PCNZWCH pszSrc, size_t cbToAppend)
{
  __int64 v4; // rdx
  NTSTRSAFE_PWSTR v5; // rax
  NTSTATUS result; // eax
  size_t v7; // r9
  wchar_t *v8; // rax
  wchar_t *v9; // rcx

  v4 = 260LL;
  v5 = pszDest;
  do
  {
    if ( !*v5 )
    {
      break;
    }
    ++v5;
    --v4;
  }
  while ( v4 );
  result = STATUS_INVALID_PARAMETER;
  if ( !v4 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v7 = cbToAppend >> 1;
  if ( v7 <= 0x7FFFFFFE )
  {
    v8 = &pszDest[260 - v4];
    do
    {
      if ( !v7 )
      {
        break;
      }
      if ( !*pszSrc )
      {
        break;
      }
      *v8++ = *pszSrc++;
      --v7;
      --v4;
    }
    while ( v4 );
    v9 = v8 - 1;
    if ( v4 )
    {
      v9 = v8;
    }
    result = v4 == 0 ? 0x80000005 : 0;
    *v9 = 0;
  }
  return result;
}
