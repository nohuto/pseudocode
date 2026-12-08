/*
 * XREFs of ?QueryReplaceView@WindowArrangementOperation@@AEAAJPEAUIApplicationView@@W4ARRANGEMENT_ACTION@@PEAW4FinalizeLayoutFlags@@@Z
 * Callers:
 *     ?QueryArrangeView@WindowArrangementOperation@@AEAAJPEAUIApplicationView@@W4ARRANGEMENT_ACTION@@PEAW4FinalizeLayoutFlags@@@Z
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?_AddAnimationData@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@W4APP_LAYOUT_ANIMATION_TYPE@@@Z
 *     ?GetViewLayoutBehaviorFlags@@YAJPEAUIApplicationView@@PEAW4APP_LAYOUT_ITEM_BEHAVIOR_FLAGS@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall WindowArrangementOperation::QueryReplaceView(
        __int64 a1,
        struct IApplicationView *a2,
        int a3,
        _DWORD *a4)
{
  __int64 v8; // rdi
  __int64 (__fastcall *v9)(__int64, bool, GUID *, __int64 *); // rbx
  int ViewLayoutBehaviorFlags; // eax
  __int64 v11; // r8
  unsigned int v12; // ebx
  __int64 v13; // rdx
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(__int64, GUID *, __int64 *); // rdi
  __int64 *v16; // rax
  int v17; // eax
  __int64 v18; // rdx
  __int64 v20[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  struct IUnknown v22; // [rsp+70h] [rbp+30h] BYREF
  unsigned int v23; // [rsp+80h] [rbp+40h] BYREF

  v20[0] = 0LL;
  v8 = *(_QWORD *)(a1 + 64);
  v9 = *(__int64 (__fastcall **)(__int64, bool, GUID *, __int64 *))(*(_QWORD *)v8 + 96LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v20);
  ViewLayoutBehaviorFlags = v9(v8, a3 != 3, &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98, v20);
  v12 = ViewLayoutBehaviorFlags;
  if ( ViewLayoutBehaviorFlags < 0 )
  {
    v13 = 229LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v13,
      (__int64)"pcshell\\twinui\\tabletmode\\lib\\windowarrangementoperation.cpp",
      (const char *)(unsigned int)ViewLayoutBehaviorFlags);
    goto LABEL_12;
  }
  v23 = 0;
  ViewLayoutBehaviorFlags = GetViewLayoutBehaviorFlags(a2, (enum APP_LAYOUT_ITEM_BEHAVIOR_FLAGS *)&v23, v11);
  v12 = ViewLayoutBehaviorFlags;
  if ( ViewLayoutBehaviorFlags < 0 )
  {
    v13 = 233LL;
    goto LABEL_5;
  }
  v22.lpVtbl = 0LL;
  v14 = v20[0];
  v15 = *(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v20[0] + 48LL);
  v16 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>>(&v22);
  v17 = v15(v14, &GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513, v16);
  v12 = v17;
  if ( v17 >= 0 )
  {
    v17 = (*(__int64 (__fastcall **)(_QWORD, IUnknownVtbl *, struct IApplicationView *, _QWORD))(**(_QWORD **)(a1 + 64)
                                                                                               + 248LL))(
            *(_QWORD *)(a1 + 64),
            v22.lpVtbl,
            a2,
            v23);
    v12 = v17;
    if ( v17 >= 0 )
    {
      CAppLayoutOperation::_AddAnimationData((_QWORD *)(a1 + 24), (__int64)v22.lpVtbl, 1);
      *a4 |= 4u;
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v22);
      v12 = 0;
      goto LABEL_12;
    }
    v18 = 237LL;
  }
  else
  {
    v18 = 236LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v18,
    (__int64)"pcshell\\twinui\\tabletmode\\lib\\windowarrangementoperation.cpp",
    (const char *)(unsigned int)v17);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v22);
LABEL_12:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v20);
  return v12;
}
