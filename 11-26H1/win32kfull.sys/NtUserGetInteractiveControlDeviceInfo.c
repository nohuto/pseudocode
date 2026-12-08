/*
 * XREFs of NtUserGetInteractiveControlDeviceInfo
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ?GetDeviceInfo@InteractiveControlManager@@QEAAJKPEAUtagINTERACTIVECTRL_DEVICE_INFO@@@Z
 *     ?Instance@InteractiveControlManager@@SAPEAV1@XZ
 *     __security_check_cookie
 *     RtlCopyToUser
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetInteractiveControlDeviceInfo(int a1, volatile void *Destination)
{
  int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 CurrentProcessWow64Process; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  InteractiveControlManager *v10; // rax
  __int64 v11; // r9
  __int64 v13; // [rsp+40h] [rbp-48h] BYREF
  _OWORD Source[2]; // [rsp+48h] [rbp-40h] BYREF
  __int64 v15; // [rsp+68h] [rbp-20h]

  memset(Source, 0, sizeof(Source));
  v15 = 0LL;
  EnterLeaveCritShared::EnterLeaveCritShared(&v13, 1LL);
  v4 = 0;
  if ( Destination )
  {
    CurrentProcessWow64Process = PsGetCurrentProcessWow64Process();
    ProbeForWrite(Destination, 0x28uLL, CurrentProcessWow64Process != 0 ? 1 : 4);
    v10 = InteractiveControlManager::Instance(v9, v8);
    if ( (int)InteractiveControlManager::GetDeviceInfo(v10, a1, (struct tagINTERACTIVECTRL_DEVICE_INFO *)Source, v11) >= 0 )
    {
      RtlCopyToUser(Destination, Source, 0x28uLL);
      v4 = 1;
    }
  }
  else
  {
    UserSetLastError(87);
  }
  UserSessionSwitchLeaveCrit(v6, v5);
  return v4;
}
