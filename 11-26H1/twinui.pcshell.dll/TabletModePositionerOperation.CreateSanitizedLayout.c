/*
 * XREFs of ?CreateSanitizedLayout@TabletModePositionerOperation@@UEAAJPEAUIApplicationView@@0PEAUIObjectArray@@W4CreateSanitizedLayoutFlags@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??1CThreadUseDetector@@QEAA@XZ
 *     ?_FinalizeLayout@CAppLayoutOperation@@IEAAJW4FinalizeLayoutFlags@@@Z
 *     ?_VerifyAndPrepareLayout@CAppLayoutOperation@@IEAAJPEAUIAppLayout@@_N@Z
 *     ?AddViewToNewLayout@TabletModePositionerOperation@@AEAAJPEAUIApplicationView@@AEBUtagRECT@@W4APP_LAYOUT_INSERT_LOCATION@@@Z
 *     ?ComputeGutterWidth@ImmersiveApplicationLayout@@YAHUtagSIZE@@W4DEVICE_SCALE_FACTOR@@@Z
 *     ?GetLeftAndRightSnappedViews@TabletModePositionerOperation@@AEAAJPEAUIObjectArray@@PEAPEAUIApplicationView@@1@Z
 *     ?GetViewLayoutBehaviorFlags@@YAJPEAUIApplicationView@@PEAW4APP_LAYOUT_ITEM_BEHAVIOR_FLAGS@@@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsViewInArray@TabletModePositionerOperation@@AEAA_NPEAUIApplicationView@@PEAUIObjectArray@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall TabletModePositionerOperation::CreateSanitizedLayout(
        __int64 a1,
        struct IApplicationView *a2,
        struct IApplicationView *a3,
        struct IObjectArray *a4,
        char a5)
{
  TabletModePositionerOperation *v9; // r13
  int ViewLayoutBehaviorFlags; // eax
  unsigned int v11; // ebx
  __int64 v12; // rdx
  struct IUnknown *v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r8
  HRESULT (__stdcall *v16)(IObjectArray *, UINT, const IID *const, void **); // rbx
  __int64 *v17; // rax
  int v18; // eax
  __int64 v19; // r8
  __int64 v20; // rdx
  __int64 *v21; // rcx
  __int64 *v22; // rcx
  int v23; // eax
  __int64 v24; // rdx
  int v25; // ecx
  int v26; // eax
  enum DEVICE_SCALE_FACTOR v27; // r8d
  int v28; // eax
  HRESULT (__stdcall *GetAt)(IObjectArray *, UINT, const IID *const, void **); // rbx
  __int64 *v30; // rax
  int v31; // eax
  __int64 v32; // r8
  __int64 v33; // rdx
  unsigned int v35; // [rsp+30h] [rbp-81h] BYREF
  struct IApplicationView *v36; // [rsp+38h] [rbp-79h] BYREF
  struct IApplicationView *v37; // [rsp+40h] [rbp-71h] BYREF
  ImmersiveApplicationLayout *v38; // [rsp+48h] [rbp-69h] BYREF
  struct IApplicationView *v39; // [rsp+50h] [rbp-61h] BYREF
  int v40; // [rsp+58h] [rbp-59h] BYREF
  __int64 v41; // [rsp+60h] [rbp-51h] BYREF
  int v42; // [rsp+68h] [rbp-49h]
  __int128 v43; // [rsp+70h] [rbp-41h] BYREF
  __int128 v44; // [rsp+80h] [rbp-31h] BYREF
  __int128 v45; // [rsp+90h] [rbp-21h] BYREF
  struct tagSIZE v46[2]; // [rsp+A0h] [rbp-11h]
  __int64 v47; // [rsp+B0h] [rbp-1h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+57h]

  v9 = (TabletModePositionerOperation *)(a1 - 176);
  v41 = (a1 + 16) & -(__int64)(a1 != 176);
  v42 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread(v41, 1);
  ViewLayoutBehaviorFlags = CAppLayoutOperation::_VerifyAndPrepareLayout((CAppLayoutOperation *)(a1 - 152), 0LL, 0);
  v11 = ViewLayoutBehaviorFlags;
  if ( ViewLayoutBehaviorFlags < 0 )
  {
    v12 = 77LL;
LABEL_55:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      (__int64)"pcshell\\twinui\\tabletmode\\lib\\tabletmodepositioneroperation.cpp",
      (const char *)(unsigned int)ViewLayoutBehaviorFlags);
    goto LABEL_56;
  }
  (*(void (__fastcall **)(_QWORD *, __int64))(**((_QWORD **)v9 + 8) + 264LL))(*((_QWORD **)v9 + 8), 7LL);
  v40 = 0;
  ViewLayoutBehaviorFlags = ((__int64 (__fastcall *)(struct IObjectArray *, int *))a4->lpVtbl->GetCount)(a4, &v40);
  v11 = ViewLayoutBehaviorFlags;
  if ( ViewLayoutBehaviorFlags < 0 )
  {
    v12 = 83LL;
    goto LABEL_55;
  }
  if ( a3 && !TabletModePositionerOperation::IsViewInArray(v13, (struct IUnknown *)a3, a4) )
  {
    v35 = 0;
    ViewLayoutBehaviorFlags = GetViewLayoutBehaviorFlags(a3, (enum APP_LAYOUT_ITEM_BEHAVIOR_FLAGS *)&v35, v14);
    v11 = ViewLayoutBehaviorFlags;
    if ( ViewLayoutBehaviorFlags < 0 )
    {
      v12 = 89LL;
      goto LABEL_55;
    }
    ViewLayoutBehaviorFlags = (*(__int64 (__fastcall **)(_QWORD, struct IApplicationView *, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 - 112) + 232LL))(
                                *(_QWORD *)(a1 - 112),
                                a3,
                                0LL,
                                v35,
                                0LL);
    v11 = ViewLayoutBehaviorFlags;
    if ( ViewLayoutBehaviorFlags < 0 )
    {
      v12 = 90LL;
      goto LABEL_55;
    }
    goto LABEL_53;
  }
  if ( a2 && !TabletModePositionerOperation::IsViewInArray(v13, (struct IUnknown *)a2, a4) )
  {
    v35 = 0;
    ViewLayoutBehaviorFlags = GetViewLayoutBehaviorFlags(a2, (enum APP_LAYOUT_ITEM_BEHAVIOR_FLAGS *)&v35, v15);
    v11 = ViewLayoutBehaviorFlags;
    if ( ViewLayoutBehaviorFlags < 0 )
    {
      v12 = 96LL;
      goto LABEL_55;
    }
    ViewLayoutBehaviorFlags = (*(__int64 (__fastcall **)(_QWORD, struct IApplicationView *, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 - 112) + 232LL))(
                                *(_QWORD *)(a1 - 112),
                                a2,
                                0LL,
                                v35,
                                0LL);
    v11 = ViewLayoutBehaviorFlags;
    if ( ViewLayoutBehaviorFlags < 0 )
    {
      v12 = 97LL;
      goto LABEL_55;
    }
    goto LABEL_53;
  }
  if ( !v40 )
  {
    ViewLayoutBehaviorFlags = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 - 112) + 240LL))(
                                *(_QWORD *)(a1 - 112),
                                0LL,
                                0LL,
                                0LL);
    v11 = ViewLayoutBehaviorFlags;
    if ( ViewLayoutBehaviorFlags < 0 )
    {
      v12 = 102LL;
      goto LABEL_55;
    }
    goto LABEL_53;
  }
  if ( v40 != 1 )
  {
    v37 = 0LL;
    v36 = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v36);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v37);
    if ( (int)TabletModePositionerOperation::GetLeftAndRightSnappedViews(v9, a4, &v37, &v36) >= 0 )
    {
      v43 = 0LL;
      v23 = (*(__int64 (__fastcall **)(struct IApplicationView *, __int128 *))(*(_QWORD *)v37 + 128LL))(v37, &v43);
      v11 = v23;
      if ( v23 < 0 )
      {
        v24 = 125LL;
LABEL_33:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v24,
          (__int64)"pcshell\\twinui\\tabletmode\\lib\\tabletmodepositioneroperation.cpp",
          (const char *)(unsigned int)v23);
LABEL_34:
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v36);
        v21 = (__int64 *)&v37;
        goto LABEL_24;
      }
      v44 = 0LL;
      v23 = (*(__int64 (__fastcall **)(struct IApplicationView *, __int128 *))(*(_QWORD *)v36 + 128LL))(v36, &v44);
      v11 = v23;
      if ( v23 < 0 )
      {
        v24 = 127LL;
        goto LABEL_33;
      }
      v25 = DWORD2(v43);
      v26 = v44 - DWORD2(v43);
      if ( (int)v44 - DWORD2(v43) > 0 )
      {
        DWORD2(v43) += v26 / 2;
        LODWORD(v44) = v26 / 2 + v25;
      }
      v45 = 0LL;
      *(_OWORD *)&v46[0].cx = 0LL;
      v47 = 0LL;
      (*(void (__fastcall **)(_QWORD, __int128 *))(**(_QWORD **)(a1 - 112) + 24LL))(*(_QWORD *)(a1 - 112), &v45);
      LODWORD(v38) = DWORD2(v45) - v45;
      HIDWORD(v38) = HIDWORD(v45) - DWORD1(v45);
      v28 = ImmersiveApplicationLayout::ComputeGutterWidth(v38, (struct tagSIZE)(unsigned int)v46[0].cx, v27);
      DWORD2(v43) += v28 / -2;
      LODWORD(v44) = v28 + DWORD2(v43);
      v23 = TabletModePositionerOperation::AddViewToNewLayout((__int64)v9, v37, (__int64)&v43, 0);
      v11 = v23;
      if ( v23 < 0 )
      {
        v24 = 146LL;
        goto LABEL_33;
      }
      v23 = TabletModePositionerOperation::AddViewToNewLayout((__int64)v9, v36, (__int64)&v44, 1u);
      v11 = v23;
      if ( v23 < 0 )
      {
        v24 = 147LL;
        goto LABEL_33;
      }
LABEL_51:
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v36);
      v22 = (__int64 *)&v37;
      goto LABEL_52;
    }
    v38 = 0LL;
    GetAt = a4->lpVtbl->GetAt;
    v30 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>>((struct IUnknown *)&v38);
    v31 = ((__int64 (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, __int64 *))GetAt)(
            a4,
            0LL,
            &GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513,
            v30);
    v11 = v31;
    if ( v31 >= 0 )
    {
      v35 = 0;
      v31 = GetViewLayoutBehaviorFlags(v38, (enum APP_LAYOUT_ITEM_BEHAVIOR_FLAGS *)&v35, v32);
      v11 = v31;
      if ( v31 >= 0 )
      {
        v31 = (*(__int64 (__fastcall **)(_QWORD, ImmersiveApplicationLayout *, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 - 112) + 232LL))(
                *(_QWORD *)(a1 - 112),
                v38,
                0LL,
                v35,
                0LL);
        v11 = v31;
        if ( v31 >= 0 )
        {
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v38);
          goto LABEL_51;
        }
        v33 = 157LL;
      }
      else
      {
        v33 = 156LL;
      }
    }
    else
    {
      v33 = 153LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v33,
      (__int64)"pcshell\\twinui\\tabletmode\\lib\\tabletmodepositioneroperation.cpp",
      (const char *)(unsigned int)v31);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v38);
    goto LABEL_34;
  }
  v39 = 0LL;
  v16 = a4->lpVtbl->GetAt;
  v17 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>>((struct IUnknown *)&v39);
  v18 = ((__int64 (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, __int64 *))v16)(
          a4,
          0LL,
          &GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513,
          v17);
  v11 = v18;
  if ( v18 < 0 )
  {
    v20 = 108LL;
LABEL_23:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v20,
      (__int64)"pcshell\\twinui\\tabletmode\\lib\\tabletmodepositioneroperation.cpp",
      (const char *)(unsigned int)v18);
    v21 = (__int64 *)&v39;
LABEL_24:
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v21);
    goto LABEL_56;
  }
  v35 = 0;
  v18 = GetViewLayoutBehaviorFlags(v39, (enum APP_LAYOUT_ITEM_BEHAVIOR_FLAGS *)&v35, v19);
  v11 = v18;
  if ( v18 < 0 )
  {
    v20 = 111LL;
    goto LABEL_23;
  }
  v18 = (*(__int64 (__fastcall **)(_QWORD, struct IApplicationView *, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 - 112)
                                                                                             + 232LL))(
          *(_QWORD *)(a1 - 112),
          v39,
          0LL,
          v35,
          0LL);
  v11 = v18;
  if ( v18 < 0 )
  {
    v20 = 112LL;
    goto LABEL_23;
  }
  v22 = (__int64 *)&v39;
LABEL_52:
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v22);
LABEL_53:
  *(_DWORD *)(a1 - 72) = (8 * (a5 & 1)) | 1;
  ViewLayoutBehaviorFlags = CAppLayoutOperation::_FinalizeLayout((CAppLayoutOperation *)(a1 - 152), 0);
  v11 = ViewLayoutBehaviorFlags;
  if ( ViewLayoutBehaviorFlags < 0 )
  {
    v12 = 164LL;
    goto LABEL_55;
  }
LABEL_56:
  CThreadUseDetector::~CThreadUseDetector((LPCRITICAL_SECTION *)&v41);
  return v11;
}
