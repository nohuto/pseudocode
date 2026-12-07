/*
 * XREFs of ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$EnsureCoalescedTimer@VFeatureStateManager@details@wil@@@details@wil@@YAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@AEA_NPEAVFeatureStateManager@01@@Z
 *     ??$EnsureCoalescedTimerSRUM@VFeatureStateManager@details@wil@@@details@wil@@YAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@AEA_NPEAVFeatureStateManager@01@@Z
 *     ?EnsureStateData@FeatureStateManager@details@wil@@AEAA_NXZ
 *     ?FlushUsage@FeatureStateManager@details@wil@@QEAAXXZ
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ
 *     ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z
 *     ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z
 *     ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z
 *     ?RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ
 *     ?wil_details_GetNtDllProcedureAddress@@YAP6A_JXZPEBD@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::WilApiImpl_RecordFeatureUsage(wil::details *this, int a2, unsigned int a3)
{
  int v5; // ebp
  unsigned int v6; // ebx
  __int64 (*NtDllProcedureAddress)(void); // rax
  RTL_SRWLOCK *v8; // rcx
  PSRWLOCK v9; // rdi
  wil *v10; // rcx
  char Ptr; // bl
  int v12; // [rsp+20h] [rbp-48h] BYREF
  int v13; // [rsp+24h] [rbp-44h]
  unsigned int v14; // [rsp+28h] [rbp-40h]

  v5 = (int)this;
  v6 = a2 & 0x7FFFFFFF;
  if ( !(_DWORD)this && !a3 && !v6 )
  {
    wil::details::FeatureStateManager::FlushUsage((wil::details::FeatureStateManager *)&wil::details::g_featureStateManager);
    return;
  }
  if ( (a2 & 0x40000000) != 0 )
  {
    if ( !wil::details::g_featureStateManager || wil::ProcessShutdownInProgress(this) )
    {
      return;
    }
    AcquireSRWLockExclusive(&stru_180721D60);
    v12 = v5;
    v13 = (unsigned __int16)a2;
    v14 = a3;
    wil::details_abi::heap_buffer::push_back(
      (wil::details_abi::heap_buffer *)((char *)&xmmword_180721E18 + 8),
      &v12,
      0xCuLL);
    wil::details::EnsureCoalescedTimerSRUM<wil::details::FeatureStateManager>(
      &qword_180721D70,
      &unk_180721D78,
      &wil::details::g_featureStateManager);
    v8 = &stru_180721D60;
LABEL_13:
    ReleaseSRWLockExclusive(v8);
    return;
  }
  if ( !a3 && v6 != 254 )
  {
    v12 = (int)this;
    v13 = (unsigned __int16)a2;
    if ( a2 < 0 )
    {
      HIWORD(v13) |= 1u;
    }
    NtDllProcedureAddress = (__int64 (*)(void))g_wil_details_pfnRtlNotifyFeatureUsage;
    if ( g_wil_details_pfnRtlNotifyFeatureUsage
      || (NtDllProcedureAddress = wil_details_GetNtDllProcedureAddress("RtlNotifyFeatureUsage"),
          (g_wil_details_pfnRtlNotifyFeatureUsage = (__int64)NtDllProcedureAddress) != 0) )
    {
      ((void (__fastcall *)(int *))NtDllProcedureAddress)(&v12);
    }
    return;
  }
  if ( !wil::details::g_featureStateManager
    || !wil::details::FeatureStateManager::EnsureStateData((wil::details::FeatureStateManager *)&wil::details::g_featureStateManager) )
  {
    return;
  }
  v9 = qword_180721D50;
  if ( v6 == 254 )
  {
    wil::details_abi::FeatureStateData::RecordUsage(qword_180721D50);
LABEL_20:
    if ( wil::ProcessShutdownInProgress(v10) )
    {
      return;
    }
    AcquireSRWLockExclusive(&SRWLock);
    wil::details::EnsureCoalescedTimer<wil::details::FeatureStateManager>(
      &qword_180721D68,
      byte_180721D79,
      &wil::details::g_featureStateManager);
    v8 = &SRWLock;
    goto LABEL_13;
  }
  if ( v6 < 0xC8 || (a2 & 0x7FFFFF00) != 0 && (a2 & 0x7FFFFE00) == 0 )
  {
    AcquireSRWLockExclusive(qword_180721D50);
    if ( ((v6 - 2) & 0xFFFFFFFA) == 0 || (a2 & 0x7FFFFF00) != 0 && v6 < 0x180 )
    {
      wil::details_abi::UsageIndex<enum wil_details_ServiceReportingKind,unsigned int,0>::RecordUsage(
        (wil::details_abi::RawUsageIndex *)&v9[1],
        v6,
        v5);
      Ptr = (char)v9[8].Ptr;
    }
    else
    {
      Ptr = wil::details_abi::UsageIndex<enum wil_details_ServiceReportingKind,unsigned int,2>::RecordUsage(
              (wil::details_abi::RawUsageIndex *)&v9[9],
              v6,
              v5,
              a3);
    }
    if ( v9 )
    {
      ReleaseSRWLockExclusive(v9);
    }
    if ( Ptr )
    {
      goto LABEL_20;
    }
  }
}
