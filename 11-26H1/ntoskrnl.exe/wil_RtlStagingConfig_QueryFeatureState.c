/*
 * XREFs of wil_RtlStagingConfig_QueryFeatureState
 * Callers:
 *     wil_details_GetCurrentFeatureEnabledState
 *     wil_details_GetCurrentVariantState
 * Callees:
 *     __security_check_cookie
 *     RtlQueryFeatureConfiguration
 */

__int64 __fastcall wil_RtlStagingConfig_QueryFeatureState(__int64 a1, RTL_FEATURE_ID a2, int a3, _DWORD *a4)
{
  NTSTATUS v6; // r9d
  unsigned int v7; // edx
  unsigned int v8; // r8d
  unsigned int v9; // ecx
  ULONGLONG v11; // [rsp+20h] [rbp-28h] BYREF
  _RTL_FEATURE_CONFIGURATION v12; // [rsp+28h] [rbp-20h] BYREF

  *(_QWORD *)&v12.FeatureId = 0LL;
  v12.VariantPayload = 0;
  v6 = RtlQueryFeatureConfiguration(a2, (RTL_FEATURE_CONFIGURATION_TYPE)(a3 == 0), &v11, &v12);
  if ( v6 )
  {
    v8 = 0;
    if ( v6 == STATUS_BUFFER_ALL_ZEROS )
    {
      v8 = 1;
      *(_DWORD *)(a1 + 16) = (*((_DWORD *)&v12 + 1) >> 7) & 1;
    }
  }
  else
  {
    v7 = *((_DWORD *)&v12 + 1);
    v8 = 1;
    v9 = *((_DWORD *)&v12 + 1);
    *(_DWORD *)(a1 + 12) = v12.VariantPayload;
    *(_DWORD *)(a1 + 8) = (unsigned __int16)v9 >> 14;
    *(_DWORD *)a1 = (v9 >> 4) & 3;
    *(_BYTE *)(a1 + 4) = BYTE1(v7) & 0x3F;
    *(_DWORD *)(a1 + 16) = (v7 >> 7) & 1;
    *(_DWORD *)(a1 + 20) = (v7 >> 6) & 1;
  }
  if ( a4 )
  {
    *a4 = v6 != STATUS_NO_DATA_DETECTED;
  }
  return v8;
}
