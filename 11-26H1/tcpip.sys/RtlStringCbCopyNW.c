/*
 * XREFs of RtlStringCbCopyNW
 * Callers:
 *     WfpAlepCopyCredentialData
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlStringCbCopyNW(NTSTRSAFE_PWSTR pszDest, size_t cbDest, STRSAFE_PCNZWCH pszSrc, size_t cbToCopy)
{
  NTSTRSAFE_PWSTR v4; // r10
  size_t v5; // rdx
  size_t v6; // r9
  NTSTRSAFE_PWSTR v8; // rax

  v4 = pszDest;
  if ( cbDest < 2 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v5 = cbDest >> 1;
  if ( v5 > 0x7FFFFFFF )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v6 = cbToCopy >> 1;
  if ( v6 > 0x7FFFFFFE )
  {
    *pszDest = 0;
    return STATUS_INVALID_PARAMETER;
  }
  do
  {
    if ( !v6 )
    {
      break;
    }
    if ( !*pszSrc )
    {
      break;
    }
    *v4++ = *pszSrc++;
    --v6;
    --v5;
  }
  while ( v5 );
  v8 = v4 - 1;
  if ( v5 )
  {
    v8 = v4;
  }
  *v8 = 0;
  return v5 == 0 ? 0x80000005 : 0;
}
