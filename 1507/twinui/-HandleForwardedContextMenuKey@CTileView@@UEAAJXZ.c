/*
 * XREFs of ?HandleForwardedContextMenuKey@CTileView@@UEAAJXZ @ 0x1802CED40
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ @ 0x18011BE04 (-_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ.c)
 *     ?_SetEditMode@CTileView@@AEAAX_NW4EDIT_MODE_OPTIONS@@W4ChangeInitiator@ChangeEditModeEvent@@@Z @ 0x18011C0BC (-_SetEditMode@CTileView@@AEAAX_NW4EDIT_MODE_OPTIONS@@W4ChangeInitiator@ChangeEditModeEvent@@@Z.c)
 *     ?GetItem@?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBIAEAPEAVElement@DirectUI@@@Z @ 0x1801346A8 (-GetItem@-$CSimpleHashTable@IPEAVElement@DirectUI@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompar.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileView::HandleForwardedContextMenuKey(CTileView *this)
{
  CTileView *v1; // rbx
  unsigned int v2; // edi
  struct CGridContent *CurrentContent; // rax
  DirectUI::Element *v6[2]; // [rsp+20h] [rbp-48h] BYREF
  char v7; // [rsp+30h] [rbp-38h]
  int v8; // [rsp+40h] [rbp-28h]
  int v9; // [rsp+44h] [rbp-24h]
  __int64 v10; // [rsp+48h] [rbp-20h]
  char v11; // [rsp+50h] [rbp-18h]

  v1 = (CTileView *)((char *)this - 8);
  v6[1] = (DirectUI::Element *)GridSelectionOperationEvent::GridSelectionOperation;
  v2 = 0;
  v10 = 0LL;
  v8 = 0;
  v9 = 4;
  v11 = 1;
  v7 = 0;
  if ( CTileView::_GetCurrentContent((CTileView *)((char *)this - 8)) )
  {
    CurrentContent = CTileView::_GetCurrentContent(v1);
    if ( (int)CSimpleHashTable<unsigned int,DirectUI::Element *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
                (__int64)CurrentContent + 216,
                (__int64)this + 372,
                v6) >= 0 )
    {
      if ( v6[0] )
      {
        CTileView::_SetEditMode((__int64)v1, 1, 0, 0);
        (*(void (__fastcall **)(CTileView *))(*(_QWORD *)this + 304LL))(this);
        DirectUI::Element::FireEvent(v6[0], (struct DirectUI::Event *)v6, 1, 0);
      }
    }
  }
  LOBYTE(v2) = v7 == 0;
  return v2;
}
