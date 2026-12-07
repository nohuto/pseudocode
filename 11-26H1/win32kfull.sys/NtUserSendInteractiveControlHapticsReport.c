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
  BOOL v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  InteractiveControlManager *v12; // rax
  __int64 v13; // r9
  __int128 v16; // [rsp+38h] [rbp-20h] BYREF

  EnterLeaveCritShared::EnterLeaveCritShared((__int64 *)&v16, 1LL);
  if ( a2 == 16 )
  {
    ProbeForRead(a3, 0x10uLL, 1u);
    v16 = *a3;
    v12 = InteractiveControlManager::Instance(v9, v8, v10, v11);
    v5 = (int)InteractiveControlManager::SendDeviceHapticsOutput(
                v12,
                a1,
                (const struct _SIMPLEHAPTICCTRL_FEEDBACK_DATA *)&v16,
                v13) >= 0;
  }
  else
  {
    v5 = 0;
    UserSetLastError(87);
  }
  UserSessionSwitchLeaveCrit(v7, v6);
  return v5;
}
