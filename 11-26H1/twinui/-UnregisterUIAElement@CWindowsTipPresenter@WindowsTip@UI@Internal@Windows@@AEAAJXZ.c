/*
 * XREFs of ?UnregisterUIAElement@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ @ 0x180339D50
 * Callers:
 *     wil::details::ScopeExitFn__lambda_ec52fd28dced6927e5b78247d543d0f8___::_ScopeExitFn__lambda_ec52fd28dced6927e5b78247d543d0f8___ @ 0x180331F54 (wil--details--ScopeExitFn__lambda_ec52fd28dced6927e5b78247d543d0f8___--_ScopeExitFn__lambda_ec52.c)
 *     ?Activate@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJXZ @ 0x180332BE0 (-Activate@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002E034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18004D410 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18007DB78 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?UnregisterForAutomationPropertyChanges@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@@Z @ 0x180339CA4 (-UnregisterForAutomationPropertyChanges@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEA.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::UnregisterUIAElement(
        Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *this)
{
  struct IUIAutomation **v2; // rdi
  struct IUIAutomation *v3; // rdx
  struct IUIAutomationElement *v4; // r8
  int v5; // eax
  struct IUIAutomationElement *v6; // r8
  int v7; // eax
  int v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  RTL_SRWLOCK *v11; // [rsp+30h] [rbp+8h] BYREF

  wil::AcquireSRWLockExclusive(&v11, (RTL_SRWLOCK *)this + 68);
  v2 = (struct IUIAutomation **)((char *)this + 480);
  v3 = (struct IUIAutomation *)*((_QWORD *)this + 60);
  if ( v3 )
  {
    v4 = (struct IUIAutomationElement *)*((_QWORD *)this + 61);
    if ( v4 )
    {
      v5 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::UnregisterForAutomationPropertyChanges(this, v3, v4);
      if ( v5 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x4E5,
          (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          (const char *)(unsigned int)v5);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 61);
    }
    v6 = (struct IUIAutomationElement *)*((_QWORD *)this + 62);
    if ( v6 )
    {
      v7 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::UnregisterForAutomationPropertyChanges(
             this,
             *v2,
             v6);
      if ( v7 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x4EA,
          (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          (const char *)(unsigned int)v7);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 62);
    }
    v8 = ((__int64 (__fastcall *)(struct IUIAutomation *))(*v2)->lpVtbl->RemoveAllEventHandlers)(*v2);
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x4ED,
        (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v8);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 60);
  }
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v11);
  return 0LL;
}
