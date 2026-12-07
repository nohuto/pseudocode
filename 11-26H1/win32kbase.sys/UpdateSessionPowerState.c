/*
 * XREFs of ?UpdateSessionPowerState@@YAXHW4POWER_MONITOR_REQUEST_REASON@@@Z
 * Callers:
 *     ?PowerOffSession@@YAXW4POWER_MONITOR_REQUEST_REASON@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?PowerOnSession@@YAXW4POWER_MONITOR_REQUEST_REASON@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@W4_POWERON_LOC@@@Z
 * Callees:
 *     ??0LeaveEnterCrit@@QEAA@XZ
 *     ?UpdateAdaptiveSessionState@@YAXXZ
 *     __security_check_cookie
 *     CitDisplayPowerChange
 *     EtwTraceDisplayChange
 *     UserEnterUserCritSec
 *     W32GetCurrentWin32kSessionId
 */

void __fastcall UpdateSessionPowerState(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // esi
  int v4; // edi
  __int64 UserSessionState; // rbx
  int CurrentWin32kSessionId; // eax
  unsigned __int64 v7; // rcx
  unsigned __int128 v8; // rax
  _BOOL8 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rdx
  __int64 v23; // r8
  _BYTE v24[8]; // [rsp+30h] [rbp-48h] BYREF
  __int64 InputBuffer; // [rsp+38h] [rbp-40h] BYREF
  int v26; // [rsp+40h] [rbp-38h]
  char v27; // [rsp+44h] [rbp-34h]
  bool v28; // [rsp+45h] [rbp-33h]
  __int16 v29; // [rsp+46h] [rbp-32h]
  int v30; // [rsp+48h] [rbp-30h]

  v3 = a2;
  v4 = a1;
  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  v29 = 0;
  CurrentWin32kSessionId = W32GetCurrentWin32kSessionId();
  *(_DWORD *)(UserSessionState + 2876) = *(_DWORD *)(UserSessionState + 2880);
  *(_DWORD *)(UserSessionState + 2808) = CurrentWin32kSessionId;
  *(_DWORD *)(UserSessionState + 2880) = v4 != 0;
  *(_QWORD *)(UserSessionState + 2816) = ((((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
                                         * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64)
                                       - *(_QWORD *)(UserSessionState + 2824);
  v7 = (unsigned __int64)SharedUserData.TickCountMultiplier << 32;
  v8 = v7 * (unsigned __int128)(SharedUserData.TickCountQuad << 8);
  *(_QWORD *)(UserSessionState + 2824) = *((_QWORD *)&v8 + 1);
  v9 = *(_WORD *)(W32GetUserSessionState(v7, *((_QWORD *)&v8 + 1), 0xFFFFF78000000320uLL) + 70120) == 0;
  *(_WORD *)(UserSessionState + 2884) = v9;
  *(_DWORD *)(UserSessionState + 2740) = v4;
  UpdateAdaptiveSessionState(v9, v10, v11);
  LeaveEnterCrit::LeaveEnterCrit((LeaveEnterCrit *)v24, v12, v13);
  InputBuffer = 19LL;
  v26 = W32GetCurrentWin32kSessionId();
  v27 = v4;
  v30 = v3;
  v28 = *(_WORD *)(W32GetUserSessionState(v15, v14, v16) + 70120) == 0;
  ZwPowerInformation(PowerInformationInternal, &InputBuffer, 0x14u, 0LL, 0);
  UserEnterUserCritSec((__int64)v24, v17, v18);
  EtwTraceDisplayChange(v20, v19, v21);
  CitDisplayPowerChange(UserSessionState + 2808, v22, v23);
}
