/*
 * XREFs of ?_FireAutomationEvents@CCommandBar@@AEAAX_N@Z @ 0x1802E2BBC
 * Callers:
 *     ?_OnAnimationComplete@CCommandBar@@AEAAXPEAUTriggeredAnimationCompleteEvent@DirectUI@@@Z @ 0x1802E3024 (-_OnAnimationComplete@CCommandBar@@AEAAXPEAUTriggeredAnimationCompleteEvent@DirectUI@@@Z.c)
 *     ?_OnHide@CCommandBar@@AEAAXXZ @ 0x1802E32C4 (-_OnHide@CCommandBar@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@IEAAKXZ @ 0x1800ECCEC (-InternalRelease@-$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$GetProvider@UIRawElementProviderSimple@@@ElementProviderManager@DirectUI@@SAJPEAVElement@1@PEAPEAUIRawElementProviderSimple@@@Z @ 0x18027DC8C (--$GetProvider@UIRawElementProviderSimple@@@ElementProviderManager@DirectUI@@SAJPEAVElement@1@PE.c)
 */

void __fastcall CCommandBar::_FireAutomationEvents(CCommandBar *this, char a2)
{
  volatile int *v3; // rdx
  IRawElementProviderSimple *pProvider; // [rsp+40h] [rbp+18h] BYREF

  pProvider = 0LL;
  if ( DirectUI::ElementProviderManager::GetProvider<IRawElementProviderSimple>((__int64)this, (__int64)&pProvider) >= 0 )
    UiaRaiseAutomationEvent(pProvider, a2 != 0 ? 20003 : 20007);
  Microsoft::WRL::ComPtr<IRawElementProviderSimple>::InternalRelease((_QWORD **)&pProvider, v3);
}
