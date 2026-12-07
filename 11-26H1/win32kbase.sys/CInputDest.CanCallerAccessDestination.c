/*
 * XREFs of ?CanCallerAccessDestination@CInputDest@@QEBA_NXZ
 * Callers:
 *     ?GenerateMessage@CTouchProcessor@@AEAAHPEBUCPointerInfoNode@@_KPEBUCPointerInputFrame@@IKHHVCInputDest@@@Z
 * Callees:
 *     ?CheckAccess@UIPrivilegeIsolation@@YA_NAEBUtagUIPI_INFO@@0W4AppContainerMatch@1@@Z
 *     ?GetUserWindow@CInputDest@@QEBAPEAUtagWND@@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

char __fastcall CInputDest::CanCallerAccessDestination(CInputDest *this)
{
  struct tagWND *UserWindow; // rbx
  struct tagTHREADINFO *v4; // rax

  if ( !*(_DWORD *)this )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1123);
  }
  UserWindow = CInputDest::GetUserWindow(this);
  if ( !UserWindow )
  {
    return 1;
  }
  v4 = PtiCurrent();
  return UIPrivilegeIsolation::CheckAccess(
           (const struct tagUIPI_INFO *)((*((_QWORD *)v4 + 57) + 304LL) & -(__int64)(*((_QWORD *)v4 + 57) != 0LL)),
           (const struct tagUIPI_INFO *)((*(_QWORD *)(*((_QWORD *)UserWindow + 2) + 456LL) + 304LL) & -(__int64)(*(_QWORD *)(*((_QWORD *)UserWindow + 2) + 456LL) != 0LL)),
           0);
}
