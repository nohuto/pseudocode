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
  __int64 v7; // rdx
  __int64 v8; // rcx
  ULONG RegisteredRawInputDevices; // ebx
  _BYTE v11[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v12; // [rsp+28h] [rbp-10h]

  EnterSharedCrit(0LL, 1LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v11, v6);
  if ( RawInputDeviceSize == 16 )
  {
    RegisteredRawInputDevices = GetRegisteredRawInputDevices(RawInputDevices, RawInputDeviceCount);
  }
  else
  {
    RegisteredRawInputDevices = -1;
    UserSetLastError(87);
  }
  if ( v11[0] )
  {
    v8 = v12;
    --*(_DWORD *)(v12 + 28);
  }
  UserSessionSwitchLeaveCrit(v8, v7);
  return RegisteredRawInputDevices;
}
