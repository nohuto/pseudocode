/*
 * XREFs of ?MonitorAdded@CompactOverlayManager@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x1800544D0
 * Callers:
 *     ?DisplaySettingsChange@CompactOverlayManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180054260 (-DisplaySettingsChange@CompactOverlayManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DI.c)
 * Callees:
 *     ?end@?$_Tree@V?$_Tmap_traits@KV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@std@@@std@@@2@XZ @ 0x18002373C (-end@-$_Tree@V-$_Tmap_traits@KV-$unique_ptr@VSmartCookie@@U-$default_delete@VSmartCookie@@@std@@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterFullscreenListenersForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x180054640 (-RegisterFullscreenListenersForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?EnsurePositioner@CompactOverlayManager@@AEAAJXZ @ 0x180055B0C (-EnsurePositioner@CompactOverlayManager@@AEAAJXZ.c)
 *     ??1?$data_control@UThreadSafeData@CompactOverlayManager@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@XZ @ 0x1800F5330 (--1-$data_control@UThreadSafeData@CompactOverlayManager@@UFeature_AlwaysEnabled@details@wil@@@wi.c)
 *     ??0_lambda_a507778de687e4b032a352983cd46984_@@QEAA@PEAV?$SimpleVectorIterator@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@V?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@AEAPEAPEAUIContactActionControlItem@2Contacts@ApplicationModel@5@@Z @ 0x18011575C (--0_lambda_a507778de687e4b032a352983cd46984_@@QEAA@PEAV-$SimpleVectorIterator@PEAUIContactAction.c)
 *     std::find_if_std::_List_iterator_std::_List_val_std::_List_simple_types_Microsoft::WRL::ComPtr_FullscreenEventListener_________lambda_e1138c011332e66074ba359c9863ac49___ @ 0x18016F9E4 (std--find_if_std--_List_iterator_std--_List_val_std--_List_simple_types_Microsoft--WRL--ComPtr_F.c)
 *     ?ClearFullscreenListenerForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x180170294 (-ClearFullscreenListenerForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?lock@?$locked_struct@UThreadSafeData@CompactOverlayManager@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA?AV?$data_control@UThreadSafeData@CompactOverlayManager@@UFeature_AlwaysEnabled@details@wil@@@2@XZ @ 0x180170D74 (-lock@-$locked_struct@UThreadSafeData@CompactOverlayManager@@UFeature_AlwaysEnabled@details@wil@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CompactOverlayManager::MonitorAdded(CompactOverlayManager *this, struct IImmersiveMonitor *a2)
{
  CompactOverlayManager *v2; // rdi
  _QWORD *v3; // rsi
  _QWORD *v4; // rbx
  _QWORD *v5; // rax
  _QWORD *v6; // rax
  __m128i v7; // xmm6
  int v8; // eax
  unsigned int v9; // ebx
  int v10; // eax
  _QWORD v12[2]; // [rsp+20h] [rbp-50h] BYREF
  _BYTE v13[16]; // [rsp+30h] [rbp-40h] BYREF
  __m128i v14; // [rsp+40h] [rbp-30h]
  char v15; // [rsp+50h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  __int64 v17; // [rsp+90h] [rbp+20h] BYREF
  struct IImmersiveMonitor *v18; // [rsp+98h] [rbp+28h] BYREF
  __int64 v19; // [rsp+A0h] [rbp+30h] BYREF

  v18 = a2;
  v2 = (CompactOverlayManager *)((char *)this - 112);
  if ( !*((_DWORD *)this + 52) )
    return 0LL;
  wil::locked_struct<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::lock(
    (char *)this + 616,
    v12);
  v3 = (_QWORD *)v12[0];
  v4 = (_QWORD *)(v12[0] + 72LL);
  v5 = std::_Tree<std::_Tmap_traits<unsigned long,std::unique_ptr<SmartCookie>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>,0>>::end(
         (_QWORD *)(v12[0] + 72LL),
         &v19);
  std::find_if_std::_List_iterator_std::_List_val_std::_List_simple_types_Microsoft::WRL::ComPtr_FullscreenEventListener_________lambda_e1138c011332e66074ba359c9863ac49___(
    &v17,
    *(_QWORD *)*v4,
    *v5,
    v18);
  v6 = std::_Tree<std::_Tmap_traits<unsigned long,std::unique_ptr<SmartCookie>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>,0>>::end(
         v4,
         &v19);
  if ( v17 != *v6 || (int)CompactOverlayManager::RegisterFullscreenListenersForMonitor(v2, v18) < 0 )
  {
LABEL_6:
    wil::data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>(v12);
    return 0LL;
  }
  v7 = *(__m128i *)_lambda_a507778de687e4b032a352983cd46984_::_lambda_a507778de687e4b032a352983cd46984_(v13, v2, &v18);
  v14 = v7;
  v15 = 1;
  v8 = CompactOverlayManager::EnsurePositioner(v2);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x197,
      (int)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
      (const char *)(unsigned int)v8);
    CompactOverlayManager::ClearFullscreenListenerForMonitor(
      (CompactOverlayManager *)v7.m128i_i64[0],
      *(struct IImmersiveMonitor **)_mm_srli_si128(v7, 8).m128i_i64[0]);
  }
  else
  {
    v10 = (*(__int64 (__fastcall **)(_QWORD, struct IImmersiveMonitor *))(*(_QWORD *)*v3 + 128LL))(*v3, v18);
    v9 = v10;
    if ( v10 >= 0 )
      goto LABEL_6;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x198,
      (int)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
      (const char *)(unsigned int)v10);
    CompactOverlayManager::ClearFullscreenListenerForMonitor(
      (CompactOverlayManager *)v7.m128i_i64[0],
      *(struct IImmersiveMonitor **)_mm_srli_si128(v7, 8).m128i_i64[0]);
  }
  wil::data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>(v12);
  return v9;
}
