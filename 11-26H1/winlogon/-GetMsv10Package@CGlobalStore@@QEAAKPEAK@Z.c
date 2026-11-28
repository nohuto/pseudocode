/*
 * XREFs of ?GetMsv10Package@CGlobalStore@@QEAAKPEAK@Z @ 0x140036C30
 * Callers:
 *     ?IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z @ 0x140036A10 (-IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z.c)
 *     ?GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z @ 0x140036AC8 (-GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z.c)
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z @ 0x140048894 (-AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDE.c)
 * Callees:
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     ?GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z @ 0x140036F08 (-GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z.c)
 *     ?SetMsv10ProcessOptions@CGlobalStore@@QEAAJEK@Z @ 0x140046AD0 (-SetMsv10ProcessOptions@CGlobalStore@@QEAAJEK@Z.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x1400588F4 (IsWinStationConnectAndLockDesktopPresent.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AgentSessionsBaseSupport@@@details@wil@@QEAA_NXZ @ 0x14006523C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AgentSessionsBaseSupport@@@detail.c)
 */

__int64 __fastcall CGlobalStore::GetMsv10Package(CGlobalStore *this, unsigned int *a2)
{
  ULONG v4; // edi
  int v5; // r15d
  CMachine *v6; // rcx
  unsigned __int16 v7; // dx
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdx
  unsigned int v12; // r14d
  __int64 v13; // rax
  ULONG SessionId; // ebx
  NTSTATUS v15; // eax
  __int64 v17; // [rsp+30h] [rbp-58h] BYREF
  _STRING DestinationString; // [rsp+38h] [rbp-50h] BYREF
  char v19; // [rsp+A0h] [rbp+18h] BYREF
  HANDLE LsaHandle; // [rsp+A8h] [rbp+20h] BYREF

  v4 = 0;
  v19 = 0;
  DestinationString = 0LL;
  LsaHandle = 0LL;
  v5 = 0;
  v17 = 0LL;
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
        if ( !(unsigned __int8)IsWinStationConnectAndLockDesktopPresent(v10, v9)
          || !(unsigned __int8)WinStationIsSessionRemoteable(0LL, 0xFFFFFFFFLL, &v19) )
        {
          v19 = 0;
        }
        if ( (unsigned __int8)WinStationGetConnectionProperty(0xFFFFFFFFLL, &PROPERTY_TYPE_ALLOW_BLANK_PASSWORD, &v17) )
        {
          if ( *(_WORD *)v17 == 1 )
            v5 = *(_DWORD *)(v17 + 8);
          WinStationFreePropertyValue(v17, v11);
        }
        v12 = 32;
        v13 = *((_QWORD *)this + 40);
        if ( v13
          && (*(_DWORD *)(v13 + 248)
           || *(_DWORD *)(v13 + 148) == 3
           || (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_AgentSessionsBaseSupport>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_AgentSessionsBaseSupport>::GetImpl'::`2'::impl)
           && *(_DWORD *)(*((_QWORD *)this + 40) + 148LL) == 4)
          || (SessionId = NtCurrentPeb()->SessionId, RtlGetActiveConsoleId() == SessionId) && !v19
          || v5 )
        {
          v12 = 35;
        }
        v15 = CGlobalStore::SetMsv10ProcessOptions(this, 0, v12);
        if ( v15 < 0 )
        {
          v4 = RtlNtStatusToDosError(v15);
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
