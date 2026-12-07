/*
 * XREFs of RtlStringCbCopyW
 * Callers:
 *     SmpCreateVolumeDescriptors
 *     SmpSavePageFile
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlStringCbCopyW(NTSTRSAFE_PWSTR pszDest, size_t cbDest, NTSTRSAFE_PCWSTR pszSrc)
{
  size_t v3; // r9
  NTSTATUS result; // eax
  __int64 v5; // rax
  NTSTRSAFE_PWSTR v6; // rax

  v3 = cbDest >> 1;
  if ( cbDest < 2 )
  {
    result = STATUS_INVALID_PARAMETER;
    if ( !v3 )
    {
      return result;
    }
    goto LABEL_12;
  }
  if ( v3 > 0x7FFFFFFF )
  {
    result = STATUS_INVALID_PARAMETER;
LABEL_12:
    *pszDest = 0;
    return result;
  }
  v5 = 2147483646LL;
  do
  {
    if ( !v5 )
    {
      break;
    }
    if ( !*pszSrc )
    {
      break;
    }
    *pszDest++ = *pszSrc++;
    --v5;
    --v3;
  }
  while ( v3 );
  v6 = pszDest - 1;
  if ( v3 )
  {
    v6 = pszDest;
  }
  *v6 = 0;
  return v3 == 0 ? 0x80000005 : 0;
}
