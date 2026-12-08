/*
 * XREFs of ?QuerySwitchToApp@AppSwitchOperation@@AEAAJPEAUIApplicationView@@W4SWITCH_TO_APP_FLAGS@@@Z
 * Callers:
 *     ?QueryAppToAppSwitch@AppSwitchOperation@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@01PEAW4FinalizeLayoutFlags@@@Z
 *     ?ReverseAppToAppSwitch@AppSwitchOperation@@UEAAJPEAUIApplicationView@@W4REVERSE_APP_SWITCH_FLAGS@@@Z
 *     ?SwitchToApp@AppSwitchOperation@@UEAAJPEAUIApplicationView@@W4SWITCH_TO_APP_FLAGS@@@Z
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?_FinalizeLayout@CAppLayoutOperation@@IEAAJW4FinalizeLayoutFlags@@@Z
 *     ?_MakeViewFullScreen@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@W4APP_LAYOUT_ANIMATION_TYPE@@@Z
 *     ?ComputeLayoutEnvMaxApps@ImmersiveApplicationLayout@@YAIUtagSIZE@@W4DEVICE_SCALE_FACTOR@@@Z
 *     ?GetViewLayoutBehaviorFlags@@YAJPEAUIApplicationView@@PEAW4APP_LAYOUT_ITEM_BEHAVIOR_FLAGS@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Mirror_IsThreadRTL@@YAHXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall AppSwitchOperation::QuerySwitchToApp(__int64 a1, struct IApplicationView *a2, char a3)
{
  int IsThreadRTL; // r12d
  __int64 v7; // r8
  int ViewLayoutBehaviorFlags; // ebx
  __int64 v9; // rdx
  int v11; // eax
  enum DEVICE_SCALE_FACTOR v12; // r8d
  __int64 v13; // rdi
  __int64 (__fastcall *v14)(__int64, _QWORD, __int64, GUID *, ImmersiveApplicationLayout **); // rbx
  int v15; // eax
  ImmersiveApplicationLayout *v16; // rbx
  __int64 (__fastcall *v17)(ImmersiveApplicationLayout *, GUID *, __int64 *); // rdi
  __int64 *v18; // rax
  int v19; // eax
  __int64 v20; // rdx
  __int64 *v21; // rcx
  __int64 *v22; // rcx
  int v23; // eax
  __int64 v24; // rcx
  bool v25; // zf
  __int64 (__fastcall *v26)(__int64, __int64); // rax
  int v27; // eax
  __int64 *v28; // rcx
  __int64 v29; // r10
  int v30; // eax
  __int64 v31; // rdi
  __int64 (__fastcall *v32)(__int64, _QWORD, __int64, GUID *, int *); // rbx
  int v33; // eax
  __int64 v34; // rbx
  __int64 (__fastcall *v35)(__int64, GUID *, __int64 *); // rdi
  __int64 *v36; // rax
  int v37; // eax
  __int64 v38; // rdx
  int v39; // eax
  __int64 *v40; // rcx
  __int64 v41; // r10
  __int64 v42; // rdi
  __int64 (__fastcall *v43)(__int64, _QWORD, __int64, GUID *, ImmersiveApplicationLayout **); // rbx
  int v44; // eax
  __int64 v45; // rdx
  ImmersiveApplicationLayout *v46; // [rsp+30h] [rbp-50h] BYREF
  int v47[4]; // [rsp+38h] [rbp-48h] BYREF
  __int128 v48; // [rsp+48h] [rbp-38h] BYREF
  struct tagSIZE v49[2]; // [rsp+58h] [rbp-28h]
  __int64 v50; // [rsp+68h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  IsThreadRTL = Mirror_IsThreadRTL();
  v47[0] = 0;
  ViewLayoutBehaviorFlags = GetViewLayoutBehaviorFlags(a2, (enum APP_LAYOUT_ITEM_BEHAVIOR_FLAGS *)v47, v7);
  if ( ViewLayoutBehaviorFlags < 0 )
  {
    v9 = 230LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"pcshell\\twinui\\tabletmode\\lib\\appswitchoperation.cpp",
      (const char *)(unsigned int)ViewLayoutBehaviorFlags);
    return (unsigned int)ViewLayoutBehaviorFlags;
  }
  v48 = 0LL;
  *(_OWORD *)&v49[0].cx = 0LL;
  v50 = 0LL;
  (*(void (__fastcall **)(_QWORD, __int128 *))(**(_QWORD **)(a1 + 64) + 24LL))(*(_QWORD *)(a1 + 64), &v48);
  v11 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 64) + 88LL))(*(_QWORD *)(a1 + 64), 2LL);
  if ( (v47[0] & 2) != 0 )
  {
    if ( v11 )
    {
      v46 = 0LL;
      v13 = *(_QWORD *)(a1 + 64);
      v14 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, GUID *, ImmersiveApplicationLayout **))(*(_QWORD *)v13 + 112LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v46);
      v15 = v14(v13, 0LL, 2LL, &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98, &v46);
      ViewLayoutBehaviorFlags = v15;
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          243LL,
          (__int64)"pcshell\\twinui\\tabletmode\\lib\\appswitchoperation.cpp",
          (const char *)(unsigned int)v15);
LABEL_14:
        v21 = (__int64 *)&v46;
LABEL_15:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v21);
        return (unsigned int)ViewLayoutBehaviorFlags;
      }
      *(_QWORD *)v47 = 0LL;
      v16 = v46;
      v17 = *(__int64 (__fastcall **)(ImmersiveApplicationLayout *, GUID *, __int64 *))(*(_QWORD *)v46 + 48LL);
      v18 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>>((struct IUnknown *)v47);
      v19 = v17(v16, &GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513, v18);
      ViewLayoutBehaviorFlags = v19;
      if ( v19 < 0 )
      {
        v20 = 246LL;
LABEL_13:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v20,
          (__int64)"pcshell\\twinui\\tabletmode\\lib\\appswitchoperation.cpp",
          (const char *)(unsigned int)v19);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)v47);
        goto LABEL_14;
      }
      v19 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct IApplicationView *, __int64))(**(_QWORD **)(a1 + 64)
                                                                                          + 248LL))(
              *(_QWORD *)(a1 + 64),
              *(_QWORD *)v47,
              a2,
              2LL);
      ViewLayoutBehaviorFlags = v19;
      if ( v19 < 0 )
      {
        v20 = 248LL;
        goto LABEL_13;
      }
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)v47);
      v22 = (__int64 *)&v46;
      goto LABEL_17;
    }
    LODWORD(v46) = DWORD2(v48) - v48;
    HIDWORD(v46) = HIDWORD(v48) - DWORD1(v48);
    if ( (unsigned int)ImmersiveApplicationLayout::ComputeLayoutEnvMaxApps(
                         v46,
                         (struct tagSIZE)(unsigned int)v49[0].cx,
                         v12) == 1 )
    {
      ViewLayoutBehaviorFlags = CAppLayoutOperation::_MakeViewFullScreen(a1 + 24, (struct IUnknown *)a2, 5u);
      if ( ViewLayoutBehaviorFlags < 0 )
      {
        v9 = 253LL;
        goto LABEL_3;
      }
    }
    else if ( (*(unsigned int (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 64) + 80LL))(
                *(_QWORD *)(a1 + 64),
                1LL) != 2 )
    {
      v23 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 64) + 80LL))(*(_QWORD *)(a1 + 64), 1LL);
      v24 = *(_QWORD *)(a1 + 64);
      v25 = v23 == 1;
      v26 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v24 + 80LL);
      if ( v25 )
      {
        v27 = v26(v24, 4LL);
        v28 = *(__int64 **)(a1 + 64);
        v29 = *v28;
        if ( v27 == 1 )
        {
          ViewLayoutBehaviorFlags = (*(__int64 (__fastcall **)(__int64 *, _QWORD, struct IApplicationView *, __int64))(v29 + 248))(
                                      v28,
                                      0LL,
                                      a2,
                                      2LL);
          if ( ViewLayoutBehaviorFlags < 0 )
          {
            v9 = 267LL;
            goto LABEL_3;
          }
        }
        else
        {
          ViewLayoutBehaviorFlags = (*(__int64 (__fastcall **)(__int64 *, struct IApplicationView *, bool, __int64, _QWORD))(v29 + 232))(
                                      v28,
                                      a2,
                                      IsThreadRTL == 0,
                                      2LL,
                                      0LL);
          if ( ViewLayoutBehaviorFlags < 0 )
          {
            v9 = 271LL;
            goto LABEL_3;
          }
        }
      }
      else
      {
        if ( !(unsigned int)v26(v24, 4LL) )
        {
          ViewLayoutBehaviorFlags = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 64)
                                                                                              + 240LL))(
                                      *(_QWORD *)(a1 + 64),
                                      0LL,
                                      0LL,
                                      0LL);
          if ( ViewLayoutBehaviorFlags < 0 )
          {
            v9 = 281LL;
            goto LABEL_3;
          }
        }
        ViewLayoutBehaviorFlags = (*(__int64 (__fastcall **)(_QWORD, struct IApplicationView *, bool, __int64, _QWORD))(**(_QWORD **)(a1 + 64) + 232LL))(
                                    *(_QWORD *)(a1 + 64),
                                    a2,
                                    IsThreadRTL == 0,
                                    2LL,
                                    0LL);
        if ( ViewLayoutBehaviorFlags < 0 )
        {
          v9 = 283LL;
          goto LABEL_3;
        }
      }
      ViewLayoutBehaviorFlags = CAppLayoutOperation::_FinalizeLayout((CAppLayoutOperation *)(a1 + 24), 9);
      if ( ViewLayoutBehaviorFlags < 0 )
      {
        v9 = 290LL;
        goto LABEL_3;
      }
    }
  }
  else if ( v11 )
  {
    v30 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 64) + 80LL))(*(_QWORD *)(a1 + 64), 1LL);
    v31 = *(_QWORD *)(a1 + 64);
    if ( v30 == 2 )
    {
      *(_QWORD *)v47 = 0LL;
      v32 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, GUID *, int *))(*(_QWORD *)v31 + 112LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v47);
      v33 = v32(v31, 0LL, 1LL, &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98, v47);
      ViewLayoutBehaviorFlags = v33;
      if ( v33 >= 0 )
      {
        v46 = 0LL;
        v34 = *(_QWORD *)v47;
        v35 = *(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(**(_QWORD **)v47 + 48LL);
        v36 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>>((struct IUnknown *)&v46);
        v37 = v35(v34, &GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513, v36);
        ViewLayoutBehaviorFlags = v37;
        if ( v37 >= 0 )
        {
          v37 = (*(__int64 (__fastcall **)(_QWORD, ImmersiveApplicationLayout *, struct IApplicationView *, __int64))(**(_QWORD **)(a1 + 64) + 248LL))(
                  *(_QWORD *)(a1 + 64),
                  v46,
                  a2,
                  1LL);
          ViewLayoutBehaviorFlags = v37;
          if ( v37 >= 0 )
          {
            Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v46);
            v22 = (__int64 *)v47;
LABEL_17:
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v22);
            return 0LL;
          }
          v38 = 305LL;
        }
        else
        {
          v38 = 304LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v38,
          (__int64)"pcshell\\twinui\\tabletmode\\lib\\appswitchoperation.cpp",
          (const char *)(unsigned int)v37);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v46);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          301LL,
          (__int64)"pcshell\\twinui\\tabletmode\\lib\\appswitchoperation.cpp",
          (const char *)(unsigned int)v33);
      }
      v21 = (__int64 *)v47;
      goto LABEL_15;
    }
    v39 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v31 + 80LL))(*(_QWORD *)(a1 + 64), 4LL);
    v40 = *(__int64 **)(a1 + 64);
    v41 = *v40;
    if ( v39 != 1 )
    {
      ViewLayoutBehaviorFlags = (*(__int64 (__fastcall **)(__int64 *, struct IApplicationView *, bool, __int64, _QWORD))(v41 + 232))(
                                  v40,
                                  a2,
                                  IsThreadRTL != 0,
                                  1LL,
                                  0LL);
      if ( ViewLayoutBehaviorFlags < 0 )
      {
        v9 = 315LL;
        goto LABEL_3;
      }
      v46 = 0LL;
      v42 = *(_QWORD *)(a1 + 64);
      v43 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, GUID *, ImmersiveApplicationLayout **))(*(_QWORD *)v42 + 112LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v46);
      v44 = v43(v42, 0LL, 2LL, &GUID_d10c2c80_0ce6_45e9_add1_2000d3246f04, &v46);
      ViewLayoutBehaviorFlags = v44;
      if ( v44 >= 0 )
      {
        *(_OWORD *)v47 = 0LL;
        (*(void (__fastcall **)(ImmersiveApplicationLayout *, _QWORD, int *))(*(_QWORD *)v46 + 104LL))(v46, 0LL, v47);
        v44 = CAppLayoutOperation::_FinalizeLayout((CAppLayoutOperation *)(a1 + 24), 9);
        ViewLayoutBehaviorFlags = v44;
        if ( v44 >= 0 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v46);
          return 0LL;
        }
        v45 = 325LL;
      }
      else
      {
        v45 = 319LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v45,
        (__int64)"pcshell\\twinui\\tabletmode\\lib\\appswitchoperation.cpp",
        (const char *)(unsigned int)v44);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v46);
      return (unsigned int)ViewLayoutBehaviorFlags;
    }
    ViewLayoutBehaviorFlags = (*(__int64 (__fastcall **)(__int64 *, _QWORD, struct IApplicationView *, __int64))(v41 + 248))(
                                v40,
                                0LL,
                                a2,
                                1LL);
    if ( ViewLayoutBehaviorFlags < 0 )
    {
      v9 = 310LL;
      goto LABEL_3;
    }
  }
  else
  {
    v47[0] = 0;
    if ( (a3 & 4) != 0
      || (*(int (__fastcall **)(_QWORD, _QWORD, int *))(**(_QWORD **)(a1 + 64) + 168LL))(*(_QWORD *)(a1 + 64), 0LL, v47) < 0 )
    {
      ViewLayoutBehaviorFlags = CAppLayoutOperation::_MakeViewFullScreen(a1 + 24, (struct IUnknown *)a2, 5u);
      if ( ViewLayoutBehaviorFlags < 0 )
      {
        v9 = 335LL;
        goto LABEL_3;
      }
    }
    else
    {
      ViewLayoutBehaviorFlags = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct IApplicationView *, __int64))(**(_QWORD **)(a1 + 64) + 248LL))(
                                  *(_QWORD *)(a1 + 64),
                                  0LL,
                                  a2,
                                  1LL);
      if ( ViewLayoutBehaviorFlags < 0 )
      {
        v9 = 341LL;
        goto LABEL_3;
      }
    }
  }
  return 0LL;
}
