/*
 * XREFs of ?CancelIfActive@GuidedSnapAssistControl@@QEAAXXZ
 * Callers:
 *     ?OnWindowMigrationEvent@CSnapAssistControllerBase@@IEAAJPEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@PEAUIWindowMigrationEventArgs@3456@@Z
 *     ?QueueSnapAssistDismissal@CSnapAssistControllerBase@@IEAAJXZ
 *     ?TriggerSnapAssistFromApplicationArrangedNotification@CSnapAssistControllerBase@@UEAAJPEAUIApplicationView@@W4WINDOW_SNAPPING_MODE@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z
 * Callees:
 *     ??0?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@QEAA@AEBV01@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?shared_from_this@?$enable_shared_from_this@VGuidedSnapAssistControl@@@std@@QEAA?AV?$shared_ptr@VGuidedSnapAssistControl@@@2@XZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     MakeMultitaskingViewTaskCallback__lambda_83256061826219130c74760726d0f103___
 */

// Hidden C++ exception states: #wind=5
void __fastcall GuidedSnapAssistControl::CancelIfActive(RTL_SRWLOCK *this)
{
  int v2; // eax
  char v3; // bl
  int MultitaskingViewTaskCallback__lambda_83256061826219130c74760726d0f103; // eax
  int v5; // eax
  __int64 v6; // [rsp+20h] [rbp-20h] BYREF
  std::_Ref_count_base *v7; // [rsp+28h] [rbp-18h]
  __int64 v8; // [rsp+30h] [rbp-10h] BYREF
  std::_Ref_count_base *v9; // [rsp+38h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  __int64 v11; // [rsp+50h] [rbp+10h] BYREF
  RTL_SRWLOCK *v12; // [rsp+58h] [rbp+18h] BYREF

  wil::AcquireSRWLockExclusive(&v12, this + 5);
  LODWORD(v11) = 0;
  v2 = (*(__int64 (__fastcall **)(PVOID, __int64, __int64 *))(*(_QWORD *)this[3].Ptr + 24LL))(this[3].Ptr, 4LL, &v11);
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      39LL,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\guidedsnapassistcontrol.cpp",
      (const char *)(unsigned int)v2,
      v6);
  }
  if ( (v11 & 4) == 0 || LOBYTE(this[6].Ptr) )
  {
    v3 = 0;
  }
  else
  {
    v3 = 1;
    LOBYTE(this[6].Ptr) = 1;
  }
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v12);
  if ( v3 )
  {
    std::enable_shared_from_this<GuidedSnapAssistControl>::shared_from_this((__int64)this, &v8);
    std::shared_ptr<KeyboardHosting::TextUIViewInfo>::shared_ptr<KeyboardHosting::TextUIViewInfo>(&v6, &v8);
    v11 = 0LL;
    MultitaskingViewTaskCallback__lambda_83256061826219130c74760726d0f103 = MakeMultitaskingViewTaskCallback__lambda_83256061826219130c74760726d0f103_(
                                                                              &v11,
                                                                              &v6);
    if ( MultitaskingViewTaskCallback__lambda_83256061826219130c74760726d0f103 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        226LL,
        (__int64)"pcshell\\twinui\\snapcomponent\\lib\\guidedsnapassistcontrol.cpp",
        (const char *)(unsigned int)MultitaskingViewTaskCallback__lambda_83256061826219130c74760726d0f103,
        v6);
    }
    v5 = (*(__int64 (__fastcall **)(PVOID, __int64, _QWORD))(*(_QWORD *)this[2].Ptr + 24LL))(this[2].Ptr, v11, 0LL);
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        227LL,
        (__int64)"pcshell\\twinui\\snapcomponent\\lib\\guidedsnapassistcontrol.cpp",
        (const char *)(unsigned int)v5,
        v6);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v11);
    if ( v7 )
    {
      std::_Ref_count_base::_Decref(v7);
    }
    if ( v9 )
    {
      std::_Ref_count_base::_Decref(v9);
    }
  }
}
