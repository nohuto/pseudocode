/*
 * XREFs of ?IsPinOperationBlocked@PinHistory@@QEBA_NV?$shared_ptr@VPinOperationContext@@@std@@@Z
 * Callers:
 *     ?IsPinOperationAllowed@PinManager@implementation@Shell@Internal@Windows@winrt@@AEAA_NV?$shared_ptr@VPinOperationContext@@@std@@_NAEAV?$tip_test@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@tip2@@@Z
 * Callees:
 *     ??$PinHistoryOperationBlockedChecked@W4PinHistoryOperationBlockedCheckResult@PinManagerTelemetry@@@PinManagerTelemetry@@SAX$$QEAW4PinHistoryOperationBlockedCheckResult@0@@Z
 *     ??0?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@QEAA@AEBV01@@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?AreEquivalentPinOperations@@YA_NV?$shared_ptr@VPinOperationContext@@@std@@0@Z
 *     ?AreEquivalentPinSources@@YA_NV?$shared_ptr@VPinRequestContext@@@std@@0@Z
 *     ?now@steady_clock@chrono@std@@SA?AV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@23@XZ
 */

char __fastcall PinHistory::IsPinOperationBlocked(PSRWLOCK SRWLock, _QWORD **a2)
{
  std::_Ref_count_base *v4; // rcx
  _QWORD *Ptr; // rdi
  _QWORD *v7; // r14
  _QWORD *v8; // rdi
  _QWORD *v9; // r14
  std::_Ref_count_base *v10; // rcx
  __int64 *v11; // rax
  _QWORD *v12; // rax
  _QWORD **v13; // r8
  RTL_SRWLOCK v14; // [rsp+20h] [rbp-30h] BYREF
  PSRWLOCK v15; // [rsp+28h] [rbp-28h] BYREF
  __int64 v16[2]; // [rsp+30h] [rbp-20h] BYREF
  _QWORD v17[2]; // [rsp+40h] [rbp-10h] BYREF

  AcquireSRWLockShared(SRWLock);
  v15 = SRWLock;
  if ( *std::chrono::steady_clock::now(&v14) >= (__int64)SRWLock[1].Ptr )
  {
    Ptr = SRWLock[2].Ptr;
    v7 = SRWLock[3].Ptr;
    while ( Ptr != v7 )
    {
      if ( *std::chrono::steady_clock::now(&v14) < Ptr[2] )
      {
        std::shared_ptr<KeyboardHosting::TextUIViewInfo>::shared_ptr<KeyboardHosting::TextUIViewInfo>(v16, *a2);
        v11 = std::shared_ptr<KeyboardHosting::TextUIViewInfo>::shared_ptr<KeyboardHosting::TextUIViewInfo>(v17, Ptr);
        if ( AreEquivalentPinSources(v11, v16) )
        {
          LODWORD(v14.Ptr) = 3;
LABEL_17:
          PinManagerTelemetry::PinHistoryOperationBlockedChecked<enum PinManagerTelemetry::PinHistoryOperationBlockedCheckResult>((int *)&v14);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v15);
          goto LABEL_4;
        }
      }
      Ptr += 3;
    }
    v8 = SRWLock[5].Ptr;
    v9 = SRWLock[6].Ptr;
    while ( v8 != v9 )
    {
      if ( *std::chrono::steady_clock::now(&v14) < v8[2] )
      {
        std::shared_ptr<KeyboardHosting::TextUIViewInfo>::shared_ptr<KeyboardHosting::TextUIViewInfo>(v17, a2);
        v12 = std::shared_ptr<KeyboardHosting::TextUIViewInfo>::shared_ptr<KeyboardHosting::TextUIViewInfo>(v16, v8);
        if ( AreEquivalentPinOperations((_QWORD **)v12, v13) )
        {
          LODWORD(v14.Ptr) = 2;
          goto LABEL_17;
        }
      }
      v8 += 3;
    }
    LODWORD(v14.Ptr) = 0;
    PinManagerTelemetry::PinHistoryOperationBlockedChecked<enum PinManagerTelemetry::PinHistoryOperationBlockedCheckResult>((int *)&v14);
    ReleaseSRWLockShared(SRWLock);
    v10 = (std::_Ref_count_base *)a2[1];
    if ( v10 )
    {
      std::_Ref_count_base::_Decref(v10);
    }
    return 0;
  }
  else
  {
    LODWORD(v14.Ptr) = 1;
    PinManagerTelemetry::PinHistoryOperationBlockedChecked<enum PinManagerTelemetry::PinHistoryOperationBlockedCheckResult>((int *)&v14);
    if ( SRWLock )
    {
      ReleaseSRWLockShared(SRWLock);
    }
LABEL_4:
    v4 = (std::_Ref_count_base *)a2[1];
    if ( v4 )
    {
      std::_Ref_count_base::_Decref(v4);
    }
    return 1;
  }
}
