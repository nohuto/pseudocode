/*
 * XREFs of ??$IsSubclassOf@VTouchScrollViewer@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z @ 0x18011EA00
 * Callers:
 *     ??$element_cast@VTouchScrollViewer@DirectUI@@@@YAPEAVTouchScrollViewer@DirectUI@@PEAVElement@1@@Z @ 0x18011E9CC (--$element_cast@VTouchScrollViewer@DirectUI@@@@YAPEAVTouchScrollViewer@DirectUI@@PEAVElement@1@@.c)
 * Callees:
 *     ?GetClassInfoW@CCommandBar@@UEAAPEAUIClassInfo@DirectUI@@XZ @ 0x180063ED0 (-GetClassInfoW@CCommandBar@@UEAAPEAUIClassInfo@DirectUI@@XZ.c)
 *     ?GetClassInfoW@CLauncherText@@UEAAPEAUIClassInfo@DirectUI@@XZ @ 0x180063F30 (-GetClassInfoW@CLauncherText@@UEAAPEAUIClassInfo@DirectUI@@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall IsSubclassOf<DirectUI::TouchScrollViewer>(CLauncherText *a1)
{
  struct DirectUI::IClassInfo *(__fastcall *v1)(CCommandBar *); // rdi
  struct DirectUI::IClassInfo *ClassInfoW; // rax
  struct DirectUI::IClassInfo *v3; // rsi
  __int64 ClassInfoPtr; // rax

  v1 = *(struct DirectUI::IClassInfo *(__fastcall **)(CCommandBar *))(*(_QWORD *)a1 + 280LL);
  if ( v1 == CLauncherText::GetClassInfoW )
  {
    ClassInfoW = CLauncherText::GetClassInfoW(a1);
  }
  else if ( v1 == CCommandBar::GetClassInfoW )
  {
    ClassInfoW = CCommandBar::GetClassInfoW(a1);
  }
  else
  {
    ClassInfoW = v1(a1);
  }
  v3 = ClassInfoW;
  ClassInfoPtr = DirectUI::TouchScrollViewer::GetClassInfoPtr();
  return (*(unsigned __int8 (__fastcall **)(struct DirectUI::IClassInfo *, __int64))(*(_QWORD *)v3 + 80LL))(
           v3,
           ClassInfoPtr);
}
