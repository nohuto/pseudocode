/*
 * XREFs of ?InternalRelease@?$ComPtr@UIApplicationStateChangeOutOfProcNotificationService@@@WRL@Microsoft@@IEAAKXZ @ 0x180094BE0
 * Callers:
 *     ?_UnregisterForApplicationStateChanges@NotesManager@@AEAAJXZ @ 0x180094880 (-_UnregisterForApplicationStateChanges@NotesManager@@AEAAJXZ.c)
 *     ?_RegisterForApplicationStateChanges@NotesManager@@AEAAJXZ @ 0x180094A78 (-_RegisterForApplicationStateChanges@NotesManager@@AEAAJXZ.c)
 *     ?InitializePrivilegedOperations@NotesManager@@EEAAJAEBU_GUID@@PEAUIUnknown@@@Z @ 0x180096C70 (-InitializePrivilegedOperations@NotesManager@@EEAAJAEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     ??1CPickerController@@MEAA@XZ @ 0x1800EDDC8 (--1CPickerController@@MEAA@XZ.c)
 *     ??1RemoteAppBrokerFactory@@UEAA@XZ @ 0x1800F5AA0 (--1RemoteAppBrokerFactory@@UEAA@XZ.c)
 *     ??1?$ComPtr@UIApplicationStateChangeOutOfProcNotificationService@@@WRL@Microsoft@@QEAA@XZ @ 0x1800FD8D0 (--1-$ComPtr@UIApplicationStateChangeOutOfProcNotificationService@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$MakeAndInitialize@VStubImmersiveApplication@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVStubImmersiveApplication@@AEAPEBG@Z @ 0x180275F34 (--$MakeAndInitialize@VStubImmersiveApplication@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVStub.c)
 *     ??1NotesManager@@UEAA@XZ @ 0x180276920 (--1NotesManager@@UEAA@XZ.c)
 *     _anonymous_namespace_::GetApplicationState @ 0x180276EC0 (_anonymous_namespace_--GetApplicationState.c)
 *     _anonymous_namespace_::TerminateStickyApplication @ 0x180278D20 (_anonymous_namespace_--TerminateStickyApplication.c)
 *     ?_InitializePLMNotificationComponents@CPickerController@@IEAAJXZ @ 0x1802B35C4 (-_InitializePLMNotificationComponents@CPickerController@@IEAAJXZ.c)
 *     ??1RemoteAppPrivilegedOperationBroker@@UEAA@XZ @ 0x1802D0CEC (--1RemoteAppPrivilegedOperationBroker@@UEAA@XZ.c)
 *     ?SubscribeToServices@RemoteAppBrokerFactory@@UEAAJPEAUIServiceProvider@@@Z @ 0x1802D16C0 (-SubscribeToServices@RemoteAppBrokerFactory@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?RuntimeClassInitialize@RemoteAppPrivilegedOperationBroker@@QEAAJPEAUIPrivilegedPresentationOperations@@PEAUIPrivilegedWindowingOperations@@PEAUIPrivilegedArrangementOperations@@@Z @ 0x1802D1940 (-RuntimeClassInitialize@RemoteAppPrivilegedOperationBroker@@QEAAJPEAUIPrivilegedPresentationOper.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IApplicationStateChangeOutOfProcNotificationService>::InternalRelease(
        __int64 *a1)
{
  __int64 result; // rax
  __int64 v3; // rcx

  result = 0LL;
  v3 = *a1;
  if ( v3 )
  {
    *a1 = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return result;
}
