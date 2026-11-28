/*
 * XREFs of ??_E?$ClassInfo@VCSplashScreenElement@@VElement@DirectUI@@V?$StandardCreator@VCSplashScreenElement@@@3@@DirectUI@@UEAAPEAXI@Z @ 0x18000FAE0
 * Callers:
 *     ??$HDelete@V?$ClassInfo@VCSplashScreenElement@@VElement@DirectUI@@V?$StandardCreator@VCSplashScreenElement@@@3@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VCSplashScreenElement@@VElement@DirectUI@@V?$StandardCreator@VCSplashScreenElement@@@3@@0@@Z @ 0x18000FA98 (--$HDelete@V-$ClassInfo@VCSplashScreenElement@@VElement@DirectUI@@V-$StandardCreator@VCSplashScr.c)
 * Callees:
 *     <none>
 */

DirectUI::ClassInfoBase *__fastcall DirectUI::ClassInfo<CSplashScreenElement,DirectUI::Element,DirectUI::StandardCreator<CSplashScreenElement>>::`vector deleting destructor'(
        DirectUI::ClassInfoBase *a1,
        char a2)
{
  DirectUI::ClassInfoBase::~ClassInfoBase(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
