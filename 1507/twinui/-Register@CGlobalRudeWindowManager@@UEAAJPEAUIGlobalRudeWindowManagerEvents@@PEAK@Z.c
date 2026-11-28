/*
 * XREFs of ?Register@CGlobalRudeWindowManager@@UEAAJPEAUIGlobalRudeWindowManagerEvents@@PEAK@Z @ 0x1800C70B0
 * Callers:
 *     ?SubscribeToServices@CRudeWindowManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800C6E90 (-SubscribeToServices@CRudeWindowManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CGlobalRudeWindowManager::Register(
        CGlobalRudeWindowManager *this,
        struct IGlobalRudeWindowManagerEvents *a2,
        unsigned int *a3)
{
  *a3 = 0;
  return CEventSource<IRudeWindowManagerEvents>::Advise((char *)this + 72, a2);
}
