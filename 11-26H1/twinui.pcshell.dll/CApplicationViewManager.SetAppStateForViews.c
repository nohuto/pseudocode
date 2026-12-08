/*
 * XREFs of ?SetAppStateForViews@CApplicationViewManager@@AEAAJPEAUIObjectArray@@W4APPLICATION_DESIRED_STATE@@@Z
 * Callers:
 *     ?SetViewStateForDesiredAppState@CApplicationViewManager@@UEAAJPEBGW4APPLICATION_DESIRED_STATE@@@Z
 *     ?SetViewStateForDesiredAppStateByHostId@CApplicationViewManager@@UEAAJ_KW4APPLICATION_DESIRED_STATE@@@Z
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_1b91a7a6515db6d6d798acc687776bab_::__lambda_1b91a7a6515db6d6d798acc687776bab_
 *     _lambda_1b91a7a6515db6d6d798acc687776bab_::_lambda_1b91a7a6515db6d6d798acc687776bab_
 *     ShellPositionerHelpers::PerformCallbackOnView__lambda_1b91a7a6515db6d6d798acc687776bab___
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CApplicationViewManager::SetAppStateForViews(__int64 a1, struct IObjectArray *a2, int a3)
{
  int v6; // ebx
  __int64 v7; // rdx
  unsigned int v9; // eax
  int v10; // esi
  unsigned int i; // r14d
  HRESULT (__stdcall *GetAt)(IObjectArray *, UINT, const IID *const, void **); // rbx
  __int64 *v13; // rax
  int v14; // eax
  __int64 v15; // rdi
  IUnknownVtbl *lpVtbl; // rbx
  IUnknown **v17; // rax
  __int64 v18; // [rsp+30h] [rbp-20h] BYREF
  __int64 v19[3]; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]
  unsigned int v21; // [rsp+98h] [rbp+48h] BYREF
  int v22; // [rsp+A0h] [rbp+50h] BYREF
  struct IUnknown v23; // [rsp+A8h] [rbp+58h] BYREF

  v22 = a3;
  v21 = 0;
  v6 = ((__int64 (__fastcall *)(struct IObjectArray *, unsigned int *))a2->lpVtbl->GetCount)(a2, &v21);
  if ( v6 < 0 )
  {
    v7 = 903LL;
    goto LABEL_3;
  }
  v9 = v21;
  if ( !v21 )
  {
    v6 = -2147319765;
    v7 = 904LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"pcshell\\twinui\\appviewmanager\\lib\\appviewmanager.cpp",
      (const char *)(unsigned int)v6);
    return (unsigned int)v6;
  }
  v10 = 0;
  for ( i = 0; i < v9; ++i )
  {
    v23.lpVtbl = 0LL;
    GetAt = a2->lpVtbl->GetAt;
    v13 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>>(&v23);
    v14 = ((__int64 (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, __int64 *))GetAt)(
            a2,
            i,
            &GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513,
            v13);
    if ( v14 >= 0 )
    {
      v15 = lambda_1b91a7a6515db6d6d798acc687776bab_::_lambda_1b91a7a6515db6d6d798acc687776bab_(
              (__int64)v19,
              &v23,
              &v22);
      lpVtbl = v23.lpVtbl;
      v17 = (IUnknown **)CWRLObjectWithGITSite::SiteUnk((RTL_SRWLOCK *)(a1 + 32), &v18);
      v6 = ShellPositionerHelpers::PerformCallbackOnView__lambda_1b91a7a6515db6d6d798acc687776bab___(
             *v17,
             (__int64)lpVtbl,
             v15);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v18);
      lambda_1b91a7a6515db6d6d798acc687776bab_::__lambda_1b91a7a6515db6d6d798acc687776bab_(v19);
      if ( a3 == 1 && v6 >= 0 )
      {
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v23);
        return (unsigned int)v6;
      }
      if ( v10 >= 0 )
      {
        v10 = v6;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        910LL,
        (__int64)"pcshell\\twinui\\appviewmanager\\lib\\appviewmanager.cpp",
        (const char *)(unsigned int)v14);
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v23);
    v9 = v21;
  }
  return (unsigned int)v10;
}
