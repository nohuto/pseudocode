/*
 * XREFs of ?_GetDeferredImageElementForTile@CTileView@@AEAAJIPEAPEAUIDeferredImageElement@@@Z @ 0x1802D4F78
 * Callers:
 *     ?OnTilesRealized@CTileView@@UEAAJW4GRID_REALIZED_SET_OPTIONS@@@Z @ 0x18011AB20 (-OnTilesRealized@CTileView@@UEAAJW4GRID_REALIZED_SET_OPTIONS@@@Z.c)
 *     ?LoadDeferredImage@CTileView@@UEAAJIW4LOAD_IMAGE_TYPE@@PEAW4LOAD_IMAGE_RESULT@@@Z @ 0x1802CF4B0 (-LoadDeferredImage@CTileView@@UEAAJIW4LOAD_IMAGE_TYPE@@PEAW4LOAD_IMAGE_RESULT@@@Z.c)
 *     ?PrefetchDeferredImage@CTileView@@UEAAJIW4LOAD_IMAGE_TYPE@@@Z @ 0x1802D0FD0 (-PrefetchDeferredImage@CTileView@@UEAAJIW4LOAD_IMAGE_TYPE@@@Z.c)
 *     ?ResetDeferredImage@CTileView@@UEAAJI@Z @ 0x1802D16E0 (-ResetDeferredImage@CTileView@@UEAAJI@Z.c)
 * Callees:
 *     ?_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ @ 0x18011BE04 (-_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ.c)
 *     ?GetItem@?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBIAEAPEAVElement@DirectUI@@@Z @ 0x1801346A8 (-GetItem@-$CSimpleHashTable@IPEAVElement@DirectUI@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompar.c)
 *     ??$element_interface_cast@UIDeferredImageElement@@@@YAPEAUIDeferredImageElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBCE4 (--$element_interface_cast@UIDeferredImageElement@@@@YAPEAUIDeferredImageElement@@PEAVElement@Dir.c)
 */

__int64 __fastcall CTileView::_GetDeferredImageElementForTile(
        CTileView *this,
        int a2,
        struct IDeferredImageElement **a3)
{
  __int64 result; // rax
  struct CGridContent *CurrentContent; // rax
  struct IDeferredImageElement *v7; // rax
  int v8; // [rsp+38h] [rbp+10h] BYREF
  __int64 v9; // [rsp+40h] [rbp+18h] BYREF

  v8 = a2;
  *a3 = 0LL;
  if ( !CTileView::_GetCurrentContent(this) )
    return 2147500037LL;
  CurrentContent = CTileView::_GetCurrentContent(this);
  result = CSimpleHashTable<unsigned int,DirectUI::Element *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
             (__int64)CurrentContent + 216,
             (__int64)&v8,
             &v9);
  if ( (int)result >= 0 )
  {
    if ( v9 )
    {
      v7 = (struct IDeferredImageElement *)element_interface_cast<IDeferredImageElement>(v9);
      *a3 = v7;
      return v7 == 0LL ? 0x8000FFFF : 0;
    }
    else
    {
      return 2147647531LL;
    }
  }
  return result;
}
