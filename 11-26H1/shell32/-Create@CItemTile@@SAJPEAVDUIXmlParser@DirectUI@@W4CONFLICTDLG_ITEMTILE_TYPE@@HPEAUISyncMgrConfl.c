/*
 * XREFs of ?Create@CItemTile@@SAJPEAVDUIXmlParser@DirectUI@@W4CONFLICTDLG_ITEMTILE_TYPE@@HPEAUISyncMgrConflictItems@@PEAUITileIconLoader@@PEAVElement@3@PEAKPEAPEAV73@@Z @ 0x1803BE11C
 * Callers:
 *     ?_CreateAndAddItem@CConflictResolutionDlg@@AEAAJIAEBUCONFIRM_CONFLICT_ITEM@@PEAVElement@DirectUI@@PEAPEAVCItemTile@@@Z @ 0x1803C035C (-_CreateAndAddItem@CConflictResolutionDlg@@AEAAJIAEBUCONFIRM_CONFLICT_ITEM@@PEAVElement@DirectUI.c)
 *     ?_InitFileConflictUI@CConflictResolutionDlg@@AEAAJXZ @ 0x1803C0BAC (-_InitFileConflictUI@CConflictResolutionDlg@@AEAAJXZ.c)
 *     ?_InitSyncConflictUI@CConflictResolutionDlg@@AEAAJXZ @ 0x1803C1B18 (-_InitSyncConflictUI@CConflictResolutionDlg@@AEAAJXZ.c)
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x180112DFC (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 *     ??0CItemTile@@QEAA@XZ @ 0x1803BD828 (--0CItemTile@@QEAA@XZ.c)
 *     ?Initialize@CItemTile@@QEAAJPEAVElement@DirectUI@@PEAKPEAVDUIXmlParser@3@W4CONFLICTDLG_ITEMTILE_TYPE@@HPEAUISyncMgrConflictItems@@PEAUITileIconLoader@@@Z @ 0x1803BE9D4 (-Initialize@CItemTile@@QEAAJPEAVElement@DirectUI@@PEAKPEAVDUIXmlParser@3@W4CONFLICTDLG_ITEMTILE_.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_63232498@@@details@wil@@QEAA_NXZ @ 0x1803C1FA4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_63232498@@@details@wil@@QEAA_NXZ.c)
 */

__int64 __fastcall CItemTile::Create(
        __int64 a1,
        int a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        DirectUI::Element **a8)
{
  CItemTile *v12; // rax
  DirectUI::Element *v13; // rbx
  __int64 v14; // r8
  int v15; // eax
  unsigned int v16; // edi

  v12 = (CItemTile *)wil::details::heap_allocator::allocate(0x108uLL);
  v13 = v12;
  if ( v12 )
  {
    CItemTile::CItemTile(v12);
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_63232498>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_63232498>::GetImpl'::`2'::impl) )
      v15 = CItemTile::Initialize(v13, a6, v14, a1, a2, a3, a4, a5);
    else
      v15 = CItemTile::Initialize(v13, a6, v14, a1, a2, a3, a4, 0LL);
    v16 = v15;
    if ( v15 < 0 )
    {
      DirectUI::Element::Destroy(v13, 1);
      v13 = 0LL;
    }
  }
  else
  {
    v16 = -2147024882;
  }
  *a8 = v13;
  return v16;
}
