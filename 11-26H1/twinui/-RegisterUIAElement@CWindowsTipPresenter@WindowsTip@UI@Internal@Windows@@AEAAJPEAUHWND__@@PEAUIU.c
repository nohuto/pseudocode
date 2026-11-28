/*
 * XREFs of ?RegisterUIAElement@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJPEAUHWND__@@PEAUIUIAutomation@@PEAUIUIAutomationElement@@@Z @ 0x1803362E0
 * Callers:
 *     ?PresentCreative@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ @ 0x18033517C (-PresentCreative@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18004D410 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18007DB78 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ??4?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800BF358 (--4-$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??4?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@QEAAAEAV012@PEAUIEdgeUiInput@@@Z @ 0x1801C7F40 (--4-$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@QEAAAEAV012@PEAUIEdgeUiInput@@@Z.c)
 *     ??4?$ComPtr@UIUIAutomation@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUIAutomation@@@Z @ 0x180332524 (--4-$ComPtr@UIUIAutomation@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUIAutomation@@@Z.c)
 *     ?RegisterForAutomationPropertyChanges@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@W4TreeScope@@@Z @ 0x1803361F0 (-RegisterForAutomationPropertyChanges@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::RegisterUIAElement(
        Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *this,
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

  wil::AcquireSRWLockExclusive(&v14, (RTL_SRWLOCK *)this + 68);
  Microsoft::WRL::ComPtr<IUIAutomation>::operator=((__int64 *)this + 60, (__int64)a3);
  v8 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::RegisterForAutomationPropertyChanges(
         this,
         a3,
         a4,
         0x11u);
  v9 = v8;
  if ( v8 >= 0 )
  {
    Microsoft::WRL::ComPtr<IEdgeUiInput>::operator=((__int64 *)this + 61, (__int64)a4);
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
      v11 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::RegisterForAutomationPropertyChanges(
              this,
              a3,
              v13,
              1u);
      v9 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x4D8,
          (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          (const char *)(unsigned int)v11);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
        goto LABEL_10;
      }
      Microsoft::WRL::ComPtr<IUIAutomationElement>::operator=((__int64 *)this + 62, (__int64 *)&v13);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
    v9 = 0;
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x4CE,
    (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
    (const char *)(unsigned int)v8);
LABEL_10:
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v14);
  return v9;
}
