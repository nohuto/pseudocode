/*
 * XREFs of ?GetPatternProvider@CPlaceModeButtonAcc@@UEAAJHPEAPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIRawElementProviderSimple@@UIRawElementProviderFragment@@UIInvokeProvider@@UIPlaceModeButtonAcc@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIRawElementProviderSimple@@UIRawElementProviderFragment@@UIInvokeProvider@@UIPlaceModeButtonAcc@@@123@AEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall CPlaceModeButtonAcc::GetPatternProvider(CPlaceModeButtonAcc *this, int a2, struct IUnknown **a3)
{
  *a3 = 0LL;
  if ( *((_BYTE *)this + 40) && a2 == 10000 )
  {
    return Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IRawElementProviderSimple,IRawElementProviderFragment,IInvokeProvider,IPlaceModeButtonAcc>>(
             (__int64)this,
             &GUID_00000000_0000_0000_c000_000000000046,
             a3);
  }
  else
  {
    return 2147746308LL;
  }
}
