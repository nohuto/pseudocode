/*
 * XREFs of ??4CreativeVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@QEAAAEAU01234@AEBU01234@@Z @ 0x180332644
 * Callers:
 *     ?RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG000@Z @ 0x1803369DC (-RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG000@Z.c)
 * Callees:
 *     ??4hstring@winrt@@QEAAAEAU01@AEBU01@@Z @ 0x18032573C (--4hstring@winrt@@QEAAAEAU01@AEBU01@@Z.c)
 *     ??$_Assign_counted_range@PEAUCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@?$vector@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@V?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@std@@@std@@AEAAXPEAUCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@_K@Z @ 0x1803315A8 (--$_Assign_counted_range@PEAUCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::CreativeVisualDataForGuidedTours::operator=(
        __int64 a1,
        __int64 a2)
{
  *(_BYTE *)a1 = *(_BYTE *)a2;
  *(_DWORD *)(a1 + 4) = *(_DWORD *)(a2 + 4);
  *(_DWORD *)(a1 + 8) = *(_DWORD *)(a2 + 8);
  *(_DWORD *)(a1 + 12) = *(_DWORD *)(a2 + 12);
  *(_BYTE *)(a1 + 16) = *(_BYTE *)(a2 + 16);
  winrt::hstring::operator=((_QWORD *)(a1 + 24), (winrt::impl **)(a2 + 24));
  winrt::hstring::operator=((_QWORD *)(a1 + 32), (winrt::impl **)(a2 + 32));
  winrt::hstring::operator=((_QWORD *)(a1 + 40), (winrt::impl **)(a2 + 40));
  winrt::hstring::operator=((_QWORD *)(a1 + 48), (winrt::impl **)(a2 + 48));
  winrt::hstring::operator=((_QWORD *)(a1 + 56), (winrt::impl **)(a2 + 56));
  winrt::hstring::operator=((_QWORD *)(a1 + 64), (winrt::impl **)(a2 + 64));
  if ( a1 + 72 != a2 + 72 )
    std::vector<Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours>::_Assign_counted_range<Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours *>(
      (__int64 *)(a1 + 72),
      *(struct Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours **)(a2 + 72),
      0x6DB6DB6DB6DB6DB7LL * ((__int64)(*(_QWORD *)(a2 + 80) - *(_QWORD *)(a2 + 72)) >> 4));
  return a1;
}
