/*
 * XREFs of ?OnPropertyChanging@CLauncherText@@UEAA_NPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x18012D8E0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetMode@LauncherContrastMode@@YA?AW4MODE@1@XZ @ 0x18057AE40 (-GetMode@LauncherContrastMode@@YA-AW4MODE@1@XZ.c)
 *     ?SetContrastMode@CLauncherText@@QEAAJW4MODE@LauncherContrastMode@@@Z @ 0x18057E398 (-SetContrastMode@CLauncherText@@QEAAJW4MODE@LauncherContrastMode@@@Z.c)
 */

bool __fastcall CLauncherText::OnPropertyChanging(
        CLauncherText *this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  LauncherContrastMode *v9; // rcx
  enum MODE Mode; // eax

  if ( a2 == DirectUI::Element::ContentProp() && (*((_DWORD *)a2 + 2) & 3) == a3 && *((_BYTE *)this + 320) )
  {
    Mode = LauncherContrastMode::GetMode(v9);
    CLauncherText::SetContrastMode(this, Mode);
  }
  return DirectUI::Element::OnPropertyChanging(this, a2, a3, a4, a5);
}
