/*
 * XREFs of ?GetClassInfoW@CCommandBar@@UEAAPEAUIClassInfo@DirectUI@@XZ @ 0x180063ED0
 * Callers:
 *     ??$IsSubclassOf@VElement@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z @ 0x180109CD8 (--$IsSubclassOf@VElement@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z.c)
 *     ??$IsSubclassOf@VTouchScrollViewer@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z @ 0x18011EA00 (--$IsSubclassOf@VTouchScrollViewer@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

struct DirectUI::IClassInfo *__fastcall CCommandBar::GetClassInfoW(CCommandBar *this)
{
  return CCommandBar::Class;
}
