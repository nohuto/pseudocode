/*
 * XREFs of ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z
 * Callers:
 *     ?AsyncLogoffSupportInit@@YAKXZ
 *     ?Checking_LastLogonPolicy@@YAXPEAU_StateMachineCallContext@@H@Z
 *     ?GetLastLogonInfoPolicy@CMachine@@QEAAKH@Z
 *     ?GetLockScreenDesktop@CSession@@QEAA?AW4_DESKTOPID@@PEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 *     ?IsLockScreenSlideshowAutoLockDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z
 *     ?IsSiHostIntegrationEnabled@CMachine@@QEAAHXZ
 *     ?PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z
 *     ?ShouldAllowLockScreenOverRemoteSessionForCurrentUser@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?ShouldLoadAadCredKeyFromProfile@@YA_NPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_CAD_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_DisplayLegalNotice_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Unlock_Checking_LastLogonPolicy_Enter@@YAXPEAU_StateMachineCallContext@@@Z
 *     ?WlInactivityGetEASSettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z
 *     ?WlLockGetDelayLockInterval@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z
 *     ?WMsgPSPHandler@@YAHKPEAUtagPOWERSTATEPARAMS@@PEAU_RPC_ASYNC_STATE@@PEAJ@Z
 *     WinMain
 * Callees:
 *     <none>
 */

__int64 __fastcall CMachine::RegQueryDWORD(
        CMachine *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        int a4,
        BYTE *lpData)
{
  unsigned __int32 v7; // ebx
  BYTE *v8; // r14
  DWORD Type; // [rsp+34h] [rbp-24h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-20h] BYREF
  DWORD cbData; // [rsp+60h] [rbp+8h] BYREF
  int v13; // [rsp+64h] [rbp+Ch]
  int v14; // [rsp+78h] [rbp+20h]

  v14 = a4;
  v13 = HIDWORD(this);
  hKey = 0LL;
  Type = 0;
  cbData = 4;
  v7 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, a2, 0, 0x20019u, &hKey);
  v8 = lpData;
  if ( !v7 )
  {
    v7 = RegQueryValueExW(hKey, a3, 0LL, &Type, lpData, &cbData);
    if ( !v7 && Type != 4 )
    {
      v7 = 2;
    }
  }
  if ( v7 )
  {
    *(_DWORD *)v8 = a4;
  }
  if ( hKey )
  {
    RegCloseKey(hKey);
  }
  return v7;
}
