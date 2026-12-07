/*
 * XREFs of ?ResetPointerDevices@@YAXW4ResetPointerDevicesStrategy@@@Z
 * Callers:
 *     EditionPrepareHidForInputThreadMigration
 *     xxxSwitchDesktop
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall ResetPointerDevices(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebx
  __int64 UserSessionState; // rax
  NTSTATUS result; // eax
  HANDLE Handle; // [rsp+38h] [rbp+10h] BYREF

  v4 = a1;
  Handle = 0LL;
  UserSessionState = W32GetUserSessionState(a1, a2, a3, a4);
  result = CHidInput::GetKernelHandleToRimObj(*(_QWORD *)(UserSessionState + 17880), (__int64)&Handle);
  if ( result >= 0 )
  {
    RIMResetPointerDevices((__int64)Handle, v4);
    return ZwClose(Handle);
  }
  return result;
}
