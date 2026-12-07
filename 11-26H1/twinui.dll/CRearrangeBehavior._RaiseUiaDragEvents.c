/*
 * XREFs of ?_RaiseUiaDragEvents@CRearrangeBehavior@@AEAAXH@Z
 * Callers:
 *     ?CancelRearrange@CRearrangeBehavior@@MEAAXXZ
 *     ?CompleteRearrange@CRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z
 *     ?StartRearrange@CRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@IW4RearrangeFlags@@@Z
 * Callees:
 *     ??$GetProvider@UIRawElementProviderSimple@@@ElementProviderManager@DirectUI@@SAJPEAVElement@1@PEAPEAUIRawElementProviderSimple@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RaiseUiaPropertyChangedEvents@@YAXPEAVElement@DirectUI@@PEBUUiaChangedProperty@@_K@Z
 */

void __fastcall CRearrangeBehavior::_RaiseUiaDragEvents(
        CRearrangeBehavior *this,
        EVENTID a2,
        IRawElementProviderSimple *a3)
{
  struct DirectUI::Element *v5; // rcx
  __int128 v6; // [rsp+20h] [rbp-40h] BYREF
  __int128 v7; // [rsp+30h] [rbp-30h]
  __int128 v8; // [rsp+40h] [rbp-20h]
  __int64 v9; // [rsp+50h] [rbp-10h]
  IRawElementProviderSimple *pProvider; // [rsp+70h] [rbp+10h] BYREF

  if ( *((_BYTE *)this + 130) )
  {
    v6 = 0LL;
    v9 = 0LL;
    v8 = 0LL;
    WORD4(v6) = 11;
    LOWORD(v8) = 11;
    v7 = 0LL;
    LODWORD(v6) = 30138;
    if ( *((_BYTE *)this + 49) )
    {
      LOWORD(v7) = 0;
      WORD4(v8) = -1;
    }
    else
    {
      WORD4(v8) = 0;
      LOWORD(v7) = -1;
    }
    RaiseUiaPropertyChangedEvents(*((struct DirectUI::Element **)this + 5), (const struct UiaChangedProperty *)&v6, a3);
    v5 = (struct DirectUI::Element *)*((_QWORD *)this + 5);
    pProvider = 0LL;
    if ( (int)DirectUI::ElementProviderManager::GetProvider<IRawElementProviderSimple>(v5, &pProvider) >= 0 )
    {
      UiaRaiseAutomationEvent(pProvider, a2);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pProvider);
  }
}
