/*
 * XREFs of ?_RaiseUiaDragEvents@CRearrangeBehavior@@AEAAXH@Z @ 0x18027EFC0
 * Callers:
 *     ?CancelRearrange@CRearrangeBehavior@@MEAAXXZ @ 0x18027E1F0 (-CancelRearrange@CRearrangeBehavior@@MEAAXXZ.c)
 *     ?CompleteRearrange@CRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z @ 0x18027E2F0 (-CompleteRearrange@CRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z.c)
 *     ?StartRearrange@CRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@IW4RearrangeFlags@@@Z @ 0x18027ECC0 (-StartRearrange@CRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@IW4RearrangeFlags@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@IEAAKXZ @ 0x1800ECCEC (-InternalRelease@-$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@IEAAKXZ.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ??$GetProvider@UIRawElementProviderSimple@@@ElementProviderManager@DirectUI@@SAJPEAVElement@1@PEAPEAUIRawElementProviderSimple@@@Z @ 0x18027DC8C (--$GetProvider@UIRawElementProviderSimple@@@ElementProviderManager@DirectUI@@SAJPEAVElement@1@PE.c)
 *     ?RaiseUiaPropertyChangedEvents@@YAXPEAVElement@DirectUI@@PEBUUiaChangedProperty@@_K@Z @ 0x180280C60 (-RaiseUiaPropertyChangedEvents@@YAXPEAVElement@DirectUI@@PEBUUiaChangedProperty@@_K@Z.c)
 */

void __fastcall CRearrangeBehavior::_RaiseUiaDragEvents(CRearrangeBehavior *this, EVENTID a2)
{
  char v4; // cl
  __int64 v5; // rcx
  volatile int *v6; // rdx
  int v7; // [rsp+20h] [rbp-40h] BYREF
  __int16 v8; // [rsp+28h] [rbp-38h]
  __int16 v9; // [rsp+30h] [rbp-30h]
  __int16 v10; // [rsp+40h] [rbp-20h]
  __int16 v11; // [rsp+48h] [rbp-18h]
  IRawElementProviderSimple *pProvider; // [rsp+70h] [rbp+10h] BYREF

  if ( *((_BYTE *)this + 126) )
  {
    memset_0(&v7, 0, 0x38uLL);
    v4 = *((_BYTE *)this + 49);
    v7 = 30138;
    v8 = 11;
    v9 = -1;
    if ( v4 )
      v9 = 0;
    v10 = 11;
    v11 = -1;
    if ( !v4 )
      v11 = 0;
    RaiseUiaPropertyChangedEvents(
      *((struct DirectUI::Element **)this + 5),
      (const struct UiaChangedProperty *)&v7,
      1uLL);
    v5 = *((_QWORD *)this + 5);
    pProvider = 0LL;
    if ( DirectUI::ElementProviderManager::GetProvider<IRawElementProviderSimple>(v5, (__int64)&pProvider) >= 0 )
      UiaRaiseAutomationEvent(pProvider, a2);
    Microsoft::WRL::ComPtr<IRawElementProviderSimple>::InternalRelease((_QWORD **)&pProvider, v6);
  }
}
