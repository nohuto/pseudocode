/*
 * XREFs of ?RemoveCaptureProcessedEventHandler@StringFeedbackEngineExternal@@UEAAXK@Z @ 0x18021BFE0
 * Callers:
 *     <none>
 * Callees:
 *     ?end@?$_Hash@V?$_Umap_traits@KUEventRegistrationToken@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUEventRegistrationToken@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUEventRegistrationToken@@@std@@@std@@@std@@@2@XZ @ 0x18002B474 (-end@-$_Hash@V-$_Umap_traits@KUEventRegistrationToken@@V-$_Uhash_compare@KU-$hash@K@std@@U-$equa.c)
 *     ??C?$_List_iterator@V?$_List_val@U?$_List_simple_types@UViewSizeConstraintsPair@@@std@@@std@@@std@@QEBAPEAUViewSizeConstraintsPair@@XZ @ 0x1800F26FC (--C-$_List_iterator@V-$_List_val@U-$_List_simple_types@UViewSizeConstraintsPair@@@std@@@std@@@st.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180102CE0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$unique_lock@Vmutex@std@@@std@@QEAA@AEAVmutex@1@@Z @ 0x1801E4CE4 (--0-$unique_lock@Vmutex@std@@@std@@QEAA@AEAVmutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801E5A80 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?erase@?$_Hash@V?$_Umap_traits@KUEventRegistrationToken@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUEventRegistrationToken@@@std@@@3@$0A@@std@@@std@@QEAA_KAEBK@Z @ 0x18021C838 (-erase@-$_Hash@V-$_Umap_traits@KUEventRegistrationToken@@V-$_Uhash_compare@KU-$hash@K@std@@U-$eq.c)
 *     ?find@?$_Hash@V?$_Umap_traits@HV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@V?$_Uhash_compare@HU?$hash@H@std@@U?$equal_to@H@2@@std@@V?$allocator@U?$pair@$$CBHV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBHV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@@std@@@std@@@2@AEBH@Z @ 0x18021C844 (-find@-$_Hash@V-$_Umap_traits@HV-$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@V-$_Uhash.c)
 *     ?lock@?$unique_lock@Vmutex@std@@@std@@QEAAXXZ @ 0x18021C8A0 (-lock@-$unique_lock@Vmutex@std@@@std@@QEAAXXZ.c)
 *     ?unlock@?$unique_lock@Vmutex@std@@@std@@QEAAXXZ @ 0x18021C950 (-unlock@-$unique_lock@Vmutex@std@@@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall StringFeedbackEngineExternal::RemoveCaptureProcessedEventHandler(
        StringFeedbackEngineExternal *this,
        int a2)
{
  _QWORD *v3; // rax
  __int64 v4; // rbx
  int v5; // eax
  int v6[10]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v8; // [rsp+50h] [rbp+8h] BYREF
  int v9; // [rsp+58h] [rbp+10h] BYREF
  __int64 v10; // [rsp+60h] [rbp+18h] BYREF

  v9 = a2;
  std::unique_lock<std::mutex>::unique_lock<std::mutex>(
    (__int64)v6,
    (StringFeedbackEngineExternal *)((char *)this + 16));
  std::_Hash<std::_Umap_traits<int,Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>,std::_Uhash_compare<int,std::hash<int>,std::equal_to<int>>,std::allocator<std::pair<int const,Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>>>,0>>::find(
    (char *)this + 96,
    &v8,
    &v9);
  v3 = (_QWORD *)std::_Hash<std::_Umap_traits<unsigned long,EventRegistrationToken,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,EventRegistrationToken>>,0>>::end(
                   (__int64)this + 96,
                   &v10);
  if ( *v3 == v8 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x69,
      (int)"shell\\twinui\\feedback\\lib\\stringfeedbackengineexternal.cpp",
      (const char *)0x80070490LL,
      v6[0]);
  v4 = *(_QWORD *)(std::_List_iterator<std::_List_val<std::_List_simple_types<ViewSizeConstraintsPair>>>::operator->((__int64)&v8)
                 + 8);
  std::unique_lock<std::mutex>::unlock(v6);
  v5 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 1) + 96LL))(*((_QWORD *)this + 1), v4);
  if ( v5 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x6E,
      (int)"shell\\twinui\\feedback\\lib\\stringfeedbackengineexternal.cpp",
      (const char *)(unsigned int)v5,
      v6[0]);
  std::unique_lock<std::mutex>::lock(v6);
  std::_Hash<std::_Umap_traits<unsigned long,EventRegistrationToken,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,EventRegistrationToken>>,0>>::erase(
    (char *)this + 96,
    &v9);
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v6);
}
