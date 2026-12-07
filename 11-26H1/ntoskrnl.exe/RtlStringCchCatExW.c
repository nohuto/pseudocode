/*
 * XREFs of RtlStringCchCatExW
 * Callers:
 *     _CmGetDeviceInterfaceRegKeyPath
 *     PiCMGenerateDeviceInstance
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlStringCchCatExW(
        NTSTRSAFE_PWSTR pszDest,
        size_t cchDest,
        NTSTRSAFE_PCWSTR pszSrc,
        NTSTRSAFE_PWSTR *ppszDestEnd,
        size_t *pcchRemaining,
        ULONG dwFlags)
{
  __int64 v6; // rdi
  NTSTRSAFE_PCWSTR v7; // rbx
  size_t v10; // r9
  NTSTRSAFE_PWSTR v11; // rax
  NTSTATUS v12; // edx
  wchar_t *v14; // rax
  wchar_t *v15; // rcx

  v6 = 2147483646LL;
  v7 = pszSrc;
  if ( cchDest - 1 > 0x7FFFFFFE )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v10 = cchDest;
  v11 = pszDest;
  do
  {
    if ( !*v11 )
    {
      break;
    }
    ++v11;
    --v10;
  }
  while ( v10 );
  v12 = v10 == 0 ? 0xC000000D : 0;
  if ( v10 )
  {
    if ( v10 <= 1 )
    {
      v12 = 0;
      if ( !*pszSrc )
      {
        return v12;
      }
      v12 = pszDest != 0LL ? -2147483643 : -1073741811;
    }
    else
    {
      v14 = &pszDest[(cchDest - v10) & -(__int64)(v10 != 0)];
      do
      {
        if ( !v6 )
        {
          break;
        }
        if ( !*v7 )
        {
          break;
        }
        *v14++ = *v7++;
        --v6;
        --v10;
      }
      while ( v10 );
      v15 = v14 - 1;
      if ( v10 )
      {
        v15 = v14;
      }
      *v15 = 0;
      v12 = v10 == 0 ? 0x80000005 : 0;
      if ( v10 )
      {
        return v12;
      }
    }
    if ( (cchDest & 0x7FFFFFFFFFFFFFFFLL) != 0 )
    {
      *pszDest = 0;
    }
  }
  return v12;
}
