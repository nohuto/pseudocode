/*
 * XREFs of ??1?$ComPtr@UIApplicationStateChangeOutOfProcNotificationService@@@WRL@Microsoft@@QEAA@XZ @ 0x1800FD8D0
 * Callers:
 *     _NotesManager::_UnregisterForApplicationStateChanges_::_1_::dtor$0 @ 0x1803BFA11 (_NotesManager--_UnregisterForApplicationStateChanges_--_1_--dtor$0.c)
 *     _NotesManager::_RegisterForApplicationStateChanges_::_1_::dtor$0 @ 0x1803BFA23 (_NotesManager--_RegisterForApplicationStateChanges_--_1_--dtor$0.c)
 *     __anonymous_namespace_::GetApplicationState_::_1_::dtor$1 @ 0x1803C5B9C (__anonymous_namespace_--GetApplicationState_--_1_--dtor$1.c)
 *     __anonymous_namespace_::TerminateStickyApplication_::_1_::dtor$0 @ 0x1803C5BC0 (__anonymous_namespace_--TerminateStickyApplication_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<IApplicationStateChangeOutOfProcNotificationService>::~ComPtr<IApplicationStateChangeOutOfProcNotificationService>(
        __int64 *a1)
{
  return Microsoft::WRL::ComPtr<IApplicationStateChangeOutOfProcNotificationService>::InternalRelease(a1);
}
