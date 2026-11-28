/*
 * XREFs of ?_MergeDeskIconState@CDesktopIconPropSheetPage@@IEAAJPEAUIPropertyBag@@@Z @ 0x1804B3A3C
 * Callers:
 *     ?OnApply@CBackPropSheetPage@@UEAAJW4tagPropPageOnApply@@@Z @ 0x1804C1740 (-OnApply@CBackPropSheetPage@@UEAAJW4tagPropPageOnApply@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CDesktopIconPropSheetPage::_MergeDeskIconState(
        CDesktopIconPropSheetPage *this,
        struct IPropertyBag *a2)
{
  const PCWSTR *v3; // rbx
  int v5; // r8d
  __int64 v6; // r15
  int v7; // edi
  __int64 v8; // rsi
  wchar_t **v9; // r14
  WCHAR propName[64]; // [rsp+30h] [rbp-B8h] BYREF

  v3 = &off_1806AAFB0;
  v5 = 0;
  v6 = 1323LL;
  do
  {
    if ( (__int64)v3 > (__int64)&off_1806AAFB8 )
      break;
    v7 = 0;
    v8 = 0LL;
    v9 = &off_1806AB008;
    do
    {
      if ( (unsigned __int64)v7 >= 6 )
        break;
      v5 = StringCchPrintfW(propName, 59LL, L"%s%s", *v3, *v9);
      if ( v5 >= 0 )
        v5 = PSPropertyBag_WriteBOOL(a2, propName, *((_DWORD *)this + v6 + v8));
      ++v7;
      ++v8;
      v9 += 4;
    }
    while ( v5 >= 0 );
    ++v3;
    v6 += 6LL;
  }
  while ( v5 >= 0 );
  return (unsigned int)v5;
}
