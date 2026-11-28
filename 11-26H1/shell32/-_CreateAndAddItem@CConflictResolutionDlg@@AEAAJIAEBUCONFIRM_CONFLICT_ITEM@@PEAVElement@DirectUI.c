/*
 * XREFs of ?_CreateAndAddItem@CConflictResolutionDlg@@AEAAJIAEBUCONFIRM_CONFLICT_ITEM@@PEAVElement@DirectUI@@PEAPEAVCItemTile@@@Z @ 0x1803C035C
 * Callers:
 *     ?_InitItems@CConflictResolutionDlg@@AEAAJXZ @ 0x1803C10FC (-_InitItems@CConflictResolutionDlg@@AEAAJXZ.c)
 * Callees:
 *     ?ApplyReadyTileIcons@CConflictResolutionDlg@@AEAAXXZ @ 0x1803BDF30 (-ApplyReadyTileIcons@CConflictResolutionDlg@@AEAAXXZ.c)
 *     ?Create@CItemTile@@SAJPEAVDUIXmlParser@DirectUI@@W4CONFLICTDLG_ITEMTILE_TYPE@@HPEAUISyncMgrConflictItems@@PEAUITileIconLoader@@PEAVElement@3@PEAKPEAPEAV73@@Z @ 0x1803BE11C (-Create@CItemTile@@SAJPEAVDUIXmlParser@DirectUI@@W4CONFLICTDLG_ITEMTILE_TYPE@@HPEAUISyncMgrConfl.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_63232498@@@details@wil@@QEAA_NXZ @ 0x1803C1FA4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_63232498@@@details@wil@@QEAA_NXZ.c)
 */

__int64 __fastcall CConflictResolutionDlg::_CreateAndAddItem(
        unsigned __int64 this,
        int a2,
        const struct CONFIRM_CONFLICT_ITEM *a3,
        struct DirectUI::Element *a4,
        struct CItemTile **a5)
{
  struct CItemTile **v6; // r14
  int v9; // r11d
  int v10; // r11d
  int v11; // r11d
  int v12; // ebx
  int v13; // ebx
  char IsEnabled; // al
  struct CItemTile **v15; // rsi
  __int64 v17; // [rsp+30h] [rbp-38h]

  v6 = a5;
  v9 = *(_DWORD *)(*(_QWORD *)(this + 392) + 12LL);
  *a5 = 0LL;
  v10 = v9 - 1;
  if ( v10 )
  {
    v11 = v10 - 1;
    if ( v11 )
    {
      if ( v11 != 1 )
        return (unsigned int)-2147024809;
      if ( *(_BYTE *)(this + 356) == 1 )
        v13 = 12 - (a3->nType != SYNCMGR_CIT_DELETED);
      else
        v13 = 7;
    }
    else
    {
      v13 = (a2 != 0) + 1;
    }
  }
  else
  {
    v13 = (a2 != 0) + 4;
  }
  a5 = 0LL;
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_63232498>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_63232498>::GetImpl'::`2'::impl);
  v12 = CItemTile::Create(
          *(_QWORD *)(this + 272),
          v13,
          a2,
          *(_QWORD *)(this + 400),
          ((this & -(__int64)(IsEnabled != 0)) + 256) & -(__int64)((this & -(__int64)(IsEnabled != 0)) != 0),
          (__int64)a4,
          v17,
          (DirectUI::Element **)&a5);
  if ( v12 >= 0 )
  {
    v15 = a5;
    v12 = DirectUI::Element::Add(a4, (struct DirectUI::Element *)a5);
    if ( v12 >= 0 )
    {
      *v6 = (struct CItemTile *)v15;
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_63232498>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_63232498>::GetImpl'::`2'::impl) )
        CConflictResolutionDlg::ApplyReadyTileIcons((CConflictResolutionDlg *)this);
    }
  }
  return (unsigned int)v12;
}
