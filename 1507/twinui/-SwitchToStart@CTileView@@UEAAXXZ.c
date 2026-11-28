/*
 * XREFs of ?SwitchToStart@CTileView@@UEAAXXZ @ 0x1802D2540
 * Callers:
 *     <none>
 * Callees:
 *     ??$HNew@USwitchLauncherAppsViewEvent@@@DirectUI@@YAPEAUSwitchLauncherAppsViewEvent@@XZ @ 0x18029DD38 (--$HNew@USwitchLauncherAppsViewEvent@@@DirectUI@@YAPEAUSwitchLauncherAppsViewEvent@@XZ.c)
 */

void __fastcall CTileView::SwitchToStart(DirectUI::Element **this)
{
  struct _GUID *v2; // rax

  v2 = (struct _GUID *)DirectUI::HNew<SwitchLauncherAppsViewEvent>();
  if ( v2 )
  {
    v2[2] = VIEW_GUID_START;
    DirectUI::Element::_PostEvent(this[37], (struct DirectUI::Event *)v2, 33784);
  }
}
