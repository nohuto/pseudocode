/*
 * XREFs of ?UpdateGroupID@CTileView@@UEAAJ_K0@Z @ 0x1802D2C70
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ @ 0x18011BE04 (-_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ.c)
 *     ?DeleteItem@?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAJAEB_K@Z @ 0x1802CDAA8 (-DeleteItem@-$CSimpleHashTable@_KPEAVCGridGroup@@V-$CDefaultHashPolicy@_K@@V-$CDefaultKeyCompare.c)
 *     ?GetItem@?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEB_KAEAPEAVCGridGroup@@@Z @ 0x1802CE628 (-GetItem@-$CSimpleHashTable@_KPEAVCGridGroup@@V-$CDefaultHashPolicy@_K@@V-$CDefaultKeyCompare@_K.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEB_KAEBQEAVCGridGroup@@PEAPEAV2@@Z @ 0x1802D3890 (-_AddUpdateItem@-$CSimpleHashTable@_KPEAVCGridGroup@@V-$CDefaultHashPolicy@_K@@V-$CDefaultKeyCom.c)
 *     ?SortContent@CGridContent@@QEAAXXZ @ 0x1802DE5B8 (-SortContent@CGridContent@@QEAAXXZ.c)
 *     ?SetGroupID@CGridGroup@@QEAAX_K@Z @ 0x1802E80A4 (-SetGroupID@CGridGroup@@QEAAX_K@Z.c)
 */

__int64 __fastcall CTileView::UpdateGroupID(CTileView *this, __int64 a2, unsigned __int64 a3)
{
  CTileView *v3; // rdi
  CGridGroup *v6; // rsi
  struct CGridContent *CurrentContent; // rax
  int Item; // eax
  int updated; // ebx
  struct CGridContent *v10; // rax
  unsigned int v11; // eax
  CGridContent *v12; // rax
  CGridGroup *v14; // [rsp+70h] [rbp+40h] BYREF
  __int64 v15; // [rsp+78h] [rbp+48h] BYREF
  unsigned __int64 v16; // [rsp+80h] [rbp+50h] BYREF
  DirectUI::Element *v17; // [rsp+88h] [rbp+58h] BYREF

  v16 = a3;
  v15 = a2;
  v3 = (CTileView *)((char *)this - 8);
  v14 = 0LL;
  v6 = 0LL;
  if ( CTileView::_GetCurrentContent((CTileView *)((char *)this - 8)) )
  {
    CurrentContent = CTileView::_GetCurrentContent(v3);
    Item = CSimpleHashTable<unsigned __int64,CGridGroup *,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
             (__int64)CurrentContent + 192,
             (__int64)&v15,
             &v14);
    v6 = v14;
    updated = Item;
  }
  else
  {
    updated = -2147024882;
  }
  if ( updated < 0 )
  {
    if ( updated == -2147319765 )
      return 0;
  }
  else
  {
    if ( a2 != a3 )
      *((_BYTE *)CTileView::_GetCurrentContent(v3) + 240) = 0;
    CGridGroup::SetGroupID(v6, a3);
    v10 = CTileView::_GetCurrentContent(v3);
    CSimpleHashTable<unsigned __int64,CGridGroup *,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::DeleteItem(
      (__int64)v10 + 192,
      (__int64)&v15);
    v17 = 0LL;
    v11 = (unsigned int)CTileView::_GetCurrentContent(v3);
    updated = CSimpleHashTable<unsigned __int64,CGridGroup *,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                v11 + 192,
                0,
                (unsigned int)&v16,
                (unsigned int)&v14,
                (__int64)&v17);
    if ( updated >= 0 )
    {
      if ( v17 && v17 != v6 )
        updated = DirectUI::Element::Destroy(v17, 0);
      if ( updated >= 0 )
      {
        v12 = CTileView::_GetCurrentContent(v3);
        CGridContent::SortContent(v12);
      }
    }
  }
  return (unsigned int)updated;
}
