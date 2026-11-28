/*
 * XREFs of ?WilApiImpl_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@PEAH@Z @ 0x14002E600
 * Callers:
 *     <none>
 * Callees:
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z @ 0x14003A400 (-SubscribeFeatureStateCacheToConfigurationChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_.c)
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 *     ?EnsureSubscribedToFeatureConfigurationChangesImpl@EnabledStateManager@details@wil@@AEAAIXZ @ 0x140059B8C (-EnsureSubscribedToFeatureConfigurationChangesImpl@EnabledStateManager@details@wil@@AEAAIXZ.c)
 *     ?wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ @ 0x14005B408 (-wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1400AF010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall wil::details::WilApiImpl_GetFeatureEnabledState(wil::details *this, int a2, _DWORD *a3, int *a4)
{
  unsigned int v5; // r12d
  unsigned int v6; // r14d
  unsigned __int8 v7; // si
  volatile __int32 *v8; // rdi
  unsigned int v9; // ebx
  unsigned int v10; // r13d
  FARPROC ProcAddress; // rax
  int v12; // edx
  char v13; // si
  int v14; // ecx
  FARPROC v16; // rax
  int v17; // eax
  unsigned int v18; // ecx
  char v19; // al
  HMODULE NtDllModuleHandle; // rax
  int v21; // eax
  HMODULE v22; // rax
  __int64 v23; // [rsp+38h] [rbp-19h] BYREF
  __int128 v24; // [rsp+40h] [rbp-11h]
  __int64 v25; // [rsp+50h] [rbp-1h]
  __int64 v26; // [rsp+58h] [rbp+7h] BYREF
  int v27; // [rsp+60h] [rbp+Fh]

  v5 = (unsigned int)this;
  if ( (a2 & 0xFFFFFF7F) - 2 > 1 )
  {
    v6 = 1;
    v7 = 1;
  }
  else
  {
    v6 = 0;
    v7 = 0;
  }
  v8 = (volatile __int32 *)&`wil::details::IsFeatureConfigured'::`2'::machineStoreProbe;
  v9 = 0;
  v25 = 0LL;
  if ( (a2 & 0x80) != 0 )
    v8 = (volatile __int32 *)&`wil::details::IsFeatureConfigured'::`2'::userStoreProbe;
  v24 = 0LL;
  if ( (*v8 & 3) != 2 )
  {
    if ( (*v8 & 2) == 0 )
    {
      v10 = dword_1400E1814;
      if ( !dword_1400E1814 )
        v10 = wil::details::EnabledStateManager::EnsureSubscribedToFeatureConfigurationChangesImpl((wil::details::EnabledStateManager *)&wil::details::g_enabledStateManager);
      *a3 = 1;
      v26 = 0LL;
      v27 = 0;
      ProcAddress = (FARPROC)g_wil_details_pfnRtlQueryFeatureConfiguration;
      v23 = 0LL;
      if ( g_wil_details_pfnRtlQueryFeatureConfiguration
        || (NtDllModuleHandle = wil_details_GetNtDllModuleHandle(),
            ProcAddress = GetProcAddress(NtDllModuleHandle, "RtlQueryFeatureConfiguration"),
            (g_wil_details_pfnRtlQueryFeatureConfiguration = (__int64)ProcAddress) != 0) )
      {
        v12 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64 *, __int64 *))ProcAddress)(v5, v6, &v23, &v26);
        if ( !v12 )
        {
          v13 = 1;
          LODWORD(v24) = (HIDWORD(v26) >> 4) & 3;
          HIDWORD(v25) = (HIDWORD(v26) >> 6) & 1;
          v14 = (HIDWORD(v26) >> 7) & 1;
          _InterlockedExchange(v8, 7);
          goto LABEL_12;
        }
        v13 = 0;
        v21 = 0;
        if ( v12 == 279 )
        {
          v13 = 1;
          v14 = (HIDWORD(v26) >> 7) & 1;
          LOBYTE(v21) = 1;
          _InterlockedExchange(v8, v21 + 6);
LABEL_12:
          if ( !v13 )
            goto LABEL_14;
          goto LABEL_13;
        }
        LOBYTE(v21) = v12 != -2147483614;
        v19 = _InterlockedExchange(v8, v21 + 6);
        if ( v12 == -2147483614 && (v19 & 4) == 0 )
          wil::details::EnabledStateManager::SubscribeFeatureStateCacheToConfigurationChanges(
            &wil::details::g_enabledStateManager,
            v8,
            0LL,
            v10);
      }
      else
      {
        v13 = 0;
        _InterlockedExchange(v8, 7);
      }
      v14 = v25;
      goto LABEL_12;
    }
    *a3 = 1;
    v26 = 0LL;
    v27 = 0;
    v16 = (FARPROC)g_wil_details_pfnRtlQueryFeatureConfiguration;
    v23 = 0LL;
    if ( g_wil_details_pfnRtlQueryFeatureConfiguration
      || (v22 = wil_details_GetNtDllModuleHandle(),
          v16 = GetProcAddress(v22, "RtlQueryFeatureConfiguration"),
          (g_wil_details_pfnRtlQueryFeatureConfiguration = (__int64)v16) != 0) )
    {
      v17 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64 *, __int64 *))v16)(v5, v7, &v23, &v26);
      if ( !v17 )
      {
        v18 = HIDWORD(v26);
        LODWORD(v24) = (HIDWORD(v26) >> 4) & 3;
        HIDWORD(v25) = (HIDWORD(v26) >> 6) & 1;
LABEL_22:
        v14 = (v18 >> 7) & 1;
LABEL_13:
        v9 = v24;
        goto LABEL_14;
      }
      if ( v17 == 279 )
      {
        v18 = HIDWORD(v26);
        goto LABEL_22;
      }
    }
  }
  v14 = v25;
LABEL_14:
  if ( v14 )
    v9 |= 0x80u;
  if ( HIDWORD(v25) )
    v9 |= 0x40u;
  return v9;
}
