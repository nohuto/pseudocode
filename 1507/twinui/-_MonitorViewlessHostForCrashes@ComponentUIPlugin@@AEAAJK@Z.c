/*
 * XREFs of ?_MonitorViewlessHostForCrashes@ComponentUIPlugin@@AEAAJK@Z @ 0x1805017D0
 * Callers:
 *     ?_OnViewEvent@ComponentUIPlugin@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewEventArgs@34567@@Z @ 0x180501B90 (-_OnViewEvent@ComponentUIPlugin@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal.c)
 * Callees:
 *     ?_TakeOwnershipOfHandleAndStartMonitoring@CCrashDetector@@AEAAJPEAXPEAVCHandler@1@@Z @ 0x1800155D4 (-_TakeOwnershipOfHandleAndStartMonitoring@CCrashDetector@@AEAAJPEAXPEAVCHandler@1@@Z.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005DAF8 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x180060E34 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800641F0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800F303C (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801CC56C (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??$emplace@AEAKV?$shared_ptr@VCCrashDetector@@@std@@@?$_Hash@V?$_Umap_traits@KV?$shared_ptr@VCCrashDetector@@@std@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@2@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@std@@@std@@@std@@_N@1@AEAK$$QEAV?$shared_ptr@VCCrashDetector@@@1@@Z @ 0x180500CBC (--$emplace@AEAKV-$shared_ptr@VCCrashDetector@@@std@@@-$_Hash@V-$_Umap_traits@KV-$shared_ptr@VCCr.c)
 *     ??$make_shared@VCCrashDetector@@@std@@YA?AV?$shared_ptr@VCCrashDetector@@@0@XZ @ 0x180500D4C (--$make_shared@VCCrashDetector@@@std@@YA-AV-$shared_ptr@VCCrashDetector@@@0@XZ.c)
 *     ??0?$shared_ptr@UViewInfoAuto@@@std@@QEAA@AEBV01@@Z @ 0x180500DFC (--0-$shared_ptr@UViewInfoAuto@@@std@@QEAA@AEBV01@@Z.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@KV?$shared_ptr@VCCrashDetector@@@std@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@2@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@std@@@std@@@2@AEBK@Z @ 0x1805022F0 (-lower_bound@-$_Hash@V-$_Umap_traits@KV-$shared_ptr@VCCrashDetector@@@std@@V-$_Uhash_compare@KU-.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall ComponentUIPlugin::_MonitorViewlessHostForCrashes(ComponentUIPlugin *this, DWORD a2)
{
  unsigned int LastErrorPreRelease; // ebx
  __int64 ***v5; // rsi
  __int64 **v6; // rbx
  const char *v7; // r9
  __int64 *v8; // rax
  __int64 v9; // rsi
  char *v10; // rax
  int started; // eax
  PVOID pv; // [rsp+28h] [rbp-38h] BYREF
  std::_Ref_count_base *v14; // [rsp+30h] [rbp-30h]
  std::_Ref_count_base *v15[2]; // [rsp+38h] [rbp-28h] BYREF
  char v16[24]; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  __int64 **v18; // [rsp+90h] [rbp+30h] BYREF
  DWORD v19; // [rsp+98h] [rbp+38h] BYREF
  _RTL_CRITICAL_SECTION *v20; // [rsp+A0h] [rbp+40h] BYREF
  char *v21; // [rsp+A8h] [rbp+48h]

  v19 = a2;
  LastErrorPreRelease = 0;
  v5 = (__int64 ***)((char *)this + 352);
  std::_Hash<std::_Umap_traits<unsigned long,std::shared_ptr<CCrashDetector>,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>,0>>::lower_bound(
    (char *)this + 352,
    &v18,
    &v19);
  if ( *v5 == v18 )
  {
    v18 = 0LL;
    v6 = (__int64 **)OpenProcess(0x100000u, 0, a2);
    CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release((void **)&v18);
    v18 = v6;
    if ( (((unsigned __int64)v6 + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 120, (__int64)&v20);
      v8 = std::make_shared<CCrashDetector>(v15);
      v9 = *(_QWORD *)std::_Hash<std::_Umap_traits<unsigned long,std::shared_ptr<CCrashDetector>,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>,0>>::emplace<unsigned long &,std::shared_ptr<CCrashDetector>>(
                        v5,
                        (__int64)v16,
                        &v19,
                        v8);
      if ( v15[1] )
        std::_Ref_count_base::_Decref(v15[1]);
      Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v20);
      std::shared_ptr<ViewInfoAuto>::shared_ptr<ViewInfoAuto>(&pv, (__int64 *)(v9 + 24));
      v15[0] = this;
      LODWORD(v15[1]) = a2;
      v18 = 0LL;
      v10 = (char *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
      v21 = v10;
      if ( v10 )
      {
        *(_QWORD *)v10 = &CCrashDetector::CLambdaHandler<_lambda_e3281889c3890c13894edfdcc44184a9_>::`vftable';
        *(_OWORD *)(v10 + 8) = *(_OWORD *)v15;
      }
      started = CCrashDetector::_TakeOwnershipOfHandleAndStartMonitoring(
                  (char *)pv,
                  v6,
                  (struct CCrashDetector::CHandler *)v10);
      LastErrorPreRelease = started;
      if ( started >= 0 )
      {
        if ( v14 )
          std::_Ref_count_base::_Decref(v14);
      }
      else
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x1AE,
          (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
          (const char *)(unsigned int)started);
        if ( v14 )
          std::_Ref_count_base::_Decref(v14);
      }
      Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v20);
    }
    else
    {
      LastErrorPreRelease = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                              retaddr,
                              (void *)0x19F,
                              (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
                              v7);
    }
    CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release((void **)&v18);
  }
  return LastErrorPreRelease;
}
