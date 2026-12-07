/*
 * XREFs of ?WlAccessibilityOnReconnect@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 * Callers:
 *     ?WLGeneric_Locked_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Logged_On_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_No_Unlock_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?WlAccessibilitypConstructSATKeyName@@YAKKPEAPEAG@Z
 *     ?WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z
 *     UHHeapFree
 *     WPP_SF_d
 */

__int64 __fastcall WlAccessibilityOnReconnect(struct _WLSM_GLOBAL_CONTEXT *a1, int a2)
{
  __int64 v4; // rax
  unsigned int v5; // ebx
  __int64 v6; // r8
  unsigned int started; // eax
  CMachine *v8; // rcx
  unsigned __int16 v9; // dx
  int v10; // r9d
  LPCWSTR lpSubKey; // [rsp+50h] [rbp+18h] BYREF
  HKEY hKey; // [rsp+58h] [rbp+20h] BYREF

  hKey = 0LL;
  v4 = *((_QWORD *)a1 + 2);
  lpSubKey = 0LL;
  v5 = WlAccessibilitypConstructSATKeyName(*(_DWORD *)(v4 + 88), (unsigned __int16 **)&lpSubKey);
  if ( !v5 )
  {
    v5 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, lpSubKey, 0, 0x20019u, &hKey);
    UHHeapFree((void **)&lpSubKey);
  }
  if ( !v5 )
  {
    started = WlAccessibilitypStartProcessInAtJob(a1, (char *)L"atbroker.exe", v6, a2);
    v5 = started;
    if ( started )
    {
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v9 = 105;
        v10 = started;
LABEL_9:
        WPP_SF_d(*((_QWORD *)v8 + 2), v9, (__int64)&WPP_68a24a18864b33aa5af3ab87679ca2d3_Traceguids, v10);
LABEL_16:
        v8 = WPP_GLOBAL_Control;
        goto LABEL_17;
      }
      goto LABEL_17;
    }
LABEL_15:
    v5 = 0;
    goto LABEL_16;
  }
  if ( v5 == 2 )
  {
    goto LABEL_15;
  }
  v8 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v9 = 106;
    v10 = v5;
    goto LABEL_9;
  }
LABEL_17:
  if ( hKey )
  {
    RegCloseKey(hKey);
    v8 = WPP_GLOBAL_Control;
  }
  if ( v8 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v8 + 7) & 0x40000) != 0 && *((_BYTE *)v8 + 25) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)v8 + 2), 0x6Bu, (__int64)&WPP_68a24a18864b33aa5af3ab87679ca2d3_Traceguids, v5);
  }
  return v5;
}
