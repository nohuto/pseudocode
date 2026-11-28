/*
 * XREFs of ??$_Assign_counted_range@PEAUCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@?$vector@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@V?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@std@@@std@@AEAAXPEAUCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@_K@Z @ 0x1803315A8
 * Callers:
 *     ??4CreativeVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@QEAAAEAU01234@AEBU01234@@Z @ 0x180332644 (--4CreativeVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@QEAAAEAU01234@AEBU01234@@Z.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@std@@@std@@YAXPEAUCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@QEAU12345@AEAV?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@0@@Z @ 0x1803316A0 (--$_Destroy_range@V-$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Wind.c)
 *     ??$_Uninitialized_copy_n@PEAUCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@V?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@std@@@std@@YAPEAUCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@PEAU12345@_K0AEAV?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@0@@Z @ 0x18033173C (--$_Uninitialized_copy_n@PEAUCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows.c)
 *     ??4CreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@QEAAAEAU01234@AEBU01234@@Z @ 0x180332578 (--4CreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@QEAAAEAU01234@AEBU01234@.c)
 *     ?_Clear_and_reserve_geometric@?$vector@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@V?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@std@@@std@@AEAAX_K@Z @ 0x18033BB70 (-_Clear_and_reserve_geometric@-$vector@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Inter.c)
 */

__int64 __fastcall std::vector<Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours>::_Assign_counted_range<Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours *>(
        __int64 *a1,
        struct Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours *a2,
        unsigned __int64 a3)
{
  __int64 v3; // rbx
  unsigned __int64 v5; // rdi
  __int64 v7; // r8
  Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours *i; // rbp
  __int64 result; // rax

  v3 = *a1;
  v5 = a3;
  if ( a3 > 0x6DB6DB6DB6DB6DB7LL * ((a1[2] - *a1) >> 4) )
  {
    std::vector<Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours>::_Clear_and_reserve_geometric(
      a1,
      a3);
LABEL_10:
    result = std::_Uninitialized_copy_n<Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours *>(a2);
    i = (Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours *)result;
    goto LABEL_7;
  }
  v7 = a1[1];
  if ( v5 > 0x6DB6DB6DB6DB6DB7LL * ((v7 - v3) >> 4) )
  {
    while ( v3 != v7 )
    {
      Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours::operator=(v3, a2);
      v7 = a1[1];
      v3 += 112LL;
      a2 = (struct Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours *)((char *)a2 + 112);
    }
    goto LABEL_10;
  }
  for ( i = (Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours *)(v3 + 112 * v5); v5; --v5 )
  {
    Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours::operator=(v3, a2);
    v3 += 112LL;
    a2 = (struct Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours *)((char *)a2 + 112);
  }
  result = std::_Destroy_range<std::allocator<Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours>>(i);
LABEL_7:
  a1[1] = (__int64)i;
  return result;
}
