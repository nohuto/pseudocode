/*
 * XREFs of ?WilApiImpl_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@PEAH@Z @ 0x18000DAC0
 * Callers:
 *     <none>
 * Callees:
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z @ 0x18000B6D0 (-SubscribeFeatureStateCacheToConfigurationChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_.c)
 *     ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ @ 0x18000D01C (-EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ.c)
 *     wil_details_RtlQueryFeatureConfiguration @ 0x1800D51A4 (wil_details_RtlQueryFeatureConfiguration.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 */

__int64 __fastcall wil::details::WilApiImpl_GetFeatureEnabledState(wil::details *this, int a2, _DWORD *a3, int *a4)
{
  int v5; // eax
  unsigned int v6; // edx
  unsigned int v7; // edi
  bool v8; // bl
  volatile __int32 *v9; // r14
  unsigned int v10; // esi
  wil::details *v11; // rcx
  int v12; // ebx
  int v14; // eax
  unsigned int v15; // ebx
  int v16; // edi
  int v17; // r12d
  char v18; // r15
  int v19; // eax
  int v20; // ecx
  char v21; // al
  unsigned int v22; // ebx
  __int64 v23; // [rsp+20h] [rbp-40h] BYREF
  __int128 v24; // [rsp+28h] [rbp-38h]
  __int64 v25; // [rsp+38h] [rbp-28h]
  __int64 v26; // [rsp+40h] [rbp-20h] BYREF
  int v27; // [rsp+48h] [rbp-18h]

  v5 = a2 & 0x80;
  v6 = a2 & 0xFFFFFF7F;
  v7 = (unsigned int)this;
  v8 = v6 == 3 || v6 == 2;
  v9 = (volatile __int32 *)&`wil::details::IsFeatureConfigured'::`2'::machineStoreProbe;
  v10 = 0;
  v25 = 0LL;
  if ( v5 )
    v9 = (volatile __int32 *)&`wil::details::IsFeatureConfigured'::`2'::userStoreProbe;
  v24 = 0LL;
  v11 = (wil::details *)*(unsigned int *)v9;
  if ( (*v9 & 3) == 2 )
    goto LABEL_6;
  if ( ((unsigned __int8)v11 & 2) != 0 )
  {
    *a3 = 1;
    v23 = 0LL;
    v26 = 0LL;
    v27 = 0;
    v14 = ((__int64 (__fastcall *)(_QWORD, bool, __int64 *, __int64 *))wil_details_RtlQueryFeatureConfiguration)(
            v7,
            !v8,
            &v23,
            &v26);
    if ( v14 )
    {
      if ( v14 != 279 )
      {
LABEL_6:
        v12 = v25;
        goto LABEL_7;
      }
      v15 = HIDWORD(v26);
      v16 = v24;
    }
    else
    {
      v15 = HIDWORD(v26);
      v16 = (HIDWORD(v26) >> 4) & 3;
      HIDWORD(v25) = (HIDWORD(v26) >> 6) & 1;
    }
    v12 = (v15 >> 7) & 1;
    goto LABEL_18;
  }
  v17 = wil::details::EnsureSubscribedToFeatureConfigurationChanges(v11);
  *a3 = 1;
  v26 = 0LL;
  v27 = 0;
  v23 = 0LL;
  v18 = 0;
  v19 = ((__int64 (__fastcall *)(_QWORD, bool, __int64 *, __int64 *))wil_details_RtlQueryFeatureConfiguration)(
          v7,
          !v8,
          &v23,
          &v26);
  v20 = v19;
  if ( !v19 )
  {
    v22 = HIDWORD(v26);
    v16 = (HIDWORD(v26) >> 4) & 3;
    HIDWORD(v25) = (HIDWORD(v26) >> 6) & 1;
LABEL_28:
    v18 = 1;
    v12 = (v22 >> 7) & 1;
    goto LABEL_22;
  }
  v16 = v24;
  if ( v19 == 279 )
  {
    v22 = HIDWORD(v26);
    goto LABEL_28;
  }
  v12 = v25;
LABEL_22:
  v21 = _InterlockedExchange(v9, (v19 != -2147483614) + 6);
  if ( v20 == -2147483614 && (v21 & 4) == 0 )
    wil::details::EnabledStateManager::SubscribeFeatureStateCacheToConfigurationChanges(
      &wil::details::g_enabledStateManager,
      v9,
      0,
      v17);
  if ( v18 )
LABEL_18:
    v10 = v16;
LABEL_7:
  if ( v12 )
    v10 |= 0x80u;
  if ( HIDWORD(v25) )
    v10 |= 0x40u;
  return v10;
}
