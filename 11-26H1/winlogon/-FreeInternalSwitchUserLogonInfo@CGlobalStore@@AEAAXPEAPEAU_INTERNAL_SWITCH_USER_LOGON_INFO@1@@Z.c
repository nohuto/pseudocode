/*
 * XREFs of ?FreeInternalSwitchUserLogonInfo@CGlobalStore@@AEAAXPEAPEAU_INTERNAL_SWITCH_USER_LOGON_INFO@1@@Z @ 0x140035FAC
 * Callers:
 *     ??1CGlobalStore@@UEAA@XZ @ 0x140035DFC (--1CGlobalStore@@UEAA@XZ.c)
 *     ?WLGeneric_Unlock_LogonUser_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140054720 (-WLGeneric_Unlock_LogonUser_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?SetPostSwitchUserLogonInfo@CGlobalStore@@QEAAKU_INTERNAL_SWITCH_USER_LOGON_INFO@1@@Z @ 0x140064E00 (-SetPostSwitchUserLogonInfo@CGlobalStore@@QEAAKU_INTERNAL_SWITCH_USER_LOGON_INFO@1@@Z.c)
 *     ?SetPreSwitchUserLogonInfo@CGlobalStore@@QEAAKU_INTERNAL_SWITCH_USER_LOGON_INFO@1@@Z @ 0x140064EBC (-SetPreSwitchUserLogonInfo@CGlobalStore@@QEAAKU_INTERNAL_SWITCH_USER_LOGON_INFO@1@@Z.c)
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400750D0 (-WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?GetSwitchUserCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_CRED_PROV_CREDENTIAL@@@Z @ 0x1400970B8 (-GetSwitchUserCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_CRED_PROV_CREDENTIAL@@@Z.c)
 * Callees:
 *     ?MemoryFree@@YAXPEAX@Z @ 0x140022900 (-MemoryFree@@YAXPEAX@Z.c)
 *     UHHeapFree @ 0x140030520 (UHHeapFree.c)
 *     DeleteLogonSid @ 0x14003FB44 (DeleteLogonSid.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1400528F8 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

void __fastcall CGlobalStore::FreeInternalSwitchUserLogonInfo(HANDLE *this, LPVOID *a2)
{
  void *v4; // rcx
  void *v5; // rcx
  int v6; // edx
  int v7; // edx

  if ( a2 && *a2 )
  {
    v4 = (void *)*((_QWORD *)*a2 + 2);
    if ( v4 )
    {
      NtClose(v4);
      *((_QWORD *)*a2 + 2) = 0LL;
    }
    if ( *((_QWORD *)*a2 + 11) )
    {
      DeleteLogonSid();
      *((_QWORD *)*a2 + 11) = 0LL;
    }
    v5 = (void *)*((_QWORD *)*a2 + 13);
    if ( v5 )
    {
      v6 = *((_DWORD *)*a2 + 24);
      if ( v6 )
      {
        v7 = v6 - 1;
        if ( v7 )
        {
          if ( v7 == 1 )
            MemoryFree(v5);
        }
        else if ( LsaFreeReturnBuffer(v5) < 0 )
        {
          MicrosoftTelemetryAssertTriggeredNoArgs();
        }
      }
      else
      {
        UHHeapFree((void **)*a2 + 13);
      }
      *((_QWORD *)*a2 + 13) = 0LL;
    }
    HeapFree(this[1], 0, *a2);
    *a2 = 0LL;
  }
}
