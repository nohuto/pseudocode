/*
 * XREFs of ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$EnsureCoalescedTimer@VFeatureStateManager@details@wil@@@details@wil@@YAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@AEA_NPEAVFeatureStateManager@01@@Z
 *     ??$EnsureCoalescedTimerSRUM@VFeatureStateManager@details@wil@@@details@wil@@YAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@AEA_NPEAVFeatureStateManager@01@@Z
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?EnsureStateData@FeatureStateManager@details@wil@@AEAA_NXZ
 *     ?FlushUsage@FeatureStateManager@details@wil@@QEAAXXZ
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ
 *     ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z
 *     ?RecordFeatureUsageUnderLock@FeatureStateData@details_abi@wil@@QEAA_NIW4wil_details_ServiceReportingKind@@_K@Z
 *     ?RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ
 *     wil_details_RtlNotifyFeatureUsage
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::WilApiImpl_RecordFeatureUsage(wil::details *this, int a2, unsigned int a3)
{
  int v4; // r14d
  unsigned int v5; // ebx
  __int16 v6; // bx
  RTL_SRWLOCK *v7; // rdi
  wil *v8; // rcx
  char v9; // bl
  RTL_SRWLOCK *v10; // [rsp+20h] [rbp-20h] BYREF
  int Source; // [rsp+28h] [rbp-18h] BYREF
  __int16 v12; // [rsp+2Ch] [rbp-14h]
  __int16 v13; // [rsp+2Eh] [rbp-12h]
  unsigned int v14; // [rsp+30h] [rbp-10h]

  v4 = (int)this;
  v5 = a2 & 0x7FFFFFFF;
  if ( !(_DWORD)this && !a3 && !v5 )
  {
    wil::details::FeatureStateManager::FlushUsage((wil::details::FeatureStateManager *)&wil::details::g_featureStateManager);
    return;
  }
  if ( (a2 & 0x40000000) != 0 )
  {
    v6 = a2;
    if ( wil::details::g_featureStateManager )
    {
      if ( !wil::ProcessShutdownInProgress(this) )
      {
        wil::AcquireSRWLockExclusive(&v10, &stru_1804D5500);
        v13 = 0;
        Source = v4;
        v12 = v6;
        v14 = a3;
        wil::details_abi::heap_buffer::push_back(
          (wil::details_abi::heap_buffer *)((char *)&xmmword_1804D55B8 + 8),
          &Source,
          0xCuLL);
        wil::details::EnsureCoalescedTimerSRUM<wil::details::FeatureStateManager>(
          &qword_1804D5510,
          &unk_1804D5518,
          &wil::details::g_featureStateManager);
        CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v10);
      }
    }
    return;
  }
  if ( !a3 && v5 != 254 )
  {
    LODWORD(v10) = (_DWORD)this;
    HIDWORD(v10) = (unsigned __int16)a2;
    if ( a2 < 0 )
    {
      HIWORD(v10) |= 1u;
    }
    wil_details_RtlNotifyFeatureUsage((__int64)&v10);
    return;
  }
  if ( !wil::details::g_featureStateManager
    || !wil::details::FeatureStateManager::EnsureStateData((wil::details::FeatureStateManager *)&wil::details::g_featureStateManager) )
  {
    return;
  }
  v7 = qword_1804D54F0;
  if ( v5 == 254 )
  {
    wil::details_abi::FeatureStateData::RecordUsage(qword_1804D54F0);
LABEL_16:
    if ( !wil::ProcessShutdownInProgress(v8) )
    {
      AcquireSRWLockExclusive(&stru_1804D54F8);
      wil::details::EnsureCoalescedTimer<wil::details::FeatureStateManager>(
        &qword_1804D5508,
        byte_1804D5519,
        &wil::details::g_featureStateManager);
      ReleaseSRWLockExclusive(&stru_1804D54F8);
    }
    return;
  }
  if ( v5 <= 0xC7 || v5 - 256 <= 0xFF )
  {
    AcquireSRWLockExclusive(qword_1804D54F0);
    v9 = wil::details_abi::FeatureStateData::RecordFeatureUsageUnderLock((__int64)v7, v4, v5, a3);
    if ( v7 )
    {
      ReleaseSRWLockExclusive(v7);
    }
    if ( v9 )
    {
      goto LABEL_16;
    }
  }
}
