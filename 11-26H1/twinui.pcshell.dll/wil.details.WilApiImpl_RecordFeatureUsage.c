/*
 * XREFs of ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0last_error_context@wil@@QEAA@XZ
 *     ??1last_error_context@wil@@QEAA@XZ
 *     ?EnsureCoalescedTimer_SetTimer@details@wil@@YAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@AEA_N_J@Z
 *     ?EnsureStateData@FeatureStateManager@details@wil@@AEAA_NXZ
 *     ?FlushUsage@FeatureStateManager@details@wil@@QEAAXXZ
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ
 *     ?QueueBackgroundSRUMUsageReporting@FeatureStateManager@details@wil@@QEAAXIGI@Z
 *     ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z
 *     ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z
 *     ?RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z
 *     wil_RtlStagingConfig_RecordFeatureUsage
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::WilApiImpl_RecordFeatureUsage(wil::details *this, unsigned int a2, unsigned int a3)
{
  int v4; // ebp
  int v5; // r8d
  int v6; // edx
  unsigned int v7; // ebx
  PSRWLOCK v8; // rdi
  wil *v9; // rcx
  int v10; // eax
  char Ptr; // bl
  _TP_TIMER *ThreadpoolTimer; // rax
  _BYTE v13[24]; // [rsp+20h] [rbp-18h] BYREF

  v4 = (int)this;
  v5 = a2 >> 31;
  v6 = a2 & 0x7FFFFFFF;
  v7 = v6;
  if ( !(_DWORD)this && !a3 && !v6 )
  {
    wil::details::FeatureStateManager::FlushUsage((wil::details::FeatureStateManager *)&wil::details::g_featureStateManager);
    return;
  }
  if ( (v6 & 0x40000000) != 0 )
  {
    wil::details::FeatureStateManager::QueueBackgroundSRUMUsageReporting(
      &wil::details::g_featureStateManager,
      (int)this,
      v6,
      a3);
    return;
  }
  if ( !a3 && v6 != 254 )
  {
    wil_RtlStagingConfig_RecordFeatureUsage((int)this, v6, v5);
    return;
  }
  if ( wil::details::g_featureStateManager
    && wil::details::FeatureStateManager::EnsureStateData((wil::details::FeatureStateManager *)&wil::details::g_featureStateManager) )
  {
    v8 = qword_180929458;
    if ( v7 == 254 )
    {
      wil::details_abi::FeatureStateData::RecordUsage(qword_180929458);
LABEL_9:
      if ( !wil::ProcessShutdownInProgress(v9) )
      {
        AcquireSRWLockExclusive(&stru_180929460);
        if ( !byte_180929481 )
        {
          if ( !qword_180929470 )
          {
            wil::last_error_context::last_error_context((wil::last_error_context *)v13);
            ThreadpoolTimer = CreateThreadpoolTimer(
                                _lambda_d51448ba32f8ef42e59400edd4566183_::_lambda_invoker_cdecl_,
                                &wil::details::g_featureStateManager,
                                0LL);
            wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
              (_TP_TIMER **)&qword_180929470,
              ThreadpoolTimer);
            wil::last_error_context::~last_error_context((wil::last_error_context *)v13);
          }
          wil::details::EnsureCoalescedTimer_SetTimer((_TP_TIMER **)&qword_180929470, &byte_180929481, 300000LL);
        }
        ReleaseSRWLockExclusive(&stru_180929460);
      }
      return;
    }
    if ( v7 <= 0xC7 || v7 - 256 <= 0xFF )
    {
      AcquireSRWLockExclusive(qword_180929458);
      if ( v7 <= 7 && (v10 = 204, _bittest(&v10, v7)) || v7 - 256 <= 0x7F )
      {
        wil::details_abi::UsageIndex<enum wil_details_ServiceReportingKind,unsigned int,0>::RecordUsage(
          (wil::details_abi::RawUsageIndex *)&v8[1],
          v7,
          v4);
        Ptr = (char)v8[8].Ptr;
      }
      else
      {
        Ptr = wil::details_abi::UsageIndex<enum wil_details_ServiceReportingKind,unsigned int,2>::RecordUsage(
                &v8[9].Ptr,
                v7,
                v4,
                a3);
      }
      if ( v8 )
      {
        ReleaseSRWLockExclusive(v8);
      }
      if ( Ptr )
      {
        goto LABEL_9;
      }
    }
  }
}
