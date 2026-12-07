/*
 * XREFs of wil_RtlStagingConfig_QueryFeatureState
 * Callers:
 *     wil_details_GetCurrentFeatureEnabledState
 *     wil_details_GetCurrentVariantState
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall wil_RtlStagingConfig_QueryFeatureState(__int64 a1, RTL_FEATURE_ID a2, int a3)
{
  NTSTATUS v4; // eax
  unsigned int v5; // ecx
  unsigned int v6; // edx
  ULONGLONG v8; // [rsp+20h] [rbp-28h] BYREF
  _RTL_FEATURE_CONFIGURATION v9; // [rsp+28h] [rbp-20h] BYREF

  v8 = 0LL;
  *(_QWORD *)&v9.FeatureId = 0LL;
  v9.VariantPayload = 0;
  v4 = RtlQueryFeatureConfiguration(a2, (RTL_FEATURE_CONFIGURATION_TYPE)(a3 == 0), &v8, &v9);
  if ( !v4 )
  {
    v5 = *((_DWORD *)&v9 + 1);
    v6 = 1;
    *(_DWORD *)a1 = (*((_DWORD *)&v9 + 1) >> 4) & 3;
    *(_BYTE *)(a1 + 4) = BYTE1(v5) & 0x3F;
    *(_DWORD *)(a1 + 12) = v9.VariantPayload;
    *(_DWORD *)(a1 + 8) = (unsigned __int16)v5 >> 14;
    *(_DWORD *)(a1 + 20) = (v5 >> 6) & 1;
LABEL_5:
    *(_DWORD *)(a1 + 16) = (v5 >> 7) & 1;
    return v6;
  }
  v6 = 0;
  if ( v4 == STATUS_BUFFER_ALL_ZEROS )
  {
    v5 = *((_DWORD *)&v9 + 1);
    v6 = 1;
    goto LABEL_5;
  }
  return v6;
}
