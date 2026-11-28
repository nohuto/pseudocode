/*
 * XREFs of ??4CreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@QEAAAEAU01234@AEBU01234@@Z @ 0x180332578
 * Callers:
 *     ??$_Assign_counted_range@PEAUCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@?$vector@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@V?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@std@@@std@@AEAAXPEAUCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@_K@Z @ 0x1803315A8 (--$_Assign_counted_range@PEAUCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows.c)
 * Callees:
 *     ??4hstring@winrt@@QEAAAEAU01@AEBU01@@Z @ 0x18032573C (--4hstring@winrt@@QEAAAEAU01@AEBU01@@Z.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours::operator=(
        __int64 a1,
        __int64 a2)
{
  winrt::hstring::operator=((_QWORD *)a1, (winrt::impl **)a2);
  winrt::hstring::operator=((_QWORD *)(a1 + 8), (winrt::impl **)(a2 + 8));
  winrt::hstring::operator=((_QWORD *)(a1 + 16), (winrt::impl **)(a2 + 16));
  winrt::hstring::operator=((_QWORD *)(a1 + 24), (winrt::impl **)(a2 + 24));
  winrt::hstring::operator=((_QWORD *)(a1 + 32), (winrt::impl **)(a2 + 32));
  winrt::hstring::operator=((_QWORD *)(a1 + 40), (winrt::impl **)(a2 + 40));
  winrt::hstring::operator=((_QWORD *)(a1 + 48), (winrt::impl **)(a2 + 48));
  winrt::hstring::operator=((_QWORD *)(a1 + 56), (winrt::impl **)(a2 + 56));
  winrt::hstring::operator=((_QWORD *)(a1 + 64), (winrt::impl **)(a2 + 64));
  winrt::hstring::operator=((_QWORD *)(a1 + 72), (winrt::impl **)(a2 + 72));
  *(_BYTE *)(a1 + 80) = *(_BYTE *)(a2 + 80);
  winrt::hstring::operator=((_QWORD *)(a1 + 88), (winrt::impl **)(a2 + 88));
  winrt::hstring::operator=((_QWORD *)(a1 + 96), (winrt::impl **)(a2 + 96));
  winrt::hstring::operator=((_QWORD *)(a1 + 104), (winrt::impl **)(a2 + 104));
  return a1;
}
