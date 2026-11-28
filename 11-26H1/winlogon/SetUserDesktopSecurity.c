/*
 * XREFs of SetUserDesktopSecurity @ 0x14004331C
 * Callers:
 *     ?SetUserDesktopSecurity@CSession@@QEAAKW4_DESKTOPID@@PEAX@Z @ 0x1400432E4 (-SetUserDesktopSecurity@CSession@@QEAAKW4_DESKTOPID@@PEAX@Z.c)
 *     CreatePrimaryTerminal @ 0x14004D260 (CreatePrimaryTerminal.c)
 * Callees:
 *     DeleteSecurityDescriptor @ 0x140008420 (DeleteSecurityDescriptor.c)
 *     CreateSecurityDescriptor @ 0x14000A190 (CreateSecurityDescriptor.c)
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AgentSessionsBaseSupport@@@details@wil@@QEAA_NXZ @ 0x14006523C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AgentSessionsBaseSupport@@@detail.c)
 */

__int64 __fastcall SetUserDesktopSecurity(HANDLE hObj, void *a2)
{
  DWORD LastError; // edi
  unsigned int v4; // ebx
  __int64 v5; // rcx
  unsigned int v6; // ebx
  __int64 v7; // rax
  __int64 v8; // rcx
  void *SecurityDescriptor; // rax
  void *v10; // rbx
  DWORD pSIRequested; // [rsp+24h] [rbp-C4h] BYREF
  DWORD v13; // [rsp+28h] [rbp-C0h]
  PSID v14; // [rsp+30h] [rbp-B8h] BYREF
  int v15; // [rsp+38h] [rbp-B0h]
  _BYTE v16[4]; // [rsp+3Ch] [rbp-ACh]
  PSID v17; // [rsp+40h] [rbp-A8h]
  int v18; // [rsp+48h] [rbp-A0h]
  char v19; // [rsp+4Ch] [rbp-9Ch]
  PSID v20; // [rsp+50h] [rbp-98h]
  int v21; // [rsp+58h] [rbp-90h]
  char v22; // [rsp+5Ch] [rbp-8Ch]
  PSID v23; // [rsp+60h] [rbp-88h]
  int v24; // [rsp+68h] [rbp-80h]
  char v25; // [rsp+6Ch] [rbp-7Ch]
  PSID v26; // [rsp+70h] [rbp-78h]
  int v27; // [rsp+78h] [rbp-70h]
  char v28; // [rsp+7Ch] [rbp-6Ch]
  PSID v29; // [rsp+80h] [rbp-68h]
  int v30; // [rsp+88h] [rbp-60h]
  char v31; // [rsp+8Ch] [rbp-5Ch]

  pSIRequested = 0;
  LastError = 0;
  v14 = g_pSidAnyPackage;
  v15 = 983295;
  v16[0] = 0;
  v17 = g_pSidAnyRestrictedPackage;
  v18 = 983295;
  v19 = 0;
  v20 = g_pSidSystem;
  v21 = 983551;
  v22 = 0;
  v23 = g_pSidAdmin;
  v24 = 536871111;
  v25 = 0;
  v4 = 5;
  v26 = g_pSidRestricted;
  v27 = 983551;
  v28 = 0;
  if ( NtCurrentPeb()->SessionId )
  {
    v4 = 6;
    v29 = g_pSidWindowManager;
    v30 = 983551;
    v31 = 0;
  }
  v5 = 2LL * v4;
  v6 = v4 + 1;
  *(&v14 + v5) = g_pSidFontDriverHost;
  *(_DWORD *)&v16[8 * v5 - 4] = 983551;
  v16[8 * v5] = 0;
  if ( a2 )
  {
    v7 = 2LL * v6++;
    *(&v14 + v7) = a2;
    *(_DWORD *)&v16[8 * v7 - 4] = 983551;
    v16[8 * v7] = 0;
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_AgentSessionsBaseSupport>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_AgentSessionsBaseSupport>::GetImpl'::`2'::impl) )
  {
    v8 = 2LL * v6++;
    *(&v14 + v8) = g_pSidAgentPlatformUser;
    *(_DWORD *)&v16[8 * v8 - 4] = 983551;
    v16[8 * v8] = 0;
  }
  SecurityDescriptor = CreateSecurityDescriptor((__int64)&v14, v6);
  v10 = SecurityDescriptor;
  if ( SecurityDescriptor )
  {
    pSIRequested = 4;
    if ( !SetUserObjectSecurity(hObj, &pSIRequested, SecurityDescriptor) )
    {
      LastError = GetLastError();
      v13 = LastError;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x1Fu,
          (__int64)&WPP_53bf123aa23a34df1d37758faf7aea98_Traceguids,
          LastError);
      }
    }
    DeleteSecurityDescriptor(v10);
  }
  else
  {
    LastError = GetLastError();
    v13 = LastError;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Eu,
        (__int64)&WPP_53bf123aa23a34df1d37758faf7aea98_Traceguids,
        LastError);
    }
  }
  return LastError;
}
