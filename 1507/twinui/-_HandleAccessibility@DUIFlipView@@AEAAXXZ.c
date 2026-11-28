/*
 * XREFs of ?_HandleAccessibility@DUIFlipView@@AEAAXXZ @ 0x1804E9AE8
 * Callers:
 *     ?OnEvent@DUIFlipView@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1804E94E0 (-OnEvent@DUIFlipView@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@IEAAKXZ @ 0x1800ECCEC (-InternalRelease@-$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$GetProvider@UIRawElementProviderSimple@@@ElementProviderManager@DirectUI@@SAJPEAVElement@1@PEAPEAUIRawElementProviderSimple@@@Z @ 0x18027DC8C (--$GetProvider@UIRawElementProviderSimple@@@ElementProviderManager@DirectUI@@SAJPEAVElement@1@PE.c)
 */

void __fastcall DUIFlipView::_HandleAccessibility(DUIFlipView *this)
{
  __int64 v1; // rax
  const unsigned __int16 *AccDesc; // rax
  __int64 v4; // rax
  __int64 v5; // rcx
  volatile int *v6; // rdx
  IRawElementProviderSimple *pProvider; // [rsp+30h] [rbp+8h] BYREF
  struct DirectUI::Value *v8; // [rsp+38h] [rbp+10h] BYREF

  v1 = *((unsigned int *)this + 50);
  v8 = 0LL;
  AccDesc = DirectUI::Element::GetAccDesc(*(DirectUI::Element **)(*((_QWORD *)this + 28) + 8 * v1), &v8);
  DirectUI::Element::SetAccDesc(this, AccDesc);
  DirectUI::Value::Release(v8);
  v4 = *((unsigned int *)this + 50);
  v5 = *((_QWORD *)this + 28);
  pProvider = 0LL;
  DirectUI::ElementProviderManager::GetProvider<IRawElementProviderSimple>(
    *(_QWORD *)(v5 + 8 * v4),
    (__int64)&pProvider);
  UiaRaiseAutomationEvent(pProvider, 20000);
  Microsoft::WRL::ComPtr<IRawElementProviderSimple>::InternalRelease((_QWORD **)&pProvider, v6);
}
