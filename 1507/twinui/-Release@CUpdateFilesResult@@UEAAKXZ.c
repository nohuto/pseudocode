/*
 * XREFs of ?Release@CUpdateFilesResult@@UEAAKXZ @ 0x18040B070
 * Callers:
 *     ?Release@CUpdateFilesResult@@W7EAAKXZ @ 0x18015B430 (-Release@CUpdateFilesResult@@W7EAAKXZ.c)
 *     ?Release@CUpdateFilesResult@@WBA@EAAKXZ @ 0x18015B440 (-Release@CUpdateFilesResult@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CUpdateFilesResult::Release(volatile signed __int64 *this, volatile int *a2)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Actions::IActionHandler,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Actions::IHostedActionHandler,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(
           this,
           a2);
}
