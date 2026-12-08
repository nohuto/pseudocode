/*
 * XREFs of ?GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z
 * Callers:
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z
 *     ?IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z
 *     ?TransferCredentialsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z
 *     ?WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_FindDestinationSession_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z
 *     ?GetMsv10Package@CGlobalStore@@QEAAKPEAK@Z
 *     WPP_SF_d
 */

__int64 __fastcall CGlobalStore::GetNegotiatePackage(CGlobalStore *this, unsigned int *a2)
{
  unsigned int v4; // ebx
  WPP_TRACE_CONTROL_BLOCK *v5; // rcx
  unsigned __int16 v6; // dx
  int v7; // eax
  _STRING DestinationString; // [rsp+28h] [rbp-30h] BYREF
  HANDLE LsaHandle; // [rsp+70h] [rbp+18h] BYREF

  v4 = 0;
  DestinationString = 0LL;
  LsaHandle = 0LL;
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
  if ( (*((_BYTE *)this + 180) & 1) == 0 )
  {
    v4 = CGlobalStore::GetLsaHandle(this, &LsaHandle);
    if ( v4 )
    {
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
        && WPP_GLOBAL_Control->Level >= 2u )
      {
        v6 = 15;
LABEL_7:
        WPP_SF_d(v5->Logger, v6, (__int64)&WPP_bba41b86eff236b897a2824d2759dac3_Traceguids, v4);
      }
    }
    else
    {
      RtlInitString(&DestinationString, "Negotiate");
      v7 = LsaLookupAuthenticationPackage(LsaHandle, &DestinationString, (PULONG)this + 22);
      if ( v7 >= 0 )
      {
        CGlobalStore::GetMsv10Package(this, (unsigned int *)&LsaHandle);
      }
      else
      {
        v4 = RtlNtStatusToDosError(v7);
        v5 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
          && WPP_GLOBAL_Control->Level >= 2u )
        {
          v6 = 16;
          goto LABEL_7;
        }
      }
    }
  }
  if ( !v4 )
  {
    *((_DWORD *)this + 45) |= 1u;
    *a2 = *((_DWORD *)this + 22);
  }
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
  return v4;
}
