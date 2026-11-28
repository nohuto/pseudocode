/*
 * XREFs of ?_RegisterUIAElement@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUHWND__@@PEAUIUIAutomation@@PEAUIUIAutomationElement@@@Z @ 0x1804B3C04
 * Callers:
 *     ?_PresentCreative@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x1804B36F8 (-_PresentCreative@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 * Callees:
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180034224 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??4?$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1801213A4 (--4-$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_RegisterForAutomationPropertyChanges@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@W4TreeScope@@@Z @ 0x1804B3970 (-_RegisterForAutomationPropertyChanges@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AE.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_RegisterUIAElement(
        Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *this,
        HWND a2,
        struct IUIAutomation *a3,
        struct IUIAutomationElement *a4)
{
  int v8; // eax
  unsigned int v9; // ebx
  int v10; // eax
  struct IUIAutomationElement *v12; // [rsp+20h] [rbp-10h] BYREF
  PSRWLOCK SRWLock; // [rsp+28h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  int v15; // [rsp+60h] [rbp+30h] BYREF
  struct IUIAutomationElement *v16; // [rsp+70h] [rbp+40h] BYREF

  wil::srwlock::lock_exclusive((RTL_SRWLOCK *)this + 37, &SRWLock);
  if ( *((struct IUIAutomation **)this + 29) != a3 )
  {
    if ( a3 )
      ((void (__fastcall *)(struct IUIAutomation *))a3->lpVtbl->AddRef)(a3);
    v12 = (struct IUIAutomationElement *)*((_QWORD *)this + 29);
    *((_QWORD *)this + 29) = a3;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  }
  v8 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_RegisterForAutomationPropertyChanges(
         this,
         a3,
         a4,
         0x11u);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x1A2,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_17;
  }
  if ( *((struct IUIAutomationElement **)this + 30) != a4 )
  {
    v12 = a4;
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v12);
    v12 = (struct IUIAutomationElement *)*((_QWORD *)this + 30);
    *((_QWORD *)this + 30) = a4;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  }
  v16 = 0LL;
  v15 = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  if ( ((int (__fastcall *)(struct IUIAutomation *, HWND, struct IUIAutomationElement **))a3->lpVtbl->ElementFromHandle)(
         a3,
         a2,
         &v16) < 0
    || ((int (__fastcall *)(struct IUIAutomation *, struct IUIAutomationElement *, struct IUIAutomationElement *, int *))a3->lpVtbl->CompareElements)(
         a3,
         a4,
         v16,
         &v15) < 0
    || v15 )
  {
    goto LABEL_15;
  }
  v10 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_RegisterForAutomationPropertyChanges(
          this,
          a3,
          v16,
          1u);
  v9 = v10;
  if ( v10 >= 0 )
  {
    Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=((__int64 *)this + 31, (__int64 *)&v16);
LABEL_15:
    v9 = 0;
    goto LABEL_16;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x1AC,
    (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
    (const char *)(unsigned int)v10);
LABEL_16:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
LABEL_17:
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  return v9;
}
