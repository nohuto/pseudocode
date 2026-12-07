/*
 * XREFs of RtlStringCbCopyNExW
 * Callers:
 *     PciConstructMessageString
 * Callees:
 *     RtlStringExValidateDestW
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
  char v7; // si
  wchar_t *v9; // rbx
  char *v10; // r8
  __int64 v11; // r9
  int v12; // r10d
  __int64 v13; // r11
  size_t v14; // rdi
  wchar_t *v15; // rax
  __int64 v16; // rax
  size_t v18; // rdi
  __int64 v19; // rcx
  signed __int64 v20; // r8
  wchar_t *v21; // rdx
  wchar_t v22; // ax

  v7 = cbDest;
  v9 = pszDest;
  v12 = RtlStringExValidateDestW(pszDest, cbDest >> 1, (const size_t)pszSrc, 0);
  if ( v12 >= 0 )
  {
    v14 = cbToCopy >> 1;
    if ( v14 < 0x7FFFFFFF )
    {
      v12 = 0;
      if ( v13 )
      {
        v18 = v14 - v13;
        v19 = v13;
        v20 = v10 - (char *)v9;
        v21 = v9;
        do
        {
          if ( !(v18 + v19) )
          {
            break;
          }
          v22 = *(wchar_t *)((char *)v21 + v20);
          if ( !v22 )
          {
            break;
          }
          *v21 = v22;
          ++v11;
          ++v21;
          --v19;
        }
        while ( v19 );
        v15 = v21 - 1;
        if ( v19 )
        {
          v15 = v21;
        }
        *v15 = 0;
        v16 = v11 - 1;
        if ( v19 )
        {
          v16 = v11;
        }
        v12 = v19 == 0 ? 0x80000005 : 0;
        v9 += v16;
        v13 -= v16;
      }
      else if ( v14 && *(_WORD *)v10 )
      {
        v12 = v9 != 0LL ? -2147483643 : -1073741811;
      }
      if ( v12 >= 0 || v12 == -2147483643 )
      {
        if ( ppszDestEnd )
        {
          *ppszDestEnd = v9;
        }
        if ( pcbRemaining )
        {
          *pcbRemaining = (v7 & 1) + 2 * v13;
        }
      }
    }
    else
    {
      v12 = -1073741811;
      if ( v13 )
      {
        *v9 = 0;
      }
    }
  }
  return v12;
}
