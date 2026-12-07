/*
 * XREFs of ?GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z
 * Callers:
 *     ?AttemptAADConnect@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAX_NU_LUID@@1@Z
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z
 *     ?ConfirmCredKeyAvailablePostProfileLoad@CUser@@QEAAJPEAH@Z
 *     ?GetKerberosPackage@CGlobalStore@@QEAAKPEAK@Z
 *     ?GetMsv10Package@CGlobalStore@@QEAAKPEAK@Z
 *     ?GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z
 *     ?TransferCredentialsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z
 *     ?WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_FindDestinationSession_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     EnablePrivilege
 *     WPP_SF_
 *     WPP_SF_d
 */

__int64 __fastcall CGlobalStore::GetLsaHandle(CGlobalStore *this, void **a2)
{
  ULONG v4; // ebx
  _RTL_CRITICAL_SECTION *v5; // r15
  int v6; // edx
  __int64 v7; // rcx
  HANDLE *v8; // r14
  NTSTATUS v9; // eax
  ULONG v10; // eax
  CMachine *v11; // rcx
  unsigned __int16 v12; // dx
  int v13; // eax
  _STRING DestinationString; // [rsp+28h] [rbp-40h] BYREF
  ULONG SecurityMode; // [rsp+80h] [rbp+18h] BYREF

  v4 = 0;
  DestinationString = 0LL;
  SecurityMode = 0;
  v5 = (_RTL_CRITICAL_SECTION *)((char *)this + 16);
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
  v8 = (HANDLE *)((char *)this + 72);
  if ( !*((_QWORD *)this + 9) )
  {
    v9 = EnablePrivilege(v7, v6);
    if ( v9 >= 0 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xDu, (__int64)&WPP_bba41b86eff236b897a2824d2759dac3_Traceguids);
      }
      RtlInitString(&DestinationString, "Winlogon");
      v13 = LsaRegisterLogonProcess(&DestinationString, v8, &SecurityMode);
      if ( v13 < 0 )
      {
        v10 = RtlNtStatusToDosError(v13);
        v4 = v10;
        v11 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v12 = 14;
          goto LABEL_16;
        }
      }
    }
    else
    {
      v10 = RtlNtStatusToDosError(v9);
      v4 = v10;
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v12 = 12;
LABEL_16:
        WPP_SF_d(*((_QWORD *)v11 + 2), v12, (__int64)&WPP_bba41b86eff236b897a2824d2759dac3_Traceguids, v10);
      }
    }
  }
  if ( !v4 )
  {
    *a2 = *v8;
  }
  RtlLeaveCriticalSection(v5);
  return v4;
}
