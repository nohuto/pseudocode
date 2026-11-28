/*
 * XREFs of ?Register@CRudeWindowManager@@UEAAJPEAUIRudeWindowManagerEvents@@PEAK@Z @ 0x1800C6F70
 * Callers:
 *     ?SubscribeToServices@CEdgeUiManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800C1220 (-SubscribeToServices@CEdgeUiManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CRudeWindowManager::Register(
        CRudeWindowManager *this,
        struct IRudeWindowManagerEvents *a2,
        unsigned int *a3)
{
  *a3 = 0;
  return CEventSource<IRudeWindowManagerEvents>::Advise((char *)this + 56, a2);
}
