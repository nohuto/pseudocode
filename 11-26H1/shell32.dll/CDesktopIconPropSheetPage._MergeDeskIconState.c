/*
 * XREFs of ?_MergeDeskIconState@CDesktopIconPropSheetPage@@IEAAJPEAUIPropertyBag@@@Z
 * Callers:
 *     ?OnApply@CBackPropSheetPage@@UEAAJW4tagPropPageOnApply@@@Z
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 */

HRESULT __fastcall CDesktopIconPropSheetPage::_MergeDeskIconState(
        CDesktopIconPropSheetPage *this,
        struct IPropertyBag *a2)
{
  HRESULT result; // eax
  int v3; // edi
  unsigned int v6; // ebx
  WCHAR propName[64]; // [rsp+30h] [rbp-B8h] BYREF

  result = 0;
  v3 = 0;
  do
  {
    if ( v3 > 1 )
    {
      break;
    }
    v6 = 0;
    do
    {
      if ( v6 >= 6 )
      {
        break;
      }
      result = StringCchPrintfW(propName, 0x3BuLL, L"%s%s", off_180626900[v3], (&off_180626848)[4 * (int)v6]);
      if ( result >= 0 )
      {
        result = PSPropertyBag_WriteBOOL(a2, propName, *((_DWORD *)this + 6 * v3 + (int)v6 + 1323));
      }
      ++v6;
    }
    while ( result >= 0 );
    ++v3;
  }
  while ( result >= 0 );
  return result;
}
