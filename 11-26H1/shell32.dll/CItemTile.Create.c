/*
 * XREFs of ?Create@CItemTile@@SAJPEAVDUIXmlParser@DirectUI@@W4CONFLICTDLG_ITEMTILE_TYPE@@HPEAUISyncMgrConflictItems@@PEAUITileIconLoader@@PEAVElement@3@PEAKPEAPEAV73@@Z
 * Callers:
 *     ?_CreateAndAddItem@CConflictResolutionDlg@@AEAAJIAEBUCONFIRM_CONFLICT_ITEM@@PEAVElement@DirectUI@@PEAPEAVCItemTile@@@Z
 *     ?_InitFileConflictUI@CConflictResolutionDlg@@AEAAJXZ
 *     ?_InitSyncConflictUI@CConflictResolutionDlg@@AEAAJXZ
 * Callees:
 *     ??0CItemTile@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_63232498@@@details@wil@@QEAA_NXZ
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z
 *     ?Initialize@CItemTile@@QEAAJPEAVElement@DirectUI@@PEAKPEAVDUIXmlParser@3@W4CONFLICTDLG_ITEMTILE_TYPE@@HPEAUISyncMgrConflictItems@@PEAUITileIconLoader@@@Z
 */

__int64 __fastcall CItemTile::Create(
        __int64 a1,
        int a2,
        int a3,
        struct IUnknown *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 *a8)
{
  CItemTile *v12; // rax
  __int64 v13; // rbx
  __int64 v14; // r8
  int v15; // eax
  __int64 v16; // rdx
  unsigned int v17; // edi

  v12 = (CItemTile *)wil::details::heap_allocator::allocate(0x108uLL);
  v13 = (__int64)v12;
  if ( v12 )
  {
    CItemTile::CItemTile(v12);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_63232498>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_63232498>::GetImpl'::`2'::impl) )
    {
      v15 = CItemTile::Initialize(v13, a6, v14, a1, a2, a3, a4, a5);
    }
    else
    {
      v15 = CItemTile::Initialize(v13, a6, v14, a1, a2, a3, a4, 0LL);
    }
    v17 = v15;
    if ( v15 < 0 )
    {
      LOBYTE(v16) = 1;
      DirectUI::Element::Destroy(v13, v16);
      v13 = 0LL;
    }
  }
  else
  {
    v17 = -2147024882;
  }
  *a8 = v13;
  return v17;
}
