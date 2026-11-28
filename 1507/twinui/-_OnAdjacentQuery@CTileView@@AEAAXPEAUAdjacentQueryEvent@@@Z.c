/*
 * XREFs of ?_OnAdjacentQuery@CTileView@@AEAAXPEAUAdjacentQueryEvent@@@Z @ 0x1802D6494
 * Callers:
 *     ?OnListenedEvent@CTileView@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18011B920 (-OnListenedEvent@CTileView@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ?_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ @ 0x18011BE04 (-_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ.c)
 *     ?_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z @ 0x18011ED94 (-_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z.c)
 *     ?GetItem@?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBIAEAPEAVElement@DirectUI@@@Z @ 0x1801346A8 (-GetItem@-$CSimpleHashTable@IPEAVElement@DirectUI@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompar.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetItem@?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEB_KAEAPEAVCGridGroup@@@Z @ 0x1802CE628 (-GetItem@-$CSimpleHashTable@_KPEAVCGridGroup@@V-$CDefaultHashPolicy@_K@@V-$CDefaultKeyCompare@_K.c)
 *     ?_IsAnyRearrangeActive@CTileView@@AEBA_NXZ @ 0x1802D5F10 (-_IsAnyRearrangeActive@CTileView@@AEBA_NXZ.c)
 *     ?_OnTileNavigation@CTileView@@AEAAXW4TILE_NAVIGATION_DIRECTION@@@Z @ 0x1802D880C (-_OnTileNavigation@CTileView@@AEAAXW4TILE_NAVIGATION_DIRECTION@@@Z.c)
 *     ?SetKeyFocus@CSubView@@UEAAXXZ @ 0x1802DCDD0 (-SetKeyFocus@CSubView@@UEAAXXZ.c)
 */

void __fastcall CTileView::_OnAdjacentQuery(CSubView **this, struct AdjacentQueryEvent *a2)
{
  __int64 v4; // rax
  unsigned int v5; // esi
  _DWORD *v6; // r15
  int v7; // ebx
  struct DirectUI::Element *v8; // rax
  struct DirectUI::Element *AncestorElement; // rax
  CSubView *v10; // rdi
  struct CGridContent *CurrentContent; // rax
  struct CGridContent *v12; // rax
  int v13; // [rsp+30h] [rbp-40h] BYREF
  _QWORD v14[2]; // [rsp+38h] [rbp-38h] BYREF
  int v15; // [rsp+48h] [rbp-28h]
  int v16; // [rsp+4Ch] [rbp-24h]
  int v17; // [rsp+50h] [rbp-20h]
  int v18; // [rsp+54h] [rbp-1Ch]
  int v19; // [rsp+58h] [rbp-18h]
  int v20; // [rsp+5Ch] [rbp-14h]
  __int64 v21; // [rsp+60h] [rbp-10h]
  __int64 v22; // [rsp+A0h] [rbp+30h] BYREF

  *((_BYTE *)a2 + 16) = 1;
  if ( !DirectUI::Element::GetKeyWithin(this[2 * *((int *)this + 254) + 40]) )
  {
    CSubView::SetKeyFocus(this[2 * *((int *)this + 254) + 40]);
    v4 = (*((__int64 (__fastcall **)(char *))this[4] + 6))((char *)this + 32);
LABEL_31:
    *((_QWORD *)a2 + 5) = v4;
    return;
  }
  v5 = 0;
  switch ( *((_DWORD *)a2 + 8) )
  {
    case 1:
      v5 = 8;
      break;
    case 3:
      goto LABEL_15;
    case 8:
      v5 = 1;
      break;
    case 9:
      goto LABEL_14;
    case 0xA:
      v5 = 2;
      break;
    case 0xB:
LABEL_14:
      if ( *((_DWORD *)this + 95) != -1 )
        break;
LABEL_15:
      v5 = 7;
      break;
    case 0xC:
      v5 = 3;
      break;
    case 0xE:
      v5 = 4;
      break;
  }
  v6 = (_DWORD *)this + 95;
  v7 = *((_DWORD *)this + 95);
  CTileView::_OnTileNavigation(this, v5);
  if ( v5 == 3
    && *v6 == v7
    && *((_BYTE *)this + 1362)
    && !(*((unsigned __int8 (__fastcall **)(char *))this[1] + 44))((char *)this + 8)
    && !CTileView::_IsAnyRearrangeActive((CTileView *)this) )
  {
    v8 = (struct DirectUI::Element *)(*((__int64 (__fastcall **)(char *))this[4] + 6))((char *)this + 32);
    AncestorElement = _FindAncestorElement(v8, CGridGroup::s_pClassInfo);
    if ( !AncestorElement )
      return;
    *v6 = -1;
    v4 = *((_QWORD *)AncestorElement + 52);
    goto LABEL_31;
  }
  if ( *v6 != -1 && v5 && CTileView::_GetCurrentContent((CTileView *)this) )
  {
    if ( (*((unsigned __int8 (__fastcall **)(char *))this[1] + 44))((char *)this + 8) )
    {
      v10 = this[31];
      v13 = 0;
      v14[0] = 0LL;
      v14[1] = 0LL;
      v15 = 0;
      v19 = 0;
      v21 = 0LL;
      v16 = 1;
      v20 = 1;
      v17 = -1;
      v18 = -1;
      if ( (*(int (__fastcall **)(CSubView *, _QWORD, _QWORD, int *, _QWORD, _QWORD))(*(_QWORD *)v10 + 32LL))(
             v10,
             (unsigned int)*v6,
             0LL,
             &v13,
             0LL,
             0LL) < 0 )
        return;
      v22 = 0LL;
      CurrentContent = CTileView::_GetCurrentContent((CTileView *)this);
      CSimpleHashTable<unsigned __int64,CGridGroup *,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
        (__int64)CurrentContent + 192,
        (__int64)v14,
        &v22);
      v4 = v22;
      goto LABEL_31;
    }
    v12 = CTileView::_GetCurrentContent((CTileView *)this);
    CSimpleHashTable<unsigned int,DirectUI::Element *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
      (__int64)v12 + 216,
      (__int64)this + 380,
      (_QWORD *)a2 + 5);
  }
}
