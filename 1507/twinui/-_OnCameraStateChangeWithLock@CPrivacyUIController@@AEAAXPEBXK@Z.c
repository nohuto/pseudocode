/*
 * XREFs of ?_OnCameraStateChangeWithLock@CPrivacyUIController@@AEAAXPEBXK@Z @ 0x18050BE64
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_98b45ec2520cbb99b68dfc7875719ccf_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18050B5D0 (-Run@-$CTaskWrapper@V_lambda_98b45ec2520cbb99b68dfc7875719ccf_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     WPP_SF_S @ 0x1801CA300 (WPP_SF_S.c)
 *     WPP_SF_d @ 0x1801F13A0 (WPP_SF_d.c)
 *     ?_GetAppIdAndVisibility@CPrivacyUIController@@CAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEAUIImmersiveApplicationArrayService@@PEAPEAGPEAW4_AppUsingCameraVisibility@1@@Z @ 0x18050BCE0 (-_GetAppIdAndVisibility@CPrivacyUIController@@CAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEAUIImmers.c)
 *     ?_TryTriggerPrivacyUINotificationWithLock@CPrivacyUIController@@AEAAJXZ @ 0x18050C750 (-_TryTriggerPrivacyUINotificationWithLock@CPrivacyUIController@@AEAAJXZ.c)
 *     ?_UpdateAppCameraUsageWithLock@CPrivacyUIController@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEBGPEA_N@Z @ 0x18050C85C (-_UpdateAppCameraUsageWithLock@CPrivacyUIController@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PE.c)
 *     WPP_SF_LL @ 0x18050CC10 (WPP_SF_LL.c)
 *     WPP_SF_Ld @ 0x18050CC64 (WPP_SF_Ld.c)
 *     WPP_SF_dd @ 0x18050CE28 (WPP_SF_dd_ea_18050CE28.c)
 */

void __fastcall CPrivacyUIController::_OnCameraStateChangeWithLock(
        CPrivacyUIController *this,
        struct _WNF_KSCAMERA_STREAMSTATE_INFO *a2,
        __int64 a3)
{
  unsigned __int64 v3; // r12
  struct _WNF_KSCAMERA_STREAMSTATE_INFO *v4; // rbx
  char v6; // r13
  bool v7; // r15
  int v8; // r15d
  unsigned __int64 v9; // rdi
  int v10; // r12d
  bool v11; // r15
  struct IImmersiveApplicationArrayService *v12; // rdx
  int AppIdAndVisibility; // eax
  __int64 v14; // rdx
  __int64 v15; // r8
  int updated; // eax
  int v17; // esi
  unsigned int v18; // esi
  unsigned int v19; // esi
  bool v20; // al
  const wchar_t *v21; // r9
  int v22; // [rsp+30h] [rbp-28h]
  unsigned __int16 *v23; // [rsp+38h] [rbp-20h] BYREF
  __int64 v24; // [rsp+40h] [rbp-18h]
  __int64 v25; // [rsp+48h] [rbp-10h]
  int v26; // [rsp+A0h] [rbp+48h] BYREF
  unsigned int v27; // [rsp+A8h] [rbp+50h]
  int v28; // [rsp+B0h] [rbp+58h]
  int v29; // [rsp+B8h] [rbp+60h] BYREF

  v28 = a3;
  v3 = (unsigned int)a3;
  v4 = a2;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x15u,
      (__int64)&WPP_65c7ebaeeae6cac4e02ae2951afd3d9f_Traceguids,
      (unsigned int)a3 >> 4);
  }
  v6 = 0;
  v7 = 0;
  if ( !v4 || (unsigned int)v3 < 0x10 )
    goto LABEL_60;
  v8 = 0;
  v26 = 0;
  v9 = v3 >> 4;
  v27 = 0;
  *((_BYTE *)this + 100) = 0;
  if ( !(v3 >> 4) )
    goto LABEL_43;
  v10 = v26;
  do
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_LL(*((_QWORD *)WPP_GLOBAL_Control + 2), a2, a3, v4->StreamState, v4->ProcessId);
    }
    v11 = v4->StreamState == 1;
    if ( v6 || v4->StreamState == 1 )
      v6 = 1;
    v23 = 0LL;
    v24 = 0LL;
    v25 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
    v24 = -1LL;
    v25 = -1LL;
    AppIdAndVisibility = CPrivacyUIController::_GetAppIdAndVisibility(
                           v4,
                           v12,
                           &v23,
                           (enum CPrivacyUIController::_AppUsingCameraVisibility *)&v29);
    if ( AppIdAndVisibility < 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_Ld(*((_QWORD *)WPP_GLOBAL_Control + 2), v14, v15, v4->ProcessId, AppIdAndVisibility);
      }
LABEL_37:
      v8 = ++v27;
      goto LABEL_39;
    }
    updated = CPrivacyUIController::_UpdateAppCameraUsageWithLock(this, v4, v23, (bool *)&v26);
    v17 = v29;
    v22 = updated;
    if ( updated >= 0 )
    {
      if ( (_BYTE)v26 )
      {
        if ( v29 == 1 )
          goto LABEL_33;
        if ( v4->StreamState == 1 )
          ++v27;
      }
    }
    else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
           && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x18u,
        (__int64)&WPP_65c7ebaeeae6cac4e02ae2951afd3d9f_Traceguids,
        updated);
      updated = v22;
    }
    if ( v17 != 1 && v4->StreamState != 1 )
      ++v10;
LABEL_33:
    if ( v11 && v17 == 2 )
      *((_BYTE *)this + 100) = 1;
    if ( updated < 0 )
      goto LABEL_37;
    v8 = v27;
LABEL_39:
    ++v4;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
    --v9;
  }
  while ( v9 );
  v26 = v10;
  LODWORD(v3) = v28;
  if ( v6 )
  {
    if ( !*((_DWORD *)this + 36) )
      (*(void (__fastcall **)(_QWORD, CPrivacyUIController *, char *))(**((_QWORD **)this + 19) + 24LL))(
        *((_QWORD *)this + 19),
        this,
        (char *)this + 144);
    goto LABEL_45;
  }
LABEL_43:
  v18 = *((_DWORD *)this + 36);
  if ( v18 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 19) + 32LL))(*((_QWORD *)this + 19), v18);
    *((_DWORD *)this + 36) = 0;
  }
LABEL_45:
  v7 = v8 || v26 == (unsigned int)v3 >> 4 && *((_BYTE *)this + 97);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_dd(*((_QWORD *)WPP_GLOBAL_Control + 2), 25LL, &WPP_65c7ebaeeae6cac4e02ae2951afd3d9f_Traceguids, v27, v26);
  }
  if ( *((_BYTE *)this + 100) )
  {
    if ( !*((_DWORD *)this + 42) )
      (*(void (__fastcall **)(_QWORD, __int64, char *, char *))(**((_QWORD **)this + 22) + 32LL))(
        *((_QWORD *)this + 22),
        1LL,
        (char *)this + 16,
        (char *)this + 168);
  }
  else
  {
    v19 = *((_DWORD *)this + 42);
    if ( v19 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 22) + 40LL))(*((_QWORD *)this + 22), v19);
      *((_DWORD *)this + 42) = 0;
    }
  }
LABEL_60:
  *((_BYTE *)this + 97) = v6;
  if ( v7 )
  {
    v20 = *((_BYTE *)this + 98) && !v6;
    *((_BYTE *)this + 99) = v20;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      v21 = L"on";
      if ( !v6 )
        v21 = L"off";
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Au,
        (__int64)&WPP_65c7ebaeeae6cac4e02ae2951afd3d9f_Traceguids,
        v21);
    }
    CPrivacyUIController::_TryTriggerPrivacyUINotificationWithLock(this);
  }
}
