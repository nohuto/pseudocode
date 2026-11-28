/*
 * XREFs of ?GetClassInfoW@CLauncherText@@UEAAPEAUIClassInfo@DirectUI@@XZ @ 0x180063F30
 * Callers:
 *     ??$IsSubclassOf@VTouchScrollViewer@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z @ 0x18011EA00 (--$IsSubclassOf@VTouchScrollViewer@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

struct DirectUI::IClassInfo *__fastcall CLauncherText::GetClassInfoW(CLauncherText *this)
{
  return CLauncherText::s_pClassInfo;
}
