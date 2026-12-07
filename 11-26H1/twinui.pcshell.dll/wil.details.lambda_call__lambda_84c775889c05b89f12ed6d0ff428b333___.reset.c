/*
 * XREFs of wil::details::lambda_call__lambda_84c775889c05b89f12ed6d0ff428b333___::reset
 * Callers:
 *     wil::details::lambda_call__lambda_84c775889c05b89f12ed6d0ff428b333___::_lambda_call__lambda_84c775889c05b89f12ed6d0ff428b333___
 * Callees:
 *     ??0?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@QEAA@AEBV01@@Z
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Incref_nz@_Ref_count_base@std@@QEAA_NXZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     _anonymous_namespace_::PinConsentPromptManager::RemoveOutstandingPromptForOperation
 */

void __fastcall wil::details::lambda_call__lambda_84c775889c05b89f12ed6d0ff428b333___::reset(__int64 a1)
{
  std::_Ref_count_base *v2; // rcx
  RTL_SRWLOCK *v3; // rsi
  std::_Ref_count_base *v4; // rdi
  _QWORD *v5; // rax
  __int64 v6; // rdx
  RTL_SRWLOCK *v7; // [rsp+20h] [rbp-28h] BYREF
  _QWORD v8[4]; // [rsp+28h] [rbp-20h] BYREF

  if ( *(_BYTE *)(a1 + 32) )
  {
    *(_BYTE *)(a1 + 32) = 0;
    v2 = *(std::_Ref_count_base **)(a1 + 8);
    if ( v2 )
    {
      if ( std::_Ref_count_base::_Incref_nz(v2) )
      {
        v3 = *(RTL_SRWLOCK **)a1;
        v4 = *(std::_Ref_count_base **)(a1 + 8);
        if ( *(_QWORD *)a1 )
        {
          v7 = 0LL;
          wil::AcquireSRWLockExclusive(&v7, v3 + 2);
          v5 = std::shared_ptr<KeyboardHosting::TextUIViewInfo>::shared_ptr<KeyboardHosting::TextUIViewInfo>(
                 v8,
                 (_QWORD *)(a1 + 16));
          anonymous_namespace_::PinConsentPromptManager::RemoveOutstandingPromptForOperation((__int64)v3, v6, v5);
          CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v7);
        }
        if ( v4 )
        {
          std::_Ref_count_base::_Decref(v4);
        }
      }
    }
  }
}
