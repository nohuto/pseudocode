/*
 * XREFs of ??0GuidedSnapAssistControl@@QEAA@AEBV?$com_ptr_t@UIMultitaskingViewTaskScheduler@@Uerr_exception_policy@wil@@@wil@@PEAUISnapAssistCallback@@@Z
 * Callers:
 *     ??$make_shared@VGuidedSnapAssistControl@@AEBV?$com_ptr_t@UIMultitaskingViewTaskScheduler@@Uerr_exception_policy@wil@@@wil@@PEAVCSnapAssistControllerBase@@@std@@YA?AV?$shared_ptr@VGuidedSnapAssistControl@@@0@AEBV?$com_ptr_t@UIMultitaskingViewTaskScheduler@@Uerr_exception_policy@wil@@@wil@@$$QEAPEAVCSnapAssistControllerBase@@@Z
 * Callees:
 *     ??$capture@UIMultitaskingViewVisibilityService@@A6AJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@ZPEAUIMultitaskingViewTaskScheduler@@AEBU3@@winrt@@YA?AU?$com_ptr@UIMultitaskingViewVisibilityService@@@0@A6AJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z$$QEAPEAUIMultitaskingViewTaskScheduler@@1@Z
 *     ??$com_weak_copy@AEAPEAUISnapAssistCallback@@@wil@@YA?AV?$com_ptr_t@UIWeakReference@@Uerr_exception_policy@wil@@@0@AEAPEAUISnapAssistCallback@@@Z
 *     ??4?$com_ptr_t@UISnapSignalData@DataEngine@TaskFlow@Shell@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall GuidedSnapAssistControl::GuidedSnapAssistControl(
        __int64 a1,
        __int64 *a2,
        __int64 (__fastcall ***a3)(_QWORD, GUID *, __int64 *))
{
  __int64 *v5; // r14
  __int64 *v6; // rbx
  __int64 v7; // rdi
  __int64 *v8; // rdi
  __int64 v9; // rcx
  __int64 *v10; // rax
  __int64 v12; // [rsp+68h] [rbp+10h] BYREF
  __int64 (__fastcall ***v13)(_QWORD, GUID *, __int64 *); // [rsp+70h] [rbp+18h] BYREF
  __int64 v14; // [rsp+78h] [rbp+20h] BYREF

  v13 = a3;
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  v5 = (__int64 *)(a1 + 16);
  *(_QWORD *)(a1 + 16) = 0LL;
  v6 = (__int64 *)(a1 + 24);
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_BYTE *)(a1 + 48) = 0;
  v7 = *a2;
  if ( *(_QWORD *)(a1 + 16) != *a2 )
  {
    if ( *v5 )
    {
      winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)(a1 + 16));
    }
    *v5 = v7;
    if ( v7 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
    }
  }
  v14 = *a2;
  v8 = winrt::capture<IMultitaskingViewVisibilityService,long (&)(IUnknown *,_GUID const &,_GUID const &,void * *),IMultitaskingViewTaskScheduler *,_GUID const &>(
         &v12,
         (__int64 (__fastcall *)(__int64, SID *, void *, __int64 *))IUnknown_QueryService,
         &v14);
  if ( v6 != v8 )
  {
    if ( *v6 )
    {
      winrt::com_ptr<ISnapComponent>::unconditional_release_ref(v6);
    }
    v9 = *v8;
    *v8 = 0LL;
    *v6 = v9;
  }
  if ( v12 )
  {
    winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v12);
  }
  v10 = wil::com_weak_copy<ISnapAssistCallback * &>(&v12, &v13);
  wil::com_ptr_t<Windows::Internal::Shell::TaskFlow::DataEngine::ISnapSignalData,wil::err_exception_policy>::operator=(
    (__int64 *)(a1 + 32),
    v10);
  if ( v12 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return a1;
}
