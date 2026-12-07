/*
 * XREFs of RIMOnDestroyMonitor
 * Callers:
 *     DestroyMonitor
 * Callees:
 *     ?rimOnCheckPointerDeviceMonitors@@YAXPEAXPEAUtagMONITOR@@@Z
 *     RawInputManagerObjectCreateKernelHandle
 */

int __fastcall RIMOnDestroyMonitor(struct tagMONITOR *a1, __int64 a2, __int64 a3)
{
  __int64 UserSessionState; // rax
  _DWORD *v5; // rcx
  HANDLE Handle; // [rsp+48h] [rbp+10h] BYREF

  Handle = 0LL;
  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  v5 = *(_DWORD **)(*(_QWORD *)(UserSessionState + 17880) + 16LL);
  if ( v5 )
  {
    LODWORD(UserSessionState) = RawInputManagerObjectCreateKernelHandle(v5, 3u, 0, 0, &Handle);
    if ( (int)UserSessionState >= 0 )
    {
      rimOnCheckPointerDeviceMonitors((char *)Handle, a1);
      LODWORD(UserSessionState) = ZwClose(Handle);
    }
  }
  return UserSessionState;
}
