/*
 * XREFs of ??R?$default_delete@VTextUIThemeManager@KeyboardHosting@@@std@@QEBAXPEAVTextUIThemeManager@KeyboardHosting@@@Z
 * Callers:
 *     ??1?$unique_ptr@VTextUIThemeManager@KeyboardHosting@@U?$default_delete@VTextUIThemeManager@KeyboardHosting@@@std@@@std@@QEAA@XZ
 *     ?InitializeTabTipAdapter@TouchKeyboardExperienceManager2@@AEAAJXZ
 * Callees:
 *     ??1?$unique_ptr@USnapshot@TextUIThemeManager@KeyboardHosting@@U?$default_delete@USnapshot@TextUIThemeManager@KeyboardHosting@@@std@@@std@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void __fastcall std::default_delete<KeyboardHosting::TextUIThemeManager>::operator()(
        __int64 a1,
        KeyboardHosting::TextUIThemeManager::Snapshot **a2)
{
  if ( a2 )
  {
    std::unique_ptr<KeyboardHosting::TextUIThemeManager::Snapshot>::~unique_ptr<KeyboardHosting::TextUIThemeManager::Snapshot>(a2 + 1);
    operator delete(a2, (const struct std::nothrow_t *)0x10);
  }
}
