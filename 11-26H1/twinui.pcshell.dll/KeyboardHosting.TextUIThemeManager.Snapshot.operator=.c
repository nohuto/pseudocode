/*
 * XREFs of ??4Snapshot@TextUIThemeManager@KeyboardHosting@@QEAAAEAU012@$$QEAU012@@Z
 * Callers:
 *     ?RefreshFromRegistryAndPublish@TextUIThemeManager@KeyboardHosting@@QEAA?AUTextUIThemeRefreshResult@2@XZ
 * Callees:
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??4StringPair@Snapshot@TextUIThemeManager@KeyboardHosting@@QEAAAEAU0123@$$QEAU0123@@Z
 */

__int64 __fastcall KeyboardHosting::TextUIThemeManager::Snapshot::operator=(__int64 a1, __int64 a2)
{
  *(_QWORD *)a1 = *(_QWORD *)a2;
  *(_QWORD *)(a1 + 8) = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(a2 + 16);
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(a2 + 24);
  *(_WORD *)(a1 + 32) = *(_WORD *)(a2 + 32);
  std::wstring::operator=((_OWORD *)(a1 + 40), a2 + 40);
  std::wstring::operator=((_OWORD *)(a1 + 72), a2 + 72);
  KeyboardHosting::TextUIThemeManager::Snapshot::StringPair::operator=((_OWORD *)(a1 + 104), a2 + 104);
  KeyboardHosting::TextUIThemeManager::Snapshot::StringPair::operator=((_OWORD *)(a1 + 168), a2 + 168);
  KeyboardHosting::TextUIThemeManager::Snapshot::StringPair::operator=((_OWORD *)(a1 + 232), a2 + 232);
  KeyboardHosting::TextUIThemeManager::Snapshot::StringPair::operator=((_OWORD *)(a1 + 296), a2 + 296);
  KeyboardHosting::TextUIThemeManager::Snapshot::StringPair::operator=((_OWORD *)(a1 + 360), a2 + 360);
  KeyboardHosting::TextUIThemeManager::Snapshot::StringPair::operator=((_OWORD *)(a1 + 424), a2 + 424);
  KeyboardHosting::TextUIThemeManager::Snapshot::StringPair::operator=((_OWORD *)(a1 + 488), a2 + 488);
  KeyboardHosting::TextUIThemeManager::Snapshot::StringPair::operator=((_OWORD *)(a1 + 552), a2 + 552);
  KeyboardHosting::TextUIThemeManager::Snapshot::StringPair::operator=((_OWORD *)(a1 + 616), a2 + 616);
  KeyboardHosting::TextUIThemeManager::Snapshot::StringPair::operator=((_OWORD *)(a1 + 680), a2 + 680);
  KeyboardHosting::TextUIThemeManager::Snapshot::StringPair::operator=((_OWORD *)(a1 + 744), a2 + 744);
  KeyboardHosting::TextUIThemeManager::Snapshot::StringPair::operator=((_OWORD *)(a1 + 808), a2 + 808);
  KeyboardHosting::TextUIThemeManager::Snapshot::StringPair::operator=((_OWORD *)(a1 + 872), a2 + 872);
  KeyboardHosting::TextUIThemeManager::Snapshot::StringPair::operator=((_OWORD *)(a1 + 936), a2 + 936);
  KeyboardHosting::TextUIThemeManager::Snapshot::StringPair::operator=((_OWORD *)(a1 + 1000), a2 + 1000);
  KeyboardHosting::TextUIThemeManager::Snapshot::StringPair::operator=((_OWORD *)(a1 + 1064), a2 + 1064);
  *(_QWORD *)(a1 + 1128) = *(_QWORD *)(a2 + 1128);
  *(_DWORD *)(a1 + 1136) = *(_DWORD *)(a2 + 1136);
  *(_QWORD *)(a1 + 1140) = *(_QWORD *)(a2 + 1140);
  *(_DWORD *)(a1 + 1148) = *(_DWORD *)(a2 + 1148);
  *(_QWORD *)(a1 + 1152) = *(_QWORD *)(a2 + 1152);
  *(_DWORD *)(a1 + 1160) = *(_DWORD *)(a2 + 1160);
  *(_WORD *)(a1 + 1164) = *(_WORD *)(a2 + 1164);
  *(_BYTE *)(a1 + 1166) = *(_BYTE *)(a2 + 1166);
  return a1;
}
