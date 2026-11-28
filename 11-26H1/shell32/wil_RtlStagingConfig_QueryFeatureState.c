/*
 * XREFs of wil_RtlStagingConfig_QueryFeatureState @ 0x18001C4E0
 * Callers:
 *     ?IsFeatureConfigured@details@wil@@YA_NPEAUwil_FeatureState@@I_NW4wil_FeatureStore@@PEAH@Z @ 0x18001C2B8 (-IsFeatureConfigured@details@wil@@YA_NPEAUwil_FeatureState@@I_NW4wil_FeatureStore@@PEAH@Z.c)
 *     ?WilApiImpl_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@PEAH@Z @ 0x18001C3B0 (-WilApiImpl_GetFeatureEnabledState@details@wil@@YA-AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_T.c)
 *     wil_details_GetCurrentFeatureEnabledState @ 0x180582A6C (wil_details_GetCurrentFeatureEnabledState.c)
 * Callees:
 *     ?wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ @ 0x18001C1AC (-wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil_RtlStagingConfig_QueryFeatureState(__int64 a1, unsigned int a2, int a3, _DWORD *a4)
{
  BOOL v7; // esi
  FARPROC ProcAddress; // rax
  HMODULE NtDllModuleHandle; // rax
  int v10; // eax
  int v11; // r8d
  unsigned int v12; // edx
  unsigned int v13; // r9d
  __int64 v15; // [rsp+30h] [rbp-38h] BYREF
  int v16; // [rsp+38h] [rbp-30h]
  __int64 v17; // [rsp+40h] [rbp-28h] BYREF

  v17 = 0LL;
  v7 = a3 == 0;
  v15 = 0LL;
  v16 = 0;
  ProcAddress = (FARPROC)g_wil_details_pfnRtlQueryFeatureConfiguration;
  if ( !g_wil_details_pfnRtlQueryFeatureConfiguration )
  {
    NtDllModuleHandle = wil_details_GetNtDllModuleHandle();
    ProcAddress = GetProcAddress(NtDllModuleHandle, "RtlQueryFeatureConfiguration");
    g_wil_details_pfnRtlQueryFeatureConfiguration = (__int64)ProcAddress;
    if ( !ProcAddress )
    {
      v11 = -1073741511;
LABEL_9:
      v13 = 0;
      goto LABEL_5;
    }
  }
  v10 = ((__int64 (__fastcall *)(_QWORD, BOOL, __int64 *, __int64 *))ProcAddress)(a2, v7, &v17, &v15);
  v11 = v10;
  if ( !v10 )
  {
    v12 = HIDWORD(v15);
    *(_DWORD *)a1 = (HIDWORD(v15) >> 4) & 3;
    *(_BYTE *)(a1 + 4) = BYTE1(v12) & 0x3F;
    *(_DWORD *)(a1 + 12) = v16;
    *(_DWORD *)(a1 + 8) = (unsigned __int16)v12 >> 14;
    v13 = 1;
    *(_DWORD *)(a1 + 20) = (v12 >> 6) & 1;
    *(_DWORD *)(a1 + 16) = (v12 >> 7) & 1;
    goto LABEL_5;
  }
  if ( v10 != 279 )
    goto LABEL_9;
  v13 = 1;
  *(_DWORD *)(a1 + 16) = (HIDWORD(v15) >> 7) & 1;
LABEL_5:
  if ( a4 )
    *a4 = v11 != -2147483614;
  return v13;
}
