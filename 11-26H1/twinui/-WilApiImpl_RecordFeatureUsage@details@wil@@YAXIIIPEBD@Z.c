/*
 * XREFs of ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x180060B00
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18004D410 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?FlushUsage@FeatureStateManager@details@wil@@QEAAXXZ @ 0x180060D08 (-FlushUsage@FeatureStateManager@details@wil@@QEAAXXZ.c)
 *     ?EnsureStateData@FeatureStateManager@details@wil@@AEAA_NXZ @ 0x180060D50 (-EnsureStateData@FeatureStateManager@details@wil@@AEAA_NXZ.c)
 *     ?RecordFeatureUsageUnderLock@FeatureStateData@details_abi@wil@@QEAA_NIW4wil_details_ServiceReportingKind@@_K@Z @ 0x180060DCC (-RecordFeatureUsageUnderLock@FeatureStateData@details_abi@wil@@QEAA_NIW4wil_details_ServiceRepor.c)
 *     ??$EnsureCoalescedTimer@VFeatureStateManager@details@wil@@@details@wil@@YAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@AEA_NPEAVFeatureStateManager@01@@Z @ 0x180060E28 (--$EnsureCoalescedTimer@VFeatureStateManager@details@wil@@@details@wil@@YAXAEAV-$unique_any_t@V-.c)
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ @ 0x180060EAC (-ProcessShutdownInProgress@wil@@YA_NXZ.c)
 *     ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z @ 0x180061D40 (-push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z.c)
 *     ?RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ @ 0x180061F94 (-RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18007DB78 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ??$EnsureCoalescedTimerSRUM@VFeatureStateManager@details@wil@@@details@wil@@YAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@AEA_NPEAVFeatureStateManager@01@@Z @ 0x180110C10 (--$EnsureCoalescedTimerSRUM@VFeatureStateManager@details@wil@@@details@wil@@YAXAEAV-$unique_any_.c)
 *     wil_details_RtlNotifyFeatureUsage @ 0x180114440 (wil_details_RtlNotifyFeatureUsage.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::WilApiImpl_RecordFeatureUsage(wil::details *this, int a2, unsigned int a3)
{
  __int64 v3; // rsi
  unsigned int v4; // r14d
  unsigned int v5; // ebx
  __int16 v6; // bx
  RTL_SRWLOCK *v7; // rdi
  wil *v8; // rcx
  char v9; // bl
  RTL_SRWLOCK *v10; // [rsp+20h] [rbp-20h] BYREF
  unsigned int Source; // [rsp+28h] [rbp-18h] BYREF
  __int16 v12; // [rsp+2Ch] [rbp-14h]
  __int16 v13; // [rsp+2Eh] [rbp-12h]
  int v14; // [rsp+30h] [rbp-10h]

  v3 = a3;
  v4 = (unsigned int)this;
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
        wil::AcquireSRWLockExclusive(&v10, &unk_1804D5500);
        v13 = 0;
        Source = v4;
        v12 = v6;
        v14 = v3;
        wil::details_abi::heap_buffer::push_back(
          (wil::details_abi::heap_buffer *)((char *)&xmmword_1804D55B8 + 8),
          &Source,
          0xCuLL);
        wil::details::EnsureCoalescedTimerSRUM<wil::details::FeatureStateManager>(
          &unk_1804D5510,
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
      HIWORD(v10) |= 1u;
    wil_details_RtlNotifyFeatureUsage(&v10);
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
        &unk_1804D5508,
        &unk_1804D5519,
        &wil::details::g_featureStateManager);
      ReleaseSRWLockExclusive(&stru_1804D54F8);
    }
    return;
  }
  if ( v5 <= 0xC7 || v5 - 256 <= 0xFF )
  {
    AcquireSRWLockExclusive(qword_1804D54F0);
    v9 = wil::details_abi::FeatureStateData::RecordFeatureUsageUnderLock(v7, v4, v5, v3);
    if ( v7 )
      ReleaseSRWLockExclusive(v7);
    if ( v9 )
      goto LABEL_16;
  }
}
