/*
 * XREFs of NtUserSendInteractiveControlHapticsReport
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ?Instance@InteractiveControlManager@@SAPEAV1@XZ
 *     ?SendDeviceHapticsOutput@InteractiveControlManager@@QEAAJKAEBU_SIMPLEHAPTICCTRL_FEEDBACK_DATA@@@Z
 *     __security_check_cookie
 *     SetLastNtError
 *     UserSetLastError
 */

_BOOL8 __fastcall NtUserSendInteractiveControlHapticsReport(unsigned __int16 a1, int a2, __int128 *a3)
{
  _BOOL8 v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  InteractiveControlManager *v10; // rax
  __int64 v11; // r9
  __int128 v14; // [rsp+38h] [rbp-20h] BYREF

  EnterLeaveCritShared::EnterLeaveCritShared((__int64 *)&v14, 1LL);
  if ( a2 == 16 )
  {
    ProbeForRead(a3, 0x10uLL, 1u);
    v14 = *a3;
    v10 = InteractiveControlManager::Instance(v9, v8);
    v5 = (int)InteractiveControlManager::SendDeviceHapticsOutput(
                v10,
                a1,
                (const struct _SIMPLEHAPTICCTRL_FEEDBACK_DATA *)&v14,
                v11) >= 0;
  }
  else
  {
    LODWORD(v5) = 0;
    UserSetLastError(87);
  }
  UserSessionSwitchLeaveCrit(v7, v6);
  return v5;
}
