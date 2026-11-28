/*
 * XREFs of ?CPL_BuildHssHelpURL@@YAJPEAGI@Z @ 0x1803714A4
 * Callers:
 *     ?RealMessage@CControlPanelViewCallback@@UEAAJI_K_J@Z @ 0x1803E97F0 (-RealMessage@CControlPanelViewCallback@@UEAAJI_K_J@Z.c)
 *     ?RealMessage@CControlPanelCategoryViewCallback@@UEAAJI_K_J@Z @ 0x1803FF7D0 (-RealMessage@CControlPanelCategoryViewCallback@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?SHFireHelpEntryDataPoint@@YAXPEBG@Z @ 0x1802C5640 (-SHFireHelpEntryDataPoint@@YAXPEBG@Z.c)
 */

__int64 __fastcall CPL_BuildHssHelpURL(unsigned __int16 *a1)
{
  SHFireHelpEntryDataPoint(L"HELP_ENTRY_ID_CONTROL_PANEL_HELP");
  return StringCchCopyW(a1, 0x104uLL, L"mshelp://windows/?id=d031e17d-59aa-4862-9280-74a17bbb5d9c");
}
