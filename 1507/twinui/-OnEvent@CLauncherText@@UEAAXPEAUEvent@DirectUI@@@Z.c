/*
 * XREFs of ?OnEvent@CLauncherText@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18057E350
 * Callers:
 *     <none>
 * Callees:
 *     ?SetContrastMode@CLauncherText@@QEAAJW4MODE@LauncherContrastMode@@@Z @ 0x18057E398 (-SetContrastMode@CLauncherText@@QEAAJW4MODE@LauncherContrastMode@@@Z.c)
 */

void __fastcall CLauncherText::OnEvent(CLauncherText *this, enum MODE *a2)
{
  if ( *((_DWORD *)a2 + 5) == 4 && *((_QWORD *)a2 + 1) == BackgroundColorChangeEventType )
    CLauncherText::SetContrastMode(this, a2[8]);
  DirectUI::RichText::OnEvent(this, (struct DirectUI::Event *)a2);
}
