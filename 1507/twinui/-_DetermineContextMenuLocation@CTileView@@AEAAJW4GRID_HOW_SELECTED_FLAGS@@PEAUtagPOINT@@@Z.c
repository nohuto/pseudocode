/*
 * XREFs of ?_DetermineContextMenuLocation@CTileView@@AEAAJW4GRID_HOW_SELECTED_FLAGS@@PEAUtagPOINT@@@Z @ 0x1802D4088
 * Callers:
 *     ?OnContextMenuInvoked@CTileView@@UEAAXW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x1802CF990 (-OnContextMenuInvoked@CTileView@@UEAAXW4GRID_HOW_SELECTED_FLAGS@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ @ 0x18011BE04 (-_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ.c)
 *     ?GetItem@?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBIAEAPEAVElement@DirectUI@@@Z @ 0x1801346A8 (-GetItem@-$CSimpleHashTable@IPEAVElement@DirectUI@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompar.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z @ 0x180513E90 (-DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z.c)
 */

__int64 __fastcall CTileView::_DetermineContextMenuLocation(CTileView *a1, int a2, struct DirectUI::Element **a3)
{
  struct DirectUI::Element *v5; // rdi
  struct CGridContent *CurrentContent; // rax
  signed int Item; // eax
  signed int Error; // ecx
  struct DirectUI::Element *v9; // rax
  struct DirectUI::Element *v11; // [rsp+20h] [rbp-30h] BYREF
  tagPOINT Point; // [rsp+28h] [rbp-28h] BYREF
  int v13; // [rsp+30h] [rbp-20h] BYREF
  tagPOINT Points[2]; // [rsp+38h] [rbp-18h] BYREF

  Point.x = 0;
  Point.y = 0;
  *a3 = 0LL;
  if ( (a2 & 0x80u) == 0 && a2 || !*((_QWORD *)a1 + 51) )
  {
    if ( GetCursorPos(&Point) )
    {
      v9 = (struct DirectUI::Element *)Point;
      Error = 0;
LABEL_14:
      *a3 = v9;
      return (unsigned int)Error;
    }
    Error = ResultFromKnownLastError();
    v9 = (struct DirectUI::Element *)Point;
  }
  else
  {
    v5 = 0LL;
    v11 = 0LL;
    if ( CTileView::_GetCurrentContent(a1) )
    {
      v13 = *(_DWORD *)(*((_QWORD *)a1 + 50) + 8LL * *((_QWORD *)a1 + 51) - 8);
      CurrentContent = CTileView::_GetCurrentContent(a1);
      Item = CSimpleHashTable<unsigned int,DirectUI::Element *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
               (__int64)CurrentContent + 216,
               (__int64)&v13,
               &v11);
      v5 = v11;
      Error = Item;
    }
    else
    {
      Error = -2147024882;
    }
    if ( Error < 0 )
      return (unsigned int)Error;
    *(_OWORD *)&Points[0].x = 0LL;
    Error = DUI_GetElementScreenBounds(v5, Points);
    if ( Error < 0 )
      return (unsigned int)Error;
    LODWORD(v11) = Points[0].x + (Points[1].x - Points[0].x) / 2;
    HIDWORD(v11) = Points[0].y + (Points[1].y - Points[0].y) / 2;
    v9 = v11;
  }
  if ( Error >= 0 )
    goto LABEL_14;
  return (unsigned int)Error;
}
