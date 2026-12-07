/*
 * XREFs of ??$emplace_back@AEAURect@Foundation@Windows@@@?$vector@URect@Foundation@Windows@@V?$allocator@URect@Foundation@Windows@@@std@@@std@@QEAAAEAURect@Foundation@Windows@@AEAU234@@Z
 * Callers:
 *     ?GetGuidedSnapAssistRegions@SnapFlyoutHost@@QEAA?AV?$vector@URect@Foundation@Windows@@V?$allocator@URect@Foundation@Windows@@@std@@@std@@XZ
 *     ?Show@TouchKeyboardExperienceManager2@@UEAAJIURect@Foundation@Windows@@PEAUIViewOptions@KeyboardHosting@Shell@Internal@4@@Z
 *     ?Show@TouchKeyboardExperienceManager@@UEAAJIURect@Foundation@Windows@@PEAUIViewOptions@KeyboardHosting@Shell@Internal@4@@Z
 *     ?SnapWindow@DesktopSnapLayoutManager@implementation@SnapComponent@Shell@Internal@Windows@winrt@@QEAAX_KAEBURect@Foundation@67@U?$array_view@$$CBURect@Foundation@Windows@winrt@@@7@@Z
 * Callees:
 *     ??$_Emplace_reallocate@UtagRECT@@@?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@AEAAPEAUtagRECT@@QEAU2@$$QEAU2@@Z
 */

char *__fastcall std::vector<Windows::Foundation::Rect>::emplace_back<Windows::Foundation::Rect &>(
        __int64 a1,
        __int128 *a2)
{
  __int128 *v3; // rdx
  __int64 v4; // rdx

  v3 = *(__int128 **)(a1 + 8);
  if ( v3 == *(__int128 **)(a1 + 16) )
  {
    return std::vector<tagRECT>::_Emplace_reallocate<tagRECT>((void **)a1, (__int64)v3, a2);
  }
  *v3 = *a2;
  v4 = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 8) = v4 + 16;
  return (char *)v4;
}
