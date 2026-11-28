/*
 * XREFs of ?Uncloak@CStartExperienceManager@@UEAAJXZ @ 0x18001D550
 * Callers:
 *     ?OnStartShown@XamlLauncherState@@QEAAJPEAUIStartExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Z @ 0x18001BE60 (-OnStartShown@XamlLauncherState@@QEAAJPEAUIStartExperienceManager@Experience@Shell@Internal@Wind.c)
 * Callees:
 *     ?Uncloak@CSingleViewShellExperience@@QEAAJXZ @ 0x180018B10 (-Uncloak@CSingleViewShellExperience@@QEAAJXZ.c)
 */

__int64 __fastcall CStartExperienceManager::Uncloak(HWND *this)
{
  int pvAttribute; // [rsp+30h] [rbp+8h] BYREF

  pvAttribute = 0;
  DwmSetWindowAttribute(this[77], 0xDu, &pvAttribute, 4u);
  return CSingleViewShellExperience::Uncloak((CSingleViewShellExperience *)(this + 32));
}
