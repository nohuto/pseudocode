/*
 * XREFs of ?_ModalComplete@CPickerController@@AEAAXXZ @ 0x1800FF438
 * Callers:
 *     ?EnterModalLoopAndGetResults@CPickerController@@UEAAJPEAUHWND__@@PEBUPICKER_PARAMETERS@@PEBUPICKER_CALLER_INFORMATION@@PEAUPICKER_RESULTS@@@Z @ 0x18005D7C0 (-EnterModalLoopAndGetResults@CPickerController@@UEAAJPEAUHWND__@@PEBUPICKER_PARAMETERS@@PEBUPICK.c)
 * Callees:
 *     ?StopMonitoring@CCrashDetector@@QEAAXXZ @ 0x1800FF48C (-StopMonitoring@CCrashDetector@@QEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CPickerController::_ModalComplete(CPickerController *this)
{
  __int64 v2; // rcx

  CCrashDetector::StopMonitoring((CPickerController *)((char *)this + 288));
  v2 = *((_QWORD *)this + 64);
  if ( v2 )
    (*(void (__fastcall **)(__int64, GUID *, __int64, _QWORD))(*(_QWORD *)v2 + 32LL))(v2, &GUID_NULL, -1LL, 0LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 31);
}
