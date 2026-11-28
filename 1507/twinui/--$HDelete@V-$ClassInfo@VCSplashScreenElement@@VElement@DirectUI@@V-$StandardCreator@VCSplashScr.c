/*
 * XREFs of ??$HDelete@V?$ClassInfo@VCSplashScreenElement@@VElement@DirectUI@@V?$StandardCreator@VCSplashScreenElement@@@3@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VCSplashScreenElement@@VElement@DirectUI@@V?$StandardCreator@VCSplashScreenElement@@@3@@0@@Z @ 0x18000FA98
 * Callers:
 *     ?Create@?$ClassInfo@VCSplashScreenElement@@VElement@DirectUI@@V?$StandardCreator@VCSplashScreenElement@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBG_NPEBQEBUPropertyInfo@2@IPEAPEAV12@@Z @ 0x18000F9EC (-Create@-$ClassInfo@VCSplashScreenElement@@VElement@DirectUI@@V-$StandardCreator@VCSplashScreenE.c)
 *     ?Destroy@?$ClassInfo@VCSplashScreenElement@@VElement@DirectUI@@V?$StandardCreator@VCSplashScreenElement@@@3@@DirectUI@@UEAAXXZ @ 0x18000FB30 (-Destroy@-$ClassInfo@VCSplashScreenElement@@VElement@DirectUI@@V-$StandardCreator@VCSplashScreen.c)
 * Callees:
 *     ??_E?$ClassInfo@VCSplashScreenElement@@VElement@DirectUI@@V?$StandardCreator@VCSplashScreenElement@@@3@@DirectUI@@UEAAPEAXI@Z @ 0x18000FAE0 (--_E-$ClassInfo@VCSplashScreenElement@@VElement@DirectUI@@V-$StandardCreator@VCSplashScreenEleme.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall DirectUI::HDelete<DirectUI::ClassInfo<CSplashScreenElement,DirectUI::Element,DirectUI::StandardCreator<CSplashScreenElement>>>(
        DirectUI *this)
{
  void (__fastcall *v2)(DirectUI *, _QWORD); // rdi
  void *v3; // rdx

  v2 = *(void (__fastcall **)(DirectUI *, _QWORD))(*(_QWORD *)this + 144LL);
  if ( (char *)v2 == (char *)DirectUI::ClassInfo<CSplashScreenElement,DirectUI::Element,DirectUI::StandardCreator<CSplashScreenElement>>::`vector deleting destructor' )
    DirectUI::ClassInfo<CSplashScreenElement,DirectUI::Element,DirectUI::StandardCreator<CSplashScreenElement>>::`vector deleting destructor'(
      this,
      0LL);
  else
    v2(this, 0LL);
  DirectUI::HFree(this, v3);
}
