/*
 * XREFs of ??1?$ComPtr@UIApplicationStateChangeOutOfProcNotificationService@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     __anonymous_namespace_::GetApplicationState_::_1_::dtor$1
 *     __anonymous_namespace_::TerminateStickyApplication_::_1_::dtor$0
 *     _NotesManager::_RegisterForApplicationStateChanges_::_1_::dtor$0
 *     _NotesManager::_UnregisterForApplicationStateChanges_::_1_::dtor$0
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIApplicationStateChangeOutOfProcNotificationService@@@WRL@Microsoft@@IEAAKXZ
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<IApplicationStateChangeOutOfProcNotificationService>::~ComPtr<IApplicationStateChangeOutOfProcNotificationService>(
        __int64 *a1)
{
  return Microsoft::WRL::ComPtr<IApplicationStateChangeOutOfProcNotificationService>::InternalRelease(a1);
}
