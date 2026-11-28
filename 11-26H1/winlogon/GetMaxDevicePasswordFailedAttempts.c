/*
 * XREFs of GetMaxDevicePasswordFailedAttempts @ 0x14000D514
 * Callers:
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z @ 0x140048894 (-AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDE.c)
 *     ?EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z @ 0x14009BBD8 (-EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z.c)
 *     ProcessLogonFailure @ 0x14009DA74 (ProcessLogonFailure.c)
 * Callees:
 *     ?InitEasPolicy@CEasPolicySettings@@AEAAXXZ @ 0x14000D458 (-InitEasPolicy@CEasPolicySettings@@AEAAXXZ.c)
 *     ReadGpPolicyDword @ 0x14000D5FC (ReadGpPolicyDword.c)
 *     ?EasEngineGetPolicies@@YAJHPEAXKPEAKPEAPEAU_tagEASPolicy@@@Z @ 0x14000EEF0 (-EasEngineGetPolicies@@YAJHPEAXKPEAKPEAPEAU_tagEASPolicy@@@Z.c)
 *     ?_FreePolicies@@YAXKPEAU_tagEASPolicy@@@Z @ 0x14000F38C (-_FreePolicies@@YAXKPEAU_tagEASPolicy@@@Z.c)
 */

__int64 __fastcall GetMaxDevicePasswordFailedAttempts(void *a1)
{
  CEasPolicySettings *v2; // rcx
  unsigned int GpPolicyDword; // edi
  unsigned int v4; // ebx
  unsigned int i; // eax
  __int64 v6; // rdx
  unsigned int v8; // [rsp+48h] [rbp+10h] BYREF
  struct _tagEASPolicy *v9; // [rsp+50h] [rbp+18h] BYREF

  GpPolicyDword = ReadGpPolicyDword();
  if ( GpPolicyDword - 1 <= 2 )
    GpPolicyDword = 4;
  CEasPolicySettings::InitEasPolicy(v2);
  if ( dword_1400E0FBC || (v8 = 0, v9 = 0LL, EasEngineGetPolicies(a1 == 0LL, a1, 4u, &v8, &v9) < 0) || !v8 )
  {
    v4 = 0;
  }
  else
  {
    v4 = 0;
    for ( i = 0; i < v8; ++i )
    {
      v6 = 32LL * i;
      if ( *(_DWORD *)((char *)v9 + v6) == 6 )
      {
        v4 = 999;
        if ( *(_DWORD *)((char *)v9 + v6 + 16) < 0x3E7u )
          v4 = *(_DWORD *)((char *)v9 + v6 + 16);
        break;
      }
    }
    _FreePolicies(v8, v9);
    if ( v4 - 1 <= 2 )
      v4 = 4;
  }
  if ( !GpPolicyDword )
    return v4;
  if ( v4 )
  {
    if ( GpPolicyDword >= v4 )
      return v4;
  }
  return GpPolicyDword;
}
