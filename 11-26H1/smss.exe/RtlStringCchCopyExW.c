/*
 * XREFs of RtlStringCchCopyExW
 * Callers:
 *     NtPnpGetDeviceInterfaceList
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlStringCchCopyExW(
        NTSTRSAFE_PWSTR pszDest,
        size_t cchDest,
        NTSTRSAFE_PCWSTR pszSrc,
        NTSTRSAFE_PWSTR *ppszDestEnd,
        size_t *pcchRemaining,
        ULONG dwFlags)
{
  NTSTRSAFE_PWSTR v9; // r11
  NTSTATUS v10; // edx
  __int64 v11; // rdi
  size_t v12; // rax
  __int64 v13; // r8
  wchar_t *v14; // r9
  size_t v15; // rcx
  size_t v16; // r10

  v9 = pszDest;
  if ( !cchDest )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( cchDest <= 0x7FFFFFFF )
  {
    v11 = 2147483646LL;
    v12 = cchDest;
    v10 = 0;
    v13 = 0LL;
    while ( v11 )
    {
      if ( *pszSrc )
      {
        *pszDest++ = *pszSrc++;
        --v11;
        ++v13;
        if ( --v12 )
        {
          continue;
        }
      }
      if ( !v12 )
      {
        --pszDest;
        v10 = STATUS_BUFFER_OVERFLOW;
        --v13;
      }
      break;
    }
    *pszDest = 0;
    v14 = &v9[v13];
    v15 = cchDest - v13;
    if ( v10 < 0 )
    {
      v16 = cchDest & 0x7FFFFFFFFFFFFFFFLL;
      if ( v16 )
      {
        v14 = v9;
        *v9 = 0;
        v15 = v16;
      }
    }
    if ( ppszDestEnd )
    {
      *ppszDestEnd = v14;
    }
    if ( pcchRemaining )
    {
      *pcchRemaining = v15;
    }
  }
  else
  {
    v10 = STATUS_INVALID_PARAMETER;
    *pszDest = 0;
  }
  return v10;
}
