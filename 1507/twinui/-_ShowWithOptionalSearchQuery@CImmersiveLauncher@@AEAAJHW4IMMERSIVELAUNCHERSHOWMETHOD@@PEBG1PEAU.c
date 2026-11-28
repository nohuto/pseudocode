/*
 * XREFs of ?_ShowWithOptionalSearchQuery@CImmersiveLauncher@@AEAAJHW4IMMERSIVELAUNCHERSHOWMETHOD@@PEBG1PEAUITextWithLinguisticAlternatives@@W4IMMERSIVELAUNCHERSHOWFLAGS@@@Z @ 0x18028AD3C
 * Callers:
 *     ?ShowSearch@CImmersiveLauncher@@UEAAJPEBG0PEAUIUnknown@@@Z @ 0x1802897E0 (-ShowSearch@CImmersiveLauncher@@UEAAJPEBG0PEAUIUnknown@@@Z.c)
 *     ?ShowStartView@CImmersiveLauncher@@UEAAJW4IMMERSIVELAUNCHERSHOWMETHOD@@W4IMMERSIVELAUNCHERSHOWFLAGS@@@Z @ 0x180289980 (-ShowStartView@CImmersiveLauncher@@UEAAJW4IMMERSIVELAUNCHERSHOWMETHOD@@W4IMMERSIVELAUNCHERSHOWFL.c)
 * Callees:
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x18005BE48 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     ?HasLoginCompleted@PerSessionState@@YA_NXZ @ 0x1800F08BC (-HasLoginCompleted@PerSessionState@@YA_NXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Intersects@CRect@Geometry@@QEAA_NAEBUtagRECT@@@Z @ 0x1801BC6FC (-Intersects@CRect@Geometry@@QEAA_NAEBUtagRECT@@@Z.c)
 *     ?_GetActiveZband@CImmersiveLauncher@@AEBA?AW4ZBID@@XZ @ 0x180289FD4 (-_GetActiveZband@CImmersiveLauncher@@AEBA-AW4ZBID@@XZ.c)
 *     ?_GetHwnd@CImmersiveLauncher@@AEBAJPEAPEAUHWND__@@@Z @ 0x18028A098 (-_GetHwnd@CImmersiveLauncher@@AEBAJPEAPEAUHWND__@@@Z.c)
 *     ?_GetImmersiveSystemMode@CImmersiveLauncher@@AEBAJPEAW4IMM_SYSTEM_MODE@@@Z @ 0x18028A12C (-_GetImmersiveSystemMode@CImmersiveLauncher@@AEBAJPEAW4IMM_SYSTEM_MODE@@@Z.c)
 *     ?_Hide@CImmersiveLauncher@@AEAAJW4HIDE_TYPE@1@W4ZBID@@@Z @ 0x18028A30C (-_Hide@CImmersiveLauncher@@AEAAJW4HIDE_TYPE@1@W4ZBID@@@Z.c)
 *     ?_InScenario@CImmersiveLauncher@@AEBA_NW4IMMERSIVELAUNCHERSCENARIO@@@Z @ 0x18028A4D0 (-_InScenario@CImmersiveLauncher@@AEBA_NW4IMMERSIVELAUNCHERSCENARIO@@@Z.c)
 *     ?_PublishLauncherVisibilityState@CImmersiveLauncher@@AEBAXXZ @ 0x18028A8E8 (-_PublishLauncherVisibilityState@CImmersiveLauncher@@AEBAXXZ.c)
 *     ?_SetForegroundWindow@CImmersiveLauncher@@AEAAJQEAUHWND__@@@Z @ 0x18028ACCC (-_SetForegroundWindow@CImmersiveLauncher@@AEAAJQEAUHWND__@@@Z.c)
 */

__int64 __fastcall CImmersiveLauncher::_ShowWithOptionalSearchQuery(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        unsigned int a7)
{
  bool v7; // zf
  __int64 v9; // rdi
  char v10; // r15
  int v11; // r14d
  char v12; // r8
  char v13; // al
  int ScaleFactorForPart; // r12d
  char v15; // r13
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rdi
  __int64 v19; // rcx
  bool v20; // bl
  __int64 v21; // rcx
  int v22; // eax
  bool v23; // al
  PerSessionState *v24; // rcx
  CImmersiveLauncher *v25; // rcx
  int v26; // eax
  char v27; // al
  unsigned int v29; // [rsp+24h] [rbp-5Ch] BYREF
  HWND hWnd; // [rsp+28h] [rbp-58h] BYREF
  __int64 v31; // [rsp+30h] [rbp-50h]
  __int64 v32; // [rsp+38h] [rbp-48h]
  __int64 v33; // [rsp+40h] [rbp-40h]
  struct tagRECT v34; // [rsp+50h] [rbp-30h] BYREF
  tagRECT Rect; // [rsp+60h] [rbp-20h] BYREF

  v7 = *(_BYTE *)(a1 + 232) == 0;
  v32 = a5;
  v31 = a6;
  v33 = a4;
  if ( v7 )
    *(_DWORD *)(a1 + 236) = a3;
  (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 248) + 32LL))(*(_QWORD *)(a1 + 248), a3);
  if ( !*(_BYTE *)(a1 + 232) )
  {
    v29 = -1;
    CImmersiveLauncher::_GetImmersiveSystemMode((IUnknown **)a1, (enum IMM_SYSTEM_MODE *)&v29);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 248) + 56LL))(*(_QWORD *)(a1 + 248), v29);
  }
  if ( CImmersiveLauncher::_InScenario(a1, 3u) )
    (*(void (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 160) + 64LL))(*(_QWORD *)(a1 + 160), 3LL, 1LL);
  (*(void (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 160) + 56LL))(*(_QWORD *)(a1 + 160), 1LL, 1LL);
  v9 = *(_QWORD *)(a1 + 128);
  v10 = *(_BYTE *)(a1 + 232);
  v34 = 0LL;
  v11 = (*(__int64 (__fastcall **)(__int64, __int64, struct tagRECT *))(*(_QWORD *)v9 + 56LL))(v9, 6LL, &v34);
  if ( v11 >= 0 )
  {
    v12 = *(_BYTE *)(a1 + 240);
    v13 = v34.bottom - v34.top > v34.right - v34.left;
    *(_BYTE *)(a1 + 240) = v13;
    if ( v13 != v12 )
      (*(void (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 160) + 56LL))(
        *(_QWORD *)(a1 + 160),
        2LL,
        2LL);
    ScaleFactorForPart = 100;
    v15 = 0;
    v29 = 100;
    hWnd = 0LL;
    if ( !*(_BYTE *)(a1 + 232) && (int)CImmersiveLauncher::_GetHwnd((CImmersiveLauncher *)a1, &hWnd) >= 0 )
    {
      *(_QWORD *)&Rect.left = 0LL;
      *(_QWORD *)&Rect.right = 0LL;
      if ( GetWindowRect(hWnd, &Rect) )
      {
        if ( !Geometry::CRect::Intersects(&Rect.left, &v34) )
        {
          v15 = 1;
          ScaleFactorForPart = CLauncherSettings::GetScaleFactorForPart(v16, 0);
          v29 = CLauncherSettings::GetScaleFactorForPart(v17, 1);
        }
      }
    }
    v18 = *(_QWORD *)(a1 + 216);
    Rect = v34;
    v11 = (*(__int64 (__fastcall **)(__int64, tagRECT *, _QWORD))(*(_QWORD *)v18 + 64LL))(v18, &Rect, a7);
    if ( v11 >= 0 )
    {
      if ( v15 )
      {
        v20 = ScaleFactorForPart != (unsigned int)CLauncherSettings::GetScaleFactorForPart(v19, 0);
        v22 = CLauncherSettings::GetScaleFactorForPart(v21, 1);
        v23 = v29 != v22;
        if ( v20 || v23 )
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 216) + 120LL))(*(_QWORD *)(a1 + 216));
      }
      v11 = CImmersiveLauncher::_GetHwnd((CImmersiveLauncher *)a1, &hWnd);
      if ( v11 >= 0 )
      {
        if ( PerSessionState::HasLoginCompleted(v24) && (a7 & 1) == 0 )
        {
          v11 = CImmersiveLauncher::_SetForegroundWindow(v25, hWnd);
          if ( v11 >= 0 )
            goto LABEL_27;
          if ( (a7 & 4) != 0 )
            v11 = 0;
        }
        if ( v11 < 0 )
        {
LABEL_36:
          if ( !v10 )
          {
            CImmersiveLauncher::_GetActiveZband((__int64)v25);
            v11 = CImmersiveLauncher::_Hide(a1, 1);
          }
          goto LABEL_38;
        }
LABEL_27:
        if ( v33 || v32 || v31 )
          v26 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64))(**(_QWORD **)(a1 + 216) + 80LL))(
                  *(_QWORD *)(a1 + 216),
                  v33,
                  v32,
                  v31);
        else
          v26 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 216) + 72LL))(*(_QWORD *)(a1 + 216));
        v11 = v26;
        v27 = v26 >= 0;
        *(_BYTE *)(a1 + 232) = v27;
        if ( v10 != v27 )
          CImmersiveLauncher::_PublishLauncherVisibilityState((CImmersiveLauncher *)a1);
        if ( v11 >= 0 )
        {
          v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 216) + 88LL))(*(_QWORD *)(a1 + 216), 0LL);
          goto LABEL_38;
        }
        goto LABEL_36;
      }
    }
  }
LABEL_38:
  if ( !*(_BYTE *)(a1 + 232) )
  {
    *(_DWORD *)(a1 + 236) = 0;
    if ( v11 < 0 )
    {
      if ( v10 )
        CImmersiveLauncher::_PublishLauncherVisibilityState((CImmersiveLauncher *)a1);
    }
  }
  (*(void (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 160) + 64LL))(*(_QWORD *)(a1 + 160), 1LL, 1LL);
  return (unsigned int)v11;
}
