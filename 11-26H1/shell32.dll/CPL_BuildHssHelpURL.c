/*
 * XREFs of ?CPL_BuildHssHelpURL@@YAJPEAGI@Z
 * Callers:
 *     ?RealMessage@CControlPanelCategoryViewCallback@@UEAAJI_K_J@Z
 *     ?RealMessage@CControlPanelViewCallback@@UEAAJI_K_J@Z
 * Callees:
 *     ?SHFireHelpEntryDataPoint@@YAXPEBG@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 */

__int64 __fastcall CPL_BuildHssHelpURL(unsigned __int16 *a1)
{
  SHFireHelpEntryDataPoint(L"HELP_ENTRY_ID_CONTROL_PANEL_HELP");
  return StringCchCopyW(a1, 0x104uLL, L"mshelp://windows/?id=d031e17d-59aa-4862-9280-74a17bbb5d9c");
}
