/*
 * XREFs of ?SetTipPointsSharedSection@?$CSynchronousSuperWetInkGeneratedT@VCSynchronousSuperWetInk@@VCSuperWetSource@@@@QEAAJPEAVCSharedSectionBase@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ??$ReplaceNotifier@VCSceneMaterialInput@@@CResource@@QEAAXPEAPEAVCSceneMaterialInput@@PEAV1@@Z
 *     ?OnPropertyChanged@CSynchronousSuperWetInk@@QEAAXXZ
 */

__int64 __fastcall CSynchronousSuperWetInkGeneratedT<CSynchronousSuperWetInk,CSuperWetSource>::SetTipPointsSharedSection(
        struct CResource **this,
        struct CResource *a2)
{
  if ( a2 != this[24] )
  {
    CResource::ReplaceNotifier<CSceneMaterialInput>((CResource *)this, this + 24, a2);
    CSynchronousSuperWetInk::OnPropertyChanged((CSynchronousSuperWetInk *)this);
  }
  return 0LL;
}
