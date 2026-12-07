/*
 * XREFs of ?MonitorAdded@CompactOverlayManager@@UEAAJPEAUIImmersiveMonitor@@@Z
 * Callers:
 *     ?DisplaySettingsChange@CompactOverlayManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z
 * Callees:
 *     ??0_lambda_a507778de687e4b032a352983cd46984_@@QEAA@PEAV?$SimpleVectorIterator@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@V?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@AEAPEAPEAUIContactActionControlItem@2Contacts@ApplicationModel@5@@Z
 *     ??1?$data_control@UThreadSafeData@CompactOverlayManager@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@XZ
 *     ?ClearFullscreenListenerForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z
 *     ?end@?$_Tree@V?$_Tmap_traits@KV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@std@@@std@@@2@XZ
 *     ?EnsurePositioner@CompactOverlayManager@@AEAAJXZ
 *     ?lock@?$locked_struct@UThreadSafeData@CompactOverlayManager@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA?AV?$data_control@UThreadSafeData@CompactOverlayManager@@UFeature_AlwaysEnabled@details@wil@@@2@XZ
 *     ?RegisterFullscreenListenersForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     std::find_if_std::_List_iterator_std::_List_val_std::_List_simple_types_Microsoft::WRL::ComPtr_FullscreenEventListener_________lambda_e1138c011332e66074ba359c9863ac49___
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CompactOverlayManager::MonitorAdded(CompactOverlayManager *this, struct IImmersiveMonitor *a2)
{
  CompactOverlayManager *v2; // rdi
  _QWORD *v3; // rsi
  _QWORD *v4; // rbx
  __int64 v5; // r8
  _QWORD *v6; // rax
  __int64 v7; // r8
  _QWORD *v8; // rax
  __m128i v9; // xmm6
  int v10; // eax
  unsigned int v11; // ebx
  int v12; // eax
  _QWORD v14[2]; // [rsp+20h] [rbp-50h] BYREF
  __int64 v15; // [rsp+30h] [rbp-40h] BYREF
  __m128i v16; // [rsp+40h] [rbp-30h]
  char v17; // [rsp+50h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  __int64 v19; // [rsp+90h] [rbp+20h] BYREF
  struct IImmersiveMonitor *v20; // [rsp+98h] [rbp+28h] BYREF
  __int64 v21; // [rsp+A0h] [rbp+30h] BYREF

  v20 = a2;
  v2 = (CompactOverlayManager *)((char *)this - 112);
  if ( !*((_DWORD *)this + 52) )
  {
    return 0LL;
  }
  wil::locked_struct<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::lock(
    (__int64)this + 616,
    v14);
  v3 = (_QWORD *)v14[0];
  v4 = (_QWORD *)(v14[0] + 72LL);
  v6 = std::_Tree<std::_Tmap_traits<unsigned long,std::unique_ptr<SmartCookie>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>,0>>::end(
         (_QWORD *)(v14[0] + 72LL),
         &v21,
         v5);
  std::find_if_std::_List_iterator_std::_List_val_std::_List_simple_types_Microsoft::WRL::ComPtr_FullscreenEventListener_________lambda_e1138c011332e66074ba359c9863ac49___(
    &v19,
    *(_QWORD **)*v4,
    (_QWORD *)*v6,
    (struct IUnknown *)v20);
  v8 = std::_Tree<std::_Tmap_traits<unsigned long,std::unique_ptr<SmartCookie>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>,0>>::end(
         v4,
         &v21,
         v7);
  if ( v19 != *v8 || (int)CompactOverlayManager::RegisterFullscreenListenersForMonitor(v2, (IUnknown *)v20) < 0 )
  {
LABEL_6:
    wil::data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>((__int64)v14);
    return 0LL;
  }
  v9 = *(__m128i *)_lambda_a507778de687e4b032a352983cd46984_::_lambda_a507778de687e4b032a352983cd46984_(
                     &v15,
                     (__int64)v2,
                     (__int64)&v20);
  v16 = v9;
  v17 = 1;
  v10 = CompactOverlayManager::EnsurePositioner(v2);
  v11 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      407LL,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
      (const char *)(unsigned int)v10);
    CompactOverlayManager::ClearFullscreenListenerForMonitor(
      (CompactOverlayManager *)v9.m128i_i64[0],
      *(struct IUnknown **)_mm_srli_si128(v9, 8).m128i_i64[0]);
  }
  else
  {
    v12 = (*(__int64 (__fastcall **)(_QWORD, struct IImmersiveMonitor *))(*(_QWORD *)*v3 + 128LL))(*v3, v20);
    v11 = v12;
    if ( v12 >= 0 )
    {
      goto LABEL_6;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      408LL,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
      (const char *)(unsigned int)v12);
    CompactOverlayManager::ClearFullscreenListenerForMonitor(
      (CompactOverlayManager *)v9.m128i_i64[0],
      *(struct IUnknown **)_mm_srli_si128(v9, 8).m128i_i64[0]);
  }
  wil::data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>((__int64)v14);
  return v11;
}
