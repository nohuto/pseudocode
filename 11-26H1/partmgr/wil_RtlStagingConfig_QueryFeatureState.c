/*
 * XREFs of wil_RtlStagingConfig_QueryFeatureState @ 0x140020D28
 * Callers:
 *     wil_details_GetCurrentFeatureEnabledState @ 0x14000BB90 (wil_details_GetCurrentFeatureEnabledState.c)
 * Callees:
 *     __security_check_cookie @ 0x140011CE0 (__security_check_cookie.c)
 */

__int64 __fastcall wil_RtlStagingConfig_QueryFeatureState(__int64 a1, RTL_FEATURE_ID a2, int a3)
{
  NTSTATUS v4; // eax
  ULONG Flags; // ecx
  unsigned int v6; // edx
  ULONGLONG v8; // [rsp+20h] [rbp-28h] BYREF
  _RTL_FEATURE_CONFIGURATION v9; // [rsp+28h] [rbp-20h] BYREF

  v8 = 0LL;
  *(_QWORD *)&v9.FeatureId = 0LL;
  v9.VariantPayload = 0;
  v4 = RtlQueryFeatureConfiguration(a2, (RTL_FEATURE_CONFIGURATION_TYPE)(a3 == 0), &v8, &v9);
  if ( !v4 )
  {
    Flags = v9.Flags;
    v6 = 1;
    *(_DWORD *)a1 = (v9.Flags >> 4) & 3;
    *(_BYTE *)(a1 + 4) = BYTE1(Flags) & 0x3F;
    *(_DWORD *)(a1 + 12) = v9.VariantPayload;
    *(_DWORD *)(a1 + 8) = (unsigned __int16)Flags >> 14;
    *(_DWORD *)(a1 + 20) = (Flags >> 6) & 1;
LABEL_5:
    *(_DWORD *)(a1 + 16) = (Flags >> 7) & 1;
    return v6;
  }
  v6 = 0;
  if ( v4 == 279 )
  {
    Flags = v9.Flags;
    v6 = 1;
    goto LABEL_5;
  }
  return v6;
}
