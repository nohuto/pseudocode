/*
 * XREFs of ?QueryAppToAppSwitch@AppSwitchOperation@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@01PEAW4FinalizeLayoutFlags@@@Z @ 0x1804C7850
 * Callers:
 *     ?AppToAppSwitch@AppSwitchOperation@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@01@Z @ 0x1804C74B0 (-AppToAppSwitch@AppSwitchOperation@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_SIZE_PREFERENC.c)
 * Callees:
 *     IsBiDiLocale @ 0x180052E70 (IsBiDiLocale.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?QuerySwitchToApp@AppSwitchOperation@@AEAAJPEAUIApplicationView@@W4SWITCH_TO_APP_FLAGS@@@Z @ 0x1804C7DE8 (-QuerySwitchToApp@AppSwitchOperation@@AEAAJPEAUIApplicationView@@W4SWITCH_TO_APP_FLAGS@@@Z.c)
 *     ?ComputeLayoutEnvMaxApps@ImmersiveApplicationLayout@@YAIUtagSIZE@@W4DEVICE_SCALE_FACTOR@@@Z @ 0x18052BCDC (-ComputeLayoutEnvMaxApps@ImmersiveApplicationLayout@@YAIUtagSIZE@@W4DEVICE_SCALE_FACTOR@@@Z.c)
 *     ?_AddAnimationData@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@W4APP_LAYOUT_ANIMATION_TYPE@@@Z @ 0x180570BD8 (-_AddAnimationData@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@W4APP_LAYOUT_ANIMATION_TYPE@@.c)
 */

__int64 __fastcall AppSwitchOperation::QueryAppToAppSwitch(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        __int64 a5,
        _DWORD *a6)
{
  int SwitchToApp; // eax
  unsigned int v11; // ebx
  __int64 v12; // rdx
  __int64 v14; // rax
  bool v15; // zf
  __int64 v16; // rax
  enum DEVICE_SCALE_FACTOR v17; // r8d
  LANGID ThreadUILanguage; // ax
  int v19; // eax
  __int64 v20; // rdi
  BOOL v21; // esi
  int v22; // eax
  ImmersiveApplicationLayout *v23; // rdi
  int v24; // eax
  ImmersiveApplicationLayout *v25; // [rsp+20h] [rbp-50h] BYREF
  __int64 v26; // [rsp+28h] [rbp-48h] BYREF
  int v27; // [rsp+30h] [rbp-40h] BYREF
  _DWORD v28[4]; // [rsp+38h] [rbp-38h] BYREF
  struct tagSIZE v29; // [rsp+48h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  *a6 = 0;
  if ( !(*(unsigned int (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 48) + 168LL))(*(_QWORD *)(a1 + 48), a2) )
  {
    SwitchToApp = AppSwitchOperation::QuerySwitchToApp(a1, a4, 0LL);
    v11 = SwitchToApp;
    if ( SwitchToApp < 0 )
    {
      v12 = 290LL;
      goto LABEL_5;
    }
    return 0LL;
  }
  if ( !(*(unsigned int (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 48) + 80LL))(*(_QWORD *)(a1 + 48), 4LL) )
  {
    v14 = **(_QWORD **)(a1 + 48);
    if ( a3 == 5 )
    {
      SwitchToApp = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(v14 + 232))(*(_QWORD *)(a1 + 48), a2, a4);
      v11 = SwitchToApp;
      if ( SwitchToApp < 0 )
      {
        v12 = 230LL;
        goto LABEL_5;
      }
    }
    else
    {
      v15 = (*(unsigned int (__fastcall **)(_QWORD))(v14 + 48))(*(_QWORD *)(a1 + 48)) == 0;
      v16 = **(_QWORD **)(a1 + 48);
      if ( v15 )
      {
        SwitchToApp = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, int *))(v16 + 136))(
                        *(_QWORD *)(a1 + 48),
                        a2,
                        0LL,
                        &v27);
        v11 = SwitchToApp;
        if ( SwitchToApp < 0 )
        {
          v12 = 267LL;
          goto LABEL_5;
        }
        v20 = *(_QWORD *)(a1 + 48);
        v21 = v27 == 0;
        v25 = 0LL;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v25);
        v22 = (*(__int64 (__fastcall **)(__int64, BOOL, GUID *, ImmersiveApplicationLayout **))(*(_QWORD *)v20 + 88LL))(
                v20,
                v21,
                &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98,
                &v25);
        v11 = v22;
        if ( v22 >= 0 )
        {
          v23 = v25;
          v26 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
          (*(void (__fastcall **)(ImmersiveApplicationLayout *, GUID *, __int64 *))(*(_QWORD *)v23 + 40LL))(
            v23,
            &GUID_855bcaad_3177_47b5_8571_23803421f9d8,
            &v26);
          v24 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 48) + 232LL))(
                  *(_QWORD *)(a1 + 48),
                  v26,
                  a4);
          v11 = v24;
          if ( v24 >= 0 )
          {
            CAppLayoutOperation::_AddAnimationData(a1 + 16, v26, 5LL);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v25);
            return 0LL;
          }
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x117,
            (__int64)"shell\\twinui\\tabletmode\\lib\\appswitchoperation.cpp",
            (const char *)(unsigned int)v24);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
        }
        else
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x111,
            (__int64)"shell\\twinui\\tabletmode\\lib\\appswitchoperation.cpp",
            (const char *)(unsigned int)v22);
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v25);
        return v11;
      }
      (*(void (__fastcall **)(_QWORD, _DWORD *))(v16 + 24))(*(_QWORD *)(a1 + 48), v28);
      LODWORD(v25) = v28[2] - v28[0];
      HIDWORD(v25) = v28[3] - v28[1];
      if ( ImmersiveApplicationLayout::ComputeLayoutEnvMaxApps(v25, (struct tagSIZE)(unsigned int)v29.cx, v17) > 1 )
      {
        ThreadUILanguage = GetThreadUILanguage();
        v19 = IsBiDiLocale(ThreadUILanguage);
        SwitchToApp = (*(__int64 (__fastcall **)(_QWORD, __int64, bool, _QWORD))(**(_QWORD **)(a1 + 48) + 216LL))(
                        *(_QWORD *)(a1 + 48),
                        a4,
                        v19 == 0,
                        0LL);
        v11 = SwitchToApp;
        if ( SwitchToApp < 0 )
        {
          v12 = 248LL;
          goto LABEL_5;
        }
        *a6 |= 2u;
        return 0LL;
      }
      SwitchToApp = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 48) + 232LL))(
                      *(_QWORD *)(a1 + 48),
                      a2,
                      a4);
      v11 = SwitchToApp;
      if ( SwitchToApp < 0 )
      {
        v12 = 254LL;
        goto LABEL_5;
      }
    }
    CAppLayoutOperation::_AddAnimationData(a1 + 16, a2, 5LL);
    return 0LL;
  }
  SwitchToApp = AppSwitchOperation::QuerySwitchToApp(a1, a4, 0LL);
  v11 = SwitchToApp;
  if ( SwitchToApp < 0 )
  {
    v12 = 223LL;
LABEL_5:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v12,
      (__int64)"shell\\twinui\\tabletmode\\lib\\appswitchoperation.cpp",
      (const char *)(unsigned int)SwitchToApp);
    return v11;
  }
  return 0LL;
}
