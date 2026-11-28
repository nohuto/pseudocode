/*
 * XREFs of ?OnListenedPropertyChanged@CLauncherPager@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x18029E490
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x1801EE414 (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 *     ?_EnableVerticalPaging@CLauncherPager@@AEAAX_N@Z @ 0x18029EBD0 (-_EnableVerticalPaging@CLauncherPager@@AEAAX_N@Z.c)
 */

void __fastcall CLauncherPager::OnListenedPropertyChanged(
        CLauncherPager *this,
        struct DirectUI::Element *a2,
        const struct DirectUI::PropertyInfo *a3,
        int a4)
{
  bool v5; // zf

  if ( DirectUI::PropNotify::IsEqual(
         a3,
         a4,
         (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))DirectUI::Element::ExtentProp) )
  {
    v5 = *((_BYTE *)this + 154) == 0;
    *((_BYTE *)this + 144) = 1;
    if ( v5 )
      CLauncherPager::_EnableVerticalPaging((CLauncherPager *)((char *)this - 32), 1);
  }
}
