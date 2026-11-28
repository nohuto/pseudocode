/*
 * XREFs of ?_CreateRecycleItemPath@CRecycleBinBase@@IEAAJPEBGPEAG_K@Z @ 0x18002872C
 * Callers:
 *     ?_PreRecycleItem@CRecycleBinBase@@IEAAJPEBGK_KPEAG1@Z @ 0x18002967C (-_PreRecycleItem@CRecycleBinBase@@IEAAJPEBGK_KPEAG1@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18002B170 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     GenRandomFileName @ 0x1804AB30C (GenRandomFileName.c)
 */

__int64 __fastcall CRecycleBinBase::_CreateRecycleItemPath(
        PCWSTR *this,
        const unsigned __int16 *a2,
        unsigned __int16 *a3)
{
  const WCHAR *v4; // r10
  __int64 v7; // rax
  WCHAR *v8; // rcx
  __int64 v9; // r9
  __int64 v10; // rdx
  HRESULT v11; // ebx
  const unsigned __int16 *ExtensionW; // rax
  WCHAR pszMore[12]; // [rsp+20h] [rbp-48h] BYREF

  v4 = L"$R";
  v7 = 9LL;
  v8 = pszMore;
  v9 = 2147483646LL;
  v10 = 0LL;
  do
  {
    if ( !v9 )
      goto LABEL_6;
    if ( !*v4 )
      break;
    *v8++ = *v4++;
    --v9;
    ++v10;
    --v7;
  }
  while ( v7 );
  if ( v7 )
  {
LABEL_6:
    *v8 = 0;
    v11 = 0;
    goto LABEL_7;
  }
  --v10;
  *(v8 - 1) = 0;
  v11 = -2147024774;
LABEL_7:
  if ( v11 >= 0 )
  {
    v11 = GenRandomFileName((PUCHAR)&pszMore[v10]);
    if ( v11 >= 0 )
    {
      v11 = PathCchCombine(a3, 0x104uLL, this[6], pszMore);
      if ( v11 >= 0 )
      {
        ExtensionW = PathFindExtensionW(a2);
        StringCchCatW(a3, 0x104uLL, ExtensionW);
      }
    }
  }
  return (unsigned int)v11;
}
