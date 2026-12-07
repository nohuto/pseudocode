/*
 * XREFs of ?CanApplyTaskbarLayout@TaskbarLayoutPolicyManager@@UEAAJW4TaskbarLayoutType@@PEAH1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ActivityBase@VTaskbarLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$ActivityData@VTaskbarLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VTaskbarLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ??1CanApplyTaskbarLayout@TaskbarFlexibleLayoutTelemetry@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CanApplyGroupPolicyLayout@TaskbarLayoutPolicyManager@@AEAAJPEAH0@Z
 *     ?CanApplyMDMLayout@TaskbarLayoutPolicyManager@@AEAAHXZ
 *     ?Destroy@?$ActivityBase@VTaskbarLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?GetCloudDefaultLayoutXML@TaskbarLayoutPolicyManager@@AEAAJPEAPEAUIXMLDOMDocument2@@@Z
 *     ?GetDefaultLayoutXML@TaskbarLayoutPolicyManager@@AEAAJPEAPEAUIXMLDOMDocument2@@@Z
 *     ?GetLayoutModificationXML@TaskbarLayoutPolicyManager@@AEAAJPEAPEAUIXMLDOMDocument2@@@Z
 *     ?GetMDMLayoutXML@TaskbarLayoutPolicyManager@@AEAAJPEAPEAUIXMLDOMDocument2@@@Z
 *     ?GetOEMLayoutXML@TaskbarLayoutPolicyManager@@AEAAJPEAPEAUIXMLDOMDocument2@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsOverrideLayout@TaskbarLayoutPolicyManager@@AEAAHPEAUIXMLDOMNode@@@Z
 *     ?reset@?$shared_object@V?$ActivityData@VTaskbarLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VTaskbarLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@CanApplyTaskbarLayout@TaskbarFlexibleLayoutTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VTaskbarLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?ValidateDefaultLayoutXML@TaskbarLayoutPolicyManager@@AEAAJPEAUIXMLDOMDocument2@@@Z
 *     ?ValidateLayoutModificationXML@TaskbarLayoutPolicyManager@@AEAAJPEAUIXMLDOMDocument2@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall TaskbarLayoutPolicyManager::CanApplyTaskbarLayout(__int64 a1, int a2, int *a3, int *a4)
{
  DWORD v8; // edx
  TaskbarLayoutPolicyManager *v9; // rcx
  int DefaultLayoutXML; // eax
  wil::details::in1diag3 *v11; // rcx
  __int64 v12; // rdx
  int CanApplyGroupPolicyLayout; // eax
  DWORD v14; // edx
  unsigned int v15; // ebx
  TaskbarLayoutPolicyManager *v17; // rcx
  TaskbarLayoutPolicyManager *v18; // rcx
  __int64 v19; // r8
  DWORD v20; // r9d
  TaskbarLayoutPolicyManager *v21; // rcx
  int v22; // eax
  int v23; // eax
  struct IXMLDOMDocument2 *v24; // rcx
  __int64 v25; // rsi
  struct IXMLDOMDocument2 *v26; // rbx
  HRESULT (__stdcall *selectSingleNode)(IXMLDOMDocument2 *, BSTR, IXMLDOMNode **); // rdi
  struct IXMLDOMDocument2 *v28; // rcx
  struct IXMLDOMDocument2 *v29; // [rsp+20h] [rbp-E0h] BYREF
  struct IXMLDOMNode *v30; // [rsp+28h] [rbp-D8h] BYREF
  __int128 v31; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v32; // [rsp+40h] [rbp-C0h]
  void **v33; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v34[272]; // [rsp+58h] [rbp-A8h] BYREF
  volatile signed __int32 *v35; // [rsp+168h] [rbp+68h] BYREF
  _BYTE v36[48]; // [rsp+170h] [rbp+70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+E8h]

  wil::ActivityBase<TaskbarLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TaskbarLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v33,
    (__int64)"CanApplyTaskbarLayout");
  v33 = &TaskbarFlexibleLayoutTelemetry::CanApplyTaskbarLayout::`vftable';
  TaskbarFlexibleLayoutTelemetry::CanApplyTaskbarLayout::StartActivity((TaskbarFlexibleLayoutTelemetry::CanApplyTaskbarLayout *)&v33);
  *a3 = 0;
  *a4 = 0;
  v29 = 0LL;
  if ( !a2 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
    DefaultLayoutXML = TaskbarLayoutPolicyManager::GetDefaultLayoutXML(v21, &v29);
    v11 = retaddr;
    if ( DefaultLayoutXML < 0 )
    {
      v12 = 132LL;
      goto LABEL_20;
    }
    goto LABEL_21;
  }
  if ( a2 == 1 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
    DefaultLayoutXML = TaskbarLayoutPolicyManager::GetOEMLayoutXML((TaskbarLayoutPolicyManager *)a1, &v29, v19, v20);
    v11 = retaddr;
    if ( DefaultLayoutXML < 0 )
    {
      v12 = 135LL;
      goto LABEL_20;
    }
    goto LABEL_21;
  }
  if ( a2 != 2 )
  {
    if ( a2 != 3 )
    {
      goto LABEL_36;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
    DefaultLayoutXML = TaskbarLayoutPolicyManager::GetCloudDefaultLayoutXML(v9, &v29);
    v11 = retaddr;
    if ( DefaultLayoutXML < 0 )
    {
      v12 = 156LL;
LABEL_20:
      wil::details::in1diag3::_Log_Hr(
        v11,
        v12,
        (__int64)"pcshell\\twinui\\flexibletaskbarlayout\\lib\\taskbarlayoutpolicymanager.cpp",
        (const char *)(unsigned int)DefaultLayoutXML);
      goto LABEL_21;
    }
    goto LABEL_21;
  }
  if ( !(unsigned int)SHWindowsPolicy((__int64)&POLID_LockedStartLayout) )
  {
    if ( (unsigned int)TaskbarLayoutPolicyManager::CanApplyMDMLayout((TaskbarLayoutPolicyManager *)a1) )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
      DefaultLayoutXML = TaskbarLayoutPolicyManager::GetMDMLayoutXML(v17, &v29);
      v11 = retaddr;
      if ( DefaultLayoutXML < 0 )
      {
        v12 = 147LL;
        goto LABEL_20;
      }
    }
    else
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
      DefaultLayoutXML = TaskbarLayoutPolicyManager::GetLayoutModificationXML(v18, &v29);
      v11 = retaddr;
      if ( DefaultLayoutXML < 0 )
      {
        v12 = 152LL;
        goto LABEL_20;
      }
    }
LABEL_21:
    v8 = (unsigned int)v29;
    if ( v29 )
    {
      v22 = a2
          ? TaskbarLayoutPolicyManager::ValidateLayoutModificationXML(v11, v29)
          : TaskbarLayoutPolicyManager::ValidateDefaultLayoutXML(v11, v29);
      if ( v22 >= 0 )
      {
        v31 = *(_OWORD *)(a1 + 104);
        v32 = *(_QWORD *)(a1 + 120);
        v23 = ((__int64 (__fastcall *)(struct IXMLDOMDocument2 *, _QWORD, __int128 *))v29->lpVtbl->setProperty)(
                v29,
                *(_QWORD *)(a1 + 128),
                &v31);
        v15 = v23;
        if ( v23 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            168LL,
            (__int64)"pcshell\\twinui\\flexibletaskbarlayout\\lib\\taskbarlayoutpolicymanager.cpp",
            (const char *)(unsigned int)v23);
          v24 = v29;
          if ( v29 )
          {
            v29 = 0LL;
            ((void (__fastcall *)(struct IXMLDOMDocument2 *))v24->lpVtbl->Release)(v24);
          }
          goto LABEL_39;
        }
        v25 = *(_QWORD *)((a2 != 0 ? 8 : 0) + a1 + 136);
        v30 = 0LL;
        v26 = v29;
        selectSingleNode = v29->lpVtbl->selectSingleNode;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
        if ( ((int (__fastcall *)(struct IXMLDOMDocument2 *, __int64, struct IXMLDOMNode **))selectSingleNode)(
               v26,
               v25,
               &v30) >= 0
          && v30 )
        {
          if ( a2 == 2 )
          {
            *a4 = TaskbarLayoutPolicyManager::IsOverrideLayout((const unsigned __int16 **)a1, v30);
          }
          *a3 = 1;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
      }
    }
LABEL_36:
    wil::ActivityBase<TaskbarLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(&v33, v8);
    v28 = v29;
    if ( v29 )
    {
      v29 = 0LL;
      ((void (__fastcall *)(struct IXMLDOMDocument2 *))v28->lpVtbl->Release)(v28);
    }
    v15 = 0;
    goto LABEL_39;
  }
  CanApplyGroupPolicyLayout = TaskbarLayoutPolicyManager::CanApplyGroupPolicyLayout(
                                (TaskbarLayoutPolicyManager *)a1,
                                a3,
                                a4);
  v15 = CanApplyGroupPolicyLayout;
  if ( CanApplyGroupPolicyLayout >= 0 )
  {
    wil::ActivityBase<TaskbarLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(&v33, v14);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
    TaskbarFlexibleLayoutTelemetry::CanApplyTaskbarLayout::~CanApplyTaskbarLayout((TaskbarFlexibleLayoutTelemetry::CanApplyTaskbarLayout *)&v33);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    140LL,
    (__int64)"pcshell\\twinui\\flexibletaskbarlayout\\lib\\taskbarlayoutpolicymanager.cpp",
    (const char *)(unsigned int)CanApplyGroupPolicyLayout);
LABEL_39:
  v33 = &TaskbarFlexibleLayoutTelemetry::CanApplyTaskbarLayout::`vftable';
  wil::ActivityBase<TaskbarLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v33);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v36);
  wil::details::shared_object<wil::ActivityBase<TaskbarLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<TaskbarLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v35);
  wil::ActivityBase<TaskbarLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<TaskbarLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<TaskbarLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v34);
  return v15;
}
