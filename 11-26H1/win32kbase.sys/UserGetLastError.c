/*
 * XREFs of UserGetLastError
 * Callers:
 *     NtMapVisualRelativePoints
 *     NtUserInjectDeviceInput
 *     NtUserInjectGenericHidInput
 *     NtUserInjectKeyboardInput
 *     NtUserInjectMouseInput
 *     NtUserInjectPointerInput
 *     NtUserMapPointsByVisualIdentifier
 *     NtUserReportInertia
 * Callees:
 *     <none>
 */

__int64 UserGetLastError()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 CurrentProcessWow64Process; // rax
  _NT_TIB *Self; // rcx

  if ( (unsigned __int8)KeIsAttachedProcess() )
  {
    return 0LL;
  }
  CurrentProcessWow64Process = PsGetCurrentProcessWow64Process(v1, v0);
  Self = KeGetPcr()->NtTib.Self;
  if ( CurrentProcessWow64Process )
  {
    return HIDWORD(Self[147].StackBase);
  }
  else
  {
    return LODWORD(Self[1].Self);
  }
}
