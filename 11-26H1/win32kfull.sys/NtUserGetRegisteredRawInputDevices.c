/*
 * XREFs of NtUserGetRegisteredRawInputDevices
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@W4AtomicExecutionArm@@@Z
 *     _GetRegisteredRawInputDevices
 *     UserSetLastError
 */

ULONG NtUserGetRegisteredRawInputDevices(
        PRAWINPUTDEVICE RawInputDevices,
        PULONG RawInputDeviceCount,
        ULONG RawInputDeviceSize)
{
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rdx
  __int64 v10; // rcx
  ULONG RegisteredRawInputDevices; // ebx
  _BYTE v13[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v14; // [rsp+28h] [rbp-10h]

  EnterSharedCrit(0LL, 1LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v13, v6, v7, v8);
  if ( RawInputDeviceSize == 16 )
  {
    RegisteredRawInputDevices = GetRegisteredRawInputDevices(RawInputDevices, RawInputDeviceCount);
  }
  else
  {
    RegisteredRawInputDevices = -1;
    UserSetLastError(87);
  }
  if ( v13[0] )
  {
    v10 = v14;
    --*(_DWORD *)(v14 + 28);
  }
  UserSessionSwitchLeaveCrit(v10, v9);
  return RegisteredRawInputDevices;
}
