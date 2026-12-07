/*
 * XREFs of ??1?$unique_ptr@USnapshot@TextUIThemeManager@KeyboardHosting@@U?$default_delete@USnapshot@TextUIThemeManager@KeyboardHosting@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ??R?$default_delete@VTextUIThemeManager@KeyboardHosting@@@std@@QEBAXPEAVTextUIThemeManager@KeyboardHosting@@@Z
 * Callees:
 *     ??1Snapshot@TextUIThemeManager@KeyboardHosting@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void __fastcall std::unique_ptr<KeyboardHosting::TextUIThemeManager::Snapshot>::~unique_ptr<KeyboardHosting::TextUIThemeManager::Snapshot>(
        KeyboardHosting::TextUIThemeManager::Snapshot **a1)
{
  KeyboardHosting::TextUIThemeManager::Snapshot *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    KeyboardHosting::TextUIThemeManager::Snapshot::~Snapshot(*a1);
    operator delete(v1, (const struct std::nothrow_t *)0x490);
  }
}
