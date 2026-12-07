/*
 * XREFs of ?_HandleCreation_EnsureApplicationView@CApplicationManager@@AEAAJPEAUIImmersiveApplicationInternal@@PEAUHWND__@@PEAPEAUIApplicationView@@@Z
 * Callers:
 *     ?HandleInitialPosition@CApplicationManager@@UEAAJPEAUIImmersiveApplicationInternal@@PEAUIUnknown@@PEAUIPresentationRequestedArgs@@0@Z
 *     ?OnShowWindowPolicy@CApplicationManager@@UEAAJPEAUHWND__@@IPEAKPEAUtagRECT@@K@Z
 * Callees:
 *     ??$MakeAndInitialize@VCOperationWaiter@@V1@$$V@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCOperationWaiter@@@WRL@Microsoft@@@012@@Z
 *     ?add_ref@?$com_ptr@VCMultitaskingViewManager@@@winrt@@AEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VCOperationWaiter@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Wait@COperationWaiter@@QEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CIAMGlobals::QueueViewManagementTask__lambda_d5e84e794bbd6b544312437c57f61776__const_&_
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CApplicationManager::_HandleCreation_EnsureApplicationView(
        CApplicationManager *this,
        void (__fastcall ***a2)(struct IImmersiveApplicationInternal *, GUID *, __int64 *),
        HWND a3,
        struct IApplicationView **a4)
{
  PVOID v7; // rdi
  __int64 (__fastcall *v8)(PVOID, HWND, struct IApplicationView **); // rbx
  int v9; // ebx
  volatile int *v10; // rdx
  __int64 v11; // rcx
  void (__fastcall *v12)(struct IImmersiveApplicationInternal *, GUID *, __int64 *); // rbx
  PVOID v13; // rdi
  __int64 (__fastcall *v14)(PVOID, __int64, struct IApplicationView **); // rbx
  __int64 v15; // rcx
  COperationWaiter *v16; // rcx
  struct IApplicationView *v17; // rcx
  void (__fastcall *v19)(struct IImmersiveApplicationInternal *, GUID *, __int64 *); // rbx
  PVOID Ptr; // rdi
  __int64 (__fastcall *v21)(PVOID, __int64, struct IApplicationView **); // rbx
  __int64 v22; // rcx
  PVOID v23; // rdi
  __int64 (__fastcall *v24)(PVOID, HWND, struct IApplicationView **); // rbx
  volatile signed __int32 *v25[2]; // [rsp+20h] [rbp-10h] BYREF
  struct IApplicationView *v26; // [rsp+60h] [rbp+30h] BYREF
  __int64 v27; // [rsp+68h] [rbp+38h] BYREF
  COperationWaiter *v28; // [rsp+78h] [rbp+48h] BYREF

  *a4 = 0LL;
  v26 = 0LL;
  if ( a2 )
  {
    v27 = 0LL;
    v19 = **a2;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v27);
    v19((struct IImmersiveApplicationInternal *)a2, &GUID_8b14e88b_5663_4caf_b196_c31479262831, &v27);
    Ptr = CApplicationManagerUtility::g_pIAMGlobals[14].Ptr;
    v21 = *(__int64 (__fastcall **)(PVOID, __int64, struct IApplicationView **))(*(_QWORD *)Ptr + 56LL);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v26);
    v9 = v21(Ptr, v27, &v26);
    v22 = v27;
    if ( v27 )
    {
      v27 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
    }
  }
  else
  {
    v7 = CApplicationManagerUtility::g_pIAMGlobals[14].Ptr;
    v8 = *(__int64 (__fastcall **)(PVOID, HWND, struct IApplicationView **))(*(_QWORD *)v7 + 48LL);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v26);
    v9 = v8(v7, a3, &v26);
  }
  if ( v9 >= 0 )
  {
    goto LABEL_14;
  }
  v28 = 0LL;
  v9 = Microsoft::WRL::Details::MakeAndInitialize<COperationWaiter,COperationWaiter,>((volatile signed __int32 **)&v28);
  if ( v9 >= 0 )
  {
    v25[0] = (volatile signed __int32 *)v28;
    winrt::com_ptr<CMultitaskingViewManager>::add_ref((__int64 *)v25, v10);
    if ( (int)CIAMGlobals::QueueViewManagementTask__lambda_d5e84e794bbd6b544312437c57f61776__const___(
                v11,
                (__int64 *)v25) >= 0 )
    {
      COperationWaiter::Wait((void **)v28);
    }
    if ( a2 )
    {
      v27 = 0LL;
      v12 = **a2;
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v27);
      v12((struct IImmersiveApplicationInternal *)a2, &GUID_8b14e88b_5663_4caf_b196_c31479262831, &v27);
      v13 = CApplicationManagerUtility::g_pIAMGlobals[14].Ptr;
      v14 = *(__int64 (__fastcall **)(PVOID, __int64, struct IApplicationView **))(*(_QWORD *)v13 + 56LL);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v26);
      v9 = v14(v13, v27, &v26);
      v15 = v27;
      if ( v27 )
      {
        v27 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      }
    }
    else
    {
      v23 = CApplicationManagerUtility::g_pIAMGlobals[14].Ptr;
      v24 = *(__int64 (__fastcall **)(PVOID, HWND, struct IApplicationView **))(*(_QWORD *)v23 + 48LL);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v26);
      v9 = v24(v23, a3, &v26);
    }
    Microsoft::WRL::ComPtr<COperationWaiter>::InternalRelease(v25);
  }
  v16 = v28;
  if ( v28 )
  {
    v28 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase>::Release((volatile signed __int32 *)v16);
  }
  if ( v9 < 0 )
  {
    v17 = v26;
  }
  else
  {
LABEL_14:
    v17 = 0LL;
    *a4 = v26;
  }
  if ( v17 )
  {
    v26 = 0LL;
    (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)v17 + 16LL))(v17);
  }
  return (unsigned int)v9;
}
