/*
 * XREFs of RtlStringCchCopyExW @ 0x14000B988
 * Callers:
 *     QueryFunctionPdoID @ 0x14002DED8 (QueryFunctionPdoID.c)
 * Callees:
 *     RtlStringExValidateDestW @ 0x14000BA6C (RtlStringExValidateDestW.c)
 */

NTSTATUS __stdcall RtlStringCchCopyExW(
        NTSTRSAFE_PWSTR pszDest,
        size_t cchDest,
        NTSTRSAFE_PCWSTR pszSrc,
        NTSTRSAFE_PWSTR *ppszDestEnd,
        size_t *pcchRemaining,
        ULONG dwFlags)
{
  NTSTRSAFE_PWSTR v7; // rbx
  char *v8; // r8
  __int64 v9; // r9
  signed int v10; // r10d
  __int64 v11; // r11
  NTSTRSAFE_PWSTR v12; // rdx
  __int64 v13; // rcx
  signed __int64 v14; // r8
  wchar_t v15; // ax
  NTSTRSAFE_PWSTR v16; // rax
  __int64 v17; // rax

  v7 = pszDest;
  v10 = RtlStringExValidateDestW(pszDest, cchDest, (const size_t)pszSrc, 0);
  if ( v10 < 0 )
  {
    if ( v11 )
      *v7 = 0;
  }
  else
  {
    v10 = 0;
    if ( v11 )
    {
      v12 = v7;
      v13 = 2147483646 - v11;
      v14 = v8 - (char *)v7;
      do
      {
        if ( !(v13 + v11) )
          break;
        v15 = *(NTSTRSAFE_PWSTR)((char *)v12 + v14);
        if ( !v15 )
          break;
        *v12 = v15;
        ++v9;
        ++v12;
        --v11;
      }
      while ( v11 );
      v16 = v12 - 1;
      v10 = v11 == 0 ? 0x80000005 : 0;
      if ( v11 )
        v16 = v12;
      *v16 = 0;
      v17 = v9 - 1;
      if ( v11 )
        v17 = v9;
      v7 += v17;
    }
    else if ( *(_WORD *)v8 )
    {
      if ( !v7 )
        return -1073741811;
      v10 = -2147483643;
    }
    if ( ppszDestEnd )
      *ppszDestEnd = v7;
  }
  return v10;
}
