/*
 * XREFs of RtlStringCbCopyNExW
 * Callers:
 *     _CmGetDeviceRegPropWorker
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlStringCbCopyNExW(
        NTSTRSAFE_PWSTR pszDest,
        size_t cbDest,
        STRSAFE_PCNZWCH pszSrc,
        size_t cbToCopy,
        NTSTRSAFE_PWSTR *ppszDestEnd,
        size_t *pcbRemaining,
        ULONG dwFlags)
{
  size_t v9; // r9
  NTSTATUS v10; // ecx
  NTSTRSAFE_PWSTR v11; // r11
  size_t v12; // r8
  NTSTRSAFE_PWSTR v13; // rax

  if ( cbDest < 2 || cbDest >> 1 > 0x7FFFFFFF )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v9 = cbToCopy >> 1;
  if ( v9 >= 0x7FFFFFFF )
  {
    v10 = STATUS_INVALID_PARAMETER;
    *pszDest = 0;
LABEL_5:
    if ( cbDest >> 1 )
    {
      *pszDest = 0;
    }
    return v10;
  }
  v12 = cbDest >> 1;
  v11 = pszDest;
  do
  {
    if ( !v9 )
    {
      break;
    }
    if ( !*pszSrc )
    {
      break;
    }
    *v11++ = *pszSrc++;
    --v9;
    --v12;
  }
  while ( v12 );
  v13 = v11 - 1;
  v10 = v12 == 0 ? 0x80000005 : 0;
  if ( v12 )
  {
    v13 = v11;
  }
  *v13 = 0;
  if ( !v12 )
  {
    goto LABEL_5;
  }
  return v10;
}
