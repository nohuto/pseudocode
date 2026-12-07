/*
 * XREFs of NtUserGetInteractiveControlInfo
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ?GetReportInfo@InteractiveControlManager@@QEAAJKKPEAUtagINTERACTIVECTRL_INFO@@@Z
 *     ?Instance@InteractiveControlManager@@SAPEAV1@XZ
 *     __security_check_cookie
 *     RtlCopyToUser
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetInteractiveControlInfo(unsigned int a1, volatile void *a2)
{
  int v4; // ebx
  __int64 CurrentProcessWow64Process; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  InteractiveControlManager *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v14; // [rsp+40h] [rbp-38h] BYREF
  __int128 Source; // [rsp+48h] [rbp-30h] BYREF
  __int64 v16; // [rsp+58h] [rbp-20h]
  int v17; // [rsp+60h] [rbp-18h]

  Source = 0LL;
  v16 = 0LL;
  v17 = 0;
  v4 = 1;
  EnterLeaveCritShared::EnterLeaveCritShared(&v14, 1LL);
  if ( a1 && a2 )
  {
    CurrentProcessWow64Process = PsGetCurrentProcessWow64Process();
    ProbeForWrite(a2, 0x1CuLL, CurrentProcessWow64Process != 0 ? 1 : 4);
    v10 = InteractiveControlManager::Instance(v7, v6, v8, v9);
    if ( (int)InteractiveControlManager::GetReportInfo(
                v10,
                (unsigned __int16)a1,
                HIWORD(a1),
                (struct tagINTERACTIVECTRL_INFO *)&Source) < 0 )
    {
      v4 = 0;
    }
    else
    {
      RtlCopyToUser(a2, &Source, 0x1CuLL);
    }
  }
  else
  {
    v4 = 0;
    UserSetLastError(87);
  }
  UserSessionSwitchLeaveCrit(v12, v11);
  return v4;
}
