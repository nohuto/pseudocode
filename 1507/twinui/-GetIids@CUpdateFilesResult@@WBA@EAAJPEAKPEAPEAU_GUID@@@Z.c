/*
 * XREFs of ?GetIids@CUpdateFilesResult@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x18015A740
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CUpdateFilesResult::GetIids(__int64 a1)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::IUpdateFilesResult,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IUpdateFilesResultInternal>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::GetIids(a1 - 16);
}
