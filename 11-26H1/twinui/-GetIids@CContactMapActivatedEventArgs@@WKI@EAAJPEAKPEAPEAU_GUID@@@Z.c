/*
 * XREFs of ?GetIids@CContactMapActivatedEventArgs@@WKI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1801AED30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CContactMapActivatedEventArgs::GetIids(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IContactActivatedEventArgs,Windows::ApplicationModel::Activation::IContactMapActivatedEventArgs>::GetIids(
           a1 - 168,
           a2,
           a3);
}
