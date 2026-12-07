/*
 * XREFs of ?_RegisterUIAElement@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUHWND__@@PEAUIUIAutomation@@PEAUIUIAutomationElement@@@Z
 * Callers:
 *     ?_PresentCreative@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??4?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@QEAAAEAV012@PEAUIEdgeUiInput@@@Z
 *     ??4?$ComPtr@UIUIAutomation@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUIAutomation@@@Z
 *     ??4?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?_RegisterForAutomationPropertyChanges@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@W4TreeScope@@@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_RegisterUIAElement(
        Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *this,
        HWND a2,
        struct IUIAutomation *a3,
        struct IUIAutomationElement *a4)
{
  int v8; // eax
  unsigned int v9; // ebx
  HRESULT (__stdcall *ElementFromHandle)(IUIAutomation *, UIA_HWND, IUIAutomationElement **); // rbx
  int v11; // eax
  struct IUIAutomationElement *v13; // [rsp+30h] [rbp-10h] BYREF
  RTL_SRWLOCK *v14; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  int v16; // [rsp+60h] [rbp+20h] BYREF

  wil::AcquireSRWLockExclusive(&v14, (RTL_SRWLOCK *)this + 49);
  Microsoft::WRL::ComPtr<IUIAutomation>::operator=((__int64 *)this + 41, (__int64)a3);
  v8 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_RegisterForAutomationPropertyChanges(
         this,
         a3,
         a4,
         0x11u);
  v9 = v8;
  if ( v8 >= 0 )
  {
    Microsoft::WRL::ComPtr<IEdgeUiInput>::operator=((__int64 *)this + 42, (__int64)a4);
    v13 = 0LL;
    v16 = 0;
    ElementFromHandle = a3->lpVtbl->ElementFromHandle;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
    if ( ((int (__fastcall *)(struct IUIAutomation *, HWND, struct IUIAutomationElement **))ElementFromHandle)(
           a3,
           a2,
           &v13) >= 0
      && ((int (__fastcall *)(struct IUIAutomation *, struct IUIAutomationElement *, struct IUIAutomationElement *, int *))a3->lpVtbl->CompareElements)(
           a3,
           a4,
           v13,
           &v16) >= 0
      && !v16 )
    {
      v11 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_RegisterForAutomationPropertyChanges(
              this,
              a3,
              v13,
              1u);
      v9 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          599LL,
          (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
          (const char *)(unsigned int)v11);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
        goto LABEL_10;
      }
      Microsoft::WRL::ComPtr<IUIAutomationElement>::operator=((__int64 *)this + 43, (__int64 *)&v13);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
    v9 = 0;
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    589LL,
    (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
    (const char *)(unsigned int)v8);
LABEL_10:
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v14);
  return v9;
}
