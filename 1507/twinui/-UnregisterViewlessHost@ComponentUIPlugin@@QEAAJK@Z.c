/*
 * XREFs of ?UnregisterViewlessHost@ComponentUIPlugin@@QEAAJK@Z @ 0x18050139C
 * Callers:
 *     ??R?$CLambdaHandler@V_lambda_e3281889c3890c13894edfdcc44184a9_@@@CCrashDetector@@UEAAXXZ @ 0x180500EB0 (--R-$CLambdaHandler@V_lambda_e3281889c3890c13894edfdcc44184a9_@@@CCrashDetector@@UEAAXXZ.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005DAF8 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800641F0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800F303C (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x18013B6C8 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ??$_Buynode@AEBV?$shared_ptr@VCCrashDetector@@@std@@@?$_List_buy@V?$shared_ptr@VCCrashDetector@@@std@@V?$allocator@V?$shared_ptr@VCCrashDetector@@@std@@@2@@std@@QEAAPEAU?$_List_node@V?$shared_ptr@VCCrashDetector@@@std@@PEAX@1@PEAU21@0AEBV?$shared_ptr@VCCrashDetector@@@1@@Z @ 0x180500A50 (--$_Buynode@AEBV-$shared_ptr@VCCrashDetector@@@std@@@-$_List_buy@V-$shared_ptr@VCCrashDetector@@.c)
 *     ??$_Buynode@U?$pair@KV?$shared_ptr@VCCrashDetector@@@std@@@std@@@?$_List_buy@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@PEAX@1@PEAU21@0$$QEAU?$pair@KV?$shared_ptr@VCCrashDetector@@@std@@@1@@Z @ 0x180500AC0 (--$_Buynode@U-$pair@KV-$shared_ptr@VCCrashDetector@@@std@@@std@@@-$_List_buy@U-$pair@$$CBKV-$sha.c)
 *     ??$_Insert@AEAU?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@std@@@std@@@2@@?$_Hash@V?$_Umap_traits@KV?$shared_ptr@VCCrashDetector@@@std@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@2@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@std@@@std@@@std@@_N@1@AEAU?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@std@@@std@@@1@@Z @ 0x180500B54 (--$_Insert@AEAU-$pair@$$CBKV-$shared_ptr@VCCrashDetector@@@std@@@std@@V-$_List_unchecked_iterato.c)
 *     ??1?$list@IV?$allocator@I@std@@@std@@QEAA@XZ @ 0x180500E34 (--1-$list@IV-$allocator@I@std@@@std@@QEAA@XZ.c)
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@IV?$allocator@I@std@@@std@@@std@@QEAAPEAU?$_List_node@IPEAX@2@PEAU32@0@Z @ 0x180501630 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@IV-$allocator@I@std@@@std@@@std@@QEAAPEAU-$_Lis.c)
 *     ?_Incsize@?$list@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@@std@@QEAAX_K@Z @ 0x180501794 (-_Incsize@-$list@U-$pair@$$CBKV-$shared_ptr@VCCrashDetector@@@std@@@std@@V-$allocator@U-$pair@$$.c)
 *     ?equal_range@?$_Hash@V?$_Umap_traits@IUComponentInfo@HostComponentManager@@V?$_Uhash_compare@IU?$hash@I@std@@U?$equal_to@I@2@@std@@V?$allocator@U?$pair@$$CBIUComponentInfo@HostComponentManager@@@std@@@4@$0A@@std@@@std@@QEBA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUComponentInfo@HostComponentManager@@@std@@@std@@@std@@@std@@V12@@2@AEBI@Z @ 0x180502108 (-equal_range@-$_Hash@V-$_Umap_traits@IUComponentInfo@HostComponentManager@@V-$_Uhash_compare@IU-.c)
 *     ?erase@?$_Hash@V?$_Umap_traits@KV?$shared_ptr@VCCrashDetector@@@std@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@2@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@std@@@std@@@2@0@Z @ 0x1805021BC (-erase@-$_Hash@V-$_Umap_traits@KV-$shared_ptr@VCCrashDetector@@@std@@V-$_Uhash_compare@KU-$hash@.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@KV?$shared_ptr@VCCrashDetector@@@std@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@2@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@std@@@std@@@2@AEBK@Z @ 0x1805022F0 (-lower_bound@-$_Hash@V-$_Umap_traits@KV-$shared_ptr@VCCrashDetector@@@std@@V-$_Uhash_compare@KU-.c)
 *     ?GetComponentsForHost@HostComponentManager@@QEAAJAEBUHostIdentifier@@PEAV?$list@IV?$allocator@I@std@@@std@@@Z @ 0x180502990 (-GetComponentsForHost@HostComponentManager@@QEAAJAEBUHostIdentifier@@PEAV-$list@IV-$allocator@I@.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall ComponentUIPlugin::UnregisterViewlessHost(ComponentUIPlugin *this, unsigned int a2)
{
  __int64 v4; // rcx
  int ComponentsForHost; // eax
  unsigned int v6; // edi
  __int64 v7; // rdx
  void **v8; // r12
  void **i; // rbx
  __int64 ***v10; // rsi
  std::_Ref_count_base *v11; // rcx
  __int64 v12; // rbx
  __int64 *v13; // rdi
  _QWORD *v14; // rbx
  __int64 v15; // rdi
  _QWORD *v16; // rcx
  __int64 v17; // rdx
  _QWORD *v18; // rax
  _QWORD *v19; // r8
  _QWORD *v20; // r9
  void *v22[2]; // [rsp+38h] [rbp-48h] BYREF
  __int128 v23; // [rsp+48h] [rbp-38h]
  _BYTE v24[16]; // [rsp+58h] [rbp-28h] BYREF
  unsigned int v25; // [rsp+68h] [rbp-18h] BYREF
  std::_Ref_count_base *v26[2]; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]
  __int64 v28; // [rsp+C0h] [rbp+40h] BYREF
  unsigned int v29; // [rsp+C8h] [rbp+48h] BYREF
  _RTL_CRITICAL_SECTION *v30; // [rsp+D0h] [rbp+50h] BYREF

  v29 = a2;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 120, (__int64)&v30);
  v22[1] = 0LL;
  v22[0] = (void *)std::_List_alloc<0,std::_List_base_types<unsigned int>>::_Buynode0(v4, 0LL, 0LL);
  LODWORD(v28) = 1;
  HIDWORD(v28) = a2;
  ComponentsForHost = HostComponentManager::GetComponentsForHost((char *)this + 184, &v28, v22);
  v6 = ComponentsForHost;
  if ( ComponentsForHost >= 0 )
  {
    v8 = (void **)v22[0];
    for ( i = *(void ***)v22[0]; i != v8; i = (void **)*i )
    {
      ComponentsForHost = (*(__int64 (__fastcall **)(char *, _QWORD, _QWORD))(*((_QWORD *)this + 10) + 40LL))(
                            (char *)this + 80,
                            a2,
                            *((unsigned int *)i + 4));
      v6 = ComponentsForHost;
      if ( ComponentsForHost < 0 )
      {
        v7 = 452LL;
        goto LABEL_8;
      }
    }
    v10 = (__int64 ***)((char *)this + 352);
    std::_Hash<std::_Umap_traits<unsigned long,std::shared_ptr<CCrashDetector>,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>,0>>::lower_bound(
      (char *)this + 352,
      &v28,
      &v29);
    v12 = v28;
    if ( v28 == *((_QWORD *)this + 44) )
    {
      v25 = a2;
      v26[1] = 0LL;
      v26[0] = 0LL;
      v23 = 0uLL;
      v13 = **v10;
      v14 = std::_List_buy<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>::_Buynode<std::pair<unsigned long,std::shared_ptr<CCrashDetector>>>(
              (__int64)v11,
              v13,
              (_QWORD *)v13[1],
              (__int64)&v25);
      std::list<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>::_Incsize((char *)this + 352);
      v13[1] = (__int64)v14;
      *(_QWORD *)v14[1] = v14;
      v12 = *(_QWORD *)std::_Hash<std::_Umap_traits<unsigned long,std::shared_ptr<CCrashDetector>,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>,0>>::_Insert<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>> &,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>>>>(
                         (_QWORD *)this + 44,
                         (__int64)v24,
                         (_DWORD *)**v10 + 4,
                         **v10);
      v11 = v26[1];
      if ( v26[1] )
        std::_Ref_count_base::_Decref(v26[1]);
    }
    v15 = *((_QWORD *)this + 52);
    v16 = std::_List_buy<std::shared_ptr<CCrashDetector>>::_Buynode<std::shared_ptr<CCrashDetector> const &>(
            (__int64)v11,
            (_QWORD *)v15,
            *(_QWORD **)(v15 + 8),
            v12 + 24);
    v17 = *((_QWORD *)this + 53);
    if ( v17 == 0x7FFFFFFFFFFFFFELL )
      std::_Xlength_error("list<T> too long");
    *((_QWORD *)this + 53) = v17 + 1;
    *(_QWORD *)(v15 + 8) = v16;
    *(_QWORD *)v16[1] = v16;
    v18 = (_QWORD *)std::_Hash<std::_Umap_traits<unsigned int,HostComponentManager::ComponentInfo,std::_Uhash_compare<unsigned int,std::hash<unsigned int>,std::equal_to<unsigned int>>,std::allocator<std::pair<unsigned int const,HostComponentManager::ComponentInfo>>,0>>::equal_range(
                      (char *)this + 352,
                      v24,
                      &v29);
    v19 = v18;
    v20 = (_QWORD *)v18[1];
    do
      v18 = (_QWORD *)*v18;
    while ( v18 != v20 );
    std::_Hash<std::_Umap_traits<unsigned long,std::shared_ptr<CCrashDetector>,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>,0>>::erase(
      (char *)this + 352,
      &v28,
      *v19);
    CreateThread(
      0LL,
      0LL,
      (LPTHREAD_START_ROUTINE)lambda_d897024e48d165104f2de90c66f40a59_::_helper_func_cdecl_,
      this,
      0,
      0LL);
    v6 = 0;
  }
  else
  {
    v7 = 449LL;
LABEL_8:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v7,
      (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      (const char *)(unsigned int)ComponentsForHost);
  }
  std::list<unsigned int>::~list<unsigned int>(v22);
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v30);
  return v6;
}
