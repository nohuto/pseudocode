/*
 * XREFs of ?GetMsv10Package@CGlobalStore@@QEAAKPEAK@Z
 * Callers:
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z
 *     ?GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z
 *     ?IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AgentSessionsBaseSupport@@@details@wil@@QEAA_NXZ
 *     ?GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z
 *     ?SetMsv10ProcessOptions@CGlobalStore@@QEAAJEK@Z
 *     IsWinStationConnectAndLockDesktopPresent
 *     WPP_SF_d
 */

__int64 __fastcall CGlobalStore::GetMsv10Package(CGlobalStore *this, unsigned int *a2)
{
  unsigned int v4; // edi
  int v5; // r15d
  CMachine *v6; // rcx
  unsigned __int16 v7; // dx
  int v8; // eax
  __int64 v9; // rdx
  int v10; // r14d
  __int64 v11; // rax
  ULONG SessionId; // ebx
  NTSTATUS v13; // eax
  __int64 v15; // [rsp+30h] [rbp-58h] BYREF
  _STRING DestinationString; // [rsp+38h] [rbp-50h] BYREF
  char v17; // [rsp+A0h] [rbp+18h] BYREF
  HANDLE LsaHandle; // [rsp+A8h] [rbp+20h] BYREF

  v4 = 0;
  v17 = 0;
  DestinationString = 0LL;
  LsaHandle = 0LL;
  v5 = 0;
  v15 = 0LL;
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
  if ( (*((_BYTE *)this + 180) & 2) == 0 )
  {
    v4 = CGlobalStore::GetLsaHandle(this, &LsaHandle);
    if ( v4 )
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v7 = 17;
LABEL_33:
        WPP_SF_d(*((_QWORD *)v6 + 2), v7, (__int64)&WPP_bba41b86eff236b897a2824d2759dac3_Traceguids, v4);
      }
    }
    else
    {
      RtlInitString(&DestinationString, "MICROSOFT_AUTHENTICATION_PACKAGE_V1_0");
      v8 = LsaLookupAuthenticationPackage(LsaHandle, &DestinationString, (PULONG)this + 23);
      if ( v8 >= 0 )
      {
        if ( !IsWinStationConnectAndLockDesktopPresent()
          || !(unsigned __int8)WinStationIsSessionRemoteable(0LL, 0xFFFFFFFFLL, (__int64)&v17) )
        {
          v17 = 0;
        }
        if ( (unsigned __int8)WinStationGetConnectionProperty(
                                0xFFFFFFFFLL,
                                (__int64)&PROPERTY_TYPE_ALLOW_BLANK_PASSWORD,
                                (__int64)&v15) )
        {
          if ( *(_WORD *)v15 == 1 )
          {
            v5 = *(_DWORD *)(v15 + 8);
          }
          WinStationFreePropertyValue(v15, v9);
        }
        v10 = 32;
        v11 = *((_QWORD *)this + 40);
        if ( v11
          && (*(_DWORD *)(v11 + 248)
           || *(_DWORD *)(v11 + 148) == 3
           || wil::details::FeatureImpl<__WilFeatureTraits_Feature_AgentSessionsBaseSupport>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AgentSessionsBaseSupport>::GetImpl'::`2'::impl)
           && *(_DWORD *)(*((_QWORD *)this + 40) + 148LL) == 4)
          || (SessionId = NtCurrentPeb()->SessionId, RtlGetActiveConsoleId() == SessionId) && !v17
          || v5 )
        {
          v10 = 35;
        }
        v13 = CGlobalStore::SetMsv10ProcessOptions(this, 0, v10);
        if ( v13 < 0 )
        {
          v4 = RtlNtStatusToDosError(v13);
          v6 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            v7 = 19;
            goto LABEL_33;
          }
        }
      }
      else
      {
        v4 = RtlNtStatusToDosError(v8);
        v6 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v7 = 18;
          goto LABEL_33;
        }
      }
    }
  }
  if ( !v4 )
  {
    *((_DWORD *)this + 45) |= 2u;
    *a2 = *((_DWORD *)this + 23);
  }
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
  return v4;
}
