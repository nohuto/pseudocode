/*
 * XREFs of ?GetIids@CCurrentLocationRequest@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1802A0720
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCurrentLocationRequest::GetIids(__int64 a1, _DWORD *a2, GUID **a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::ICurrentLocationRequest,CDeferrableRequest<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral>>::GetIids(
           a1 - 16,
           a2,
           a3);
}
