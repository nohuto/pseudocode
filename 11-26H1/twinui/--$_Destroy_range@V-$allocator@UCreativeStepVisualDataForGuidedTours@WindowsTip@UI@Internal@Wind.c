/*
 * XREFs of ??$_Destroy_range@V?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@std@@@std@@YAXPEAUCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@QEAU12345@AEAV?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@0@@Z @ 0x1803316A0
 * Callers:
 *     ??$_Assign_counted_range@PEAUCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@?$vector@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@V?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@std@@@std@@AEAAXPEAUCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@_K@Z @ 0x1803315A8 (--$_Assign_counted_range@PEAUCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows.c)
 *     ??$_Uninitialized_copy_n@PEAUCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@V?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@std@@@std@@YAPEAUCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@PEAU12345@_K0AEAV?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@0@@Z @ 0x18033173C (--$_Uninitialized_copy_n@PEAUCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows.c)
 *     ??1?$_Uninitialized_backout_al@V?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@std@@@std@@QEAA@XZ @ 0x18033208C (--1-$_Uninitialized_backout_al@V-$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@.c)
 *     ?_Clear_and_reserve_geometric@?$vector@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@V?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@std@@@std@@AEAAX_K@Z @ 0x18033BB70 (-_Clear_and_reserve_geometric@-$vector@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Inter.c)
 *     ?_Tidy@?$vector@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@V?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@std@@@std@@AEAAXXZ @ 0x18033BDF0 (-_Tidy@-$vector@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@V-$allocat.c)
 *     ??$_Uninitialized_copy@PEAUCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@PEAU12345@V?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@std@@@std@@YAPEAUCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@PEAU12345@00AEAV?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@0@@Z @ 0x1803478A8 (--$_Uninitialized_copy@PEAUCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@.c)
 *     ??$_Uninitialized_move@PEAUCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@V?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@std@@@std@@YAPEAUCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@QEAU12345@0PEAU12345@AEAV?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@0@@Z @ 0x180347914 (--$_Uninitialized_move@PEAUCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@.c)
 *     ??1_Reallocation_guard@?$vector@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@V?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@std@@@std@@QEAA@XZ @ 0x180347BB4 (--1_Reallocation_guard@-$vector@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Win.c)
 *     ?_Change_array@?$vector@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@V?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@std@@@std@@AEAAXQEAUCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@_K1@Z @ 0x1803495DC (-_Change_array@-$vector@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@V-.c)
 * Callees:
 *     ??1CreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@QEAA@XZ @ 0x1803323FC (--1CreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@QEAA@XZ.c)
 */

void __fastcall std::_Destroy_range<std::allocator<Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours>>(
        Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours *this,
        Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours *a2)
{
  Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours *v3; // rbx

  if ( this != a2 )
  {
    v3 = this;
    do
    {
      Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours::~CreativeStepVisualDataForGuidedTours(v3);
      v3 = (Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours *)((char *)v3 + 112);
    }
    while ( v3 != a2 );
  }
}
