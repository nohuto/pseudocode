/*
 * XREFs of ??0TextUIThemeManager@KeyboardHosting@@QEAA@AEAUIShellPreferenceSink@1@@Z
 * Callers:
 *     ?InitializeTabTipAdapter@TouchKeyboardExperienceManager2@@AEAAJXZ
 * Callees:
 *     ??0Snapshot@TextUIThemeManager@KeyboardHosting@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     memset_0
 */

KeyboardHosting::TextUIThemeManager *__fastcall KeyboardHosting::TextUIThemeManager::TextUIThemeManager(
        KeyboardHosting::TextUIThemeManager *this,
        struct KeyboardHosting::IShellPreferenceSink *a2)
{
  void *v3; // rbx

  *(_QWORD *)this = a2;
  v3 = operator new(1168LL);
  memset_0(v3, 0, 0x490uLL);
  *((_QWORD *)this + 1) = KeyboardHosting::TextUIThemeManager::Snapshot::Snapshot((KeyboardHosting::TextUIThemeManager::Snapshot *)v3);
  return this;
}
