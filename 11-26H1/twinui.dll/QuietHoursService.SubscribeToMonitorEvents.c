/*
 * XREFs of ?SubscribeToMonitorEvents@QuietHoursService@@AEAAJPEAUIImmersiveMonitor@@@Z
 * Callers:
 *     ?DisplaySettingsChange@QuietHoursService@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z
 *     ?MonitorAdded@QuietHoursService@@UEAAJPEAUIImmersiveMonitor@@@Z
 *     ?SubscribeToAllMonitors@QuietHoursService@@AEAAJXZ
 * Callees:
 *     ??$emplace@U?$pair@KV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@?$_Tree@V?$_Tmap_traits@KV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@KV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@1@@Z
 *     ??$make_pair@AEAKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@YA?AU?$pair@KV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@0@AEAK$$QEAV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@0@@Z
 *     ??$Register@UIRudeWindowManager@@P81@EAAJPEAUIRudeWindowManagerEvents@@PEAK@ZP81@EAAJK@ZPEAVQuietHoursService@@@SmartCookie@@QEAAJPEAUIRudeWindowManager@@P81@EAAJPEAUIRudeWindowManagerEvents@@PEAK@ZP81@EAAJK@ZPEAVQuietHoursService@@@Z
 *     ??0_lambda_aec159daf75c9a566e43618f77172940_@@QEAA@PEAVCSearchSuggestionsProvider@@@Z
 *     ??1?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?erase@?$_Tree@V?$_Tmap_traits@KV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA_KAEBK@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall QuietHoursService::SubscribeToMonitorEvents(QuietHoursService *this, IUnknown *punk)
{
  _QWORD *v4; // rax
  int v5; // eax
  unsigned int v6; // ebx
  HRESULT v8; // eax
  __int64 v9; // r8
  void *v10; // rcx
  int v11; // eax
  _DWORD *v12; // rax
  _BYTE v13[8]; // [rsp+30h] [rbp-20h] BYREF
  SmartCookie *v14; // [rsp+38h] [rbp-18h] BYREF
  _BYTE v15[16]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  unsigned int v17; // [rsp+78h] [rbp+28h] BYREF
  void *ppvOut; // [rsp+80h] [rbp+30h] BYREF
  SmartCookie *v19; // [rsp+88h] [rbp+38h] BYREF

  ppvOut = 0LL;
  v4 = operator new(128LL);
  v4[14] = 0LL;
  *((_DWORD *)v4 + 30) = 0;
  _lambda_aec159daf75c9a566e43618f77172940_::_lambda_aec159daf75c9a566e43618f77172940_(
    (_lambda_aec159daf75c9a566e43618f77172940_ *)&v19,
    (struct CSearchSuggestionsProvider *)v4);
  v17 = 0;
  v5 = ((__int64 (__fastcall *)(IUnknown *, unsigned int *))punk->lpVtbl[1].QueryInterface)(punk, &v17);
  v6 = v5;
  if ( v5 >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    v8 = IUnknown_QueryService(punk, &IID_IRudeWindowManager, &GUID_d29c946b_4f1c_425a_bb5b_d4e2e6e2993c, &ppvOut);
    v6 = v8;
    if ( v8 >= 0 )
    {
      v11 = SmartCookie::Register<IRudeWindowManager,long (IRudeWindowManager::*)(IRudeWindowManagerEvents *,unsigned long *),long (IRudeWindowManager::*)(unsigned long),QuietHoursService *>(
              (__int64)v19,
              (__int64)ppvOut,
              v9);
      v6 = v11;
      if ( v11 >= 0 )
      {
        std::_Tree<std::_Tmap_traits<unsigned long,std::unique_ptr<SmartCookie>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>,0>>::erase(
          (_QWORD *)this + 50,
          &v17);
        v12 = (_DWORD *)std::make_pair<unsigned long &,std::unique_ptr<SmartCookie>>(
                          (__int64)v13,
                          &v17,
                          (__int64 *)&v19);
        std::_Tree<std::_Tmap_traits<unsigned long,std::unique_ptr<SmartCookie>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>,0>>::emplace<std::pair<unsigned long,std::unique_ptr<SmartCookie>>>(
          (__int64 *)this + 50,
          (__int64)v15,
          v12);
        std::unique_ptr<SmartCookie>::~unique_ptr<SmartCookie>(&v14);
        v6 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          318LL,
          (__int64)"shell\\twinui\\quiethoursservice\\lib\\quiethoursservice.cpp",
          (const char *)(unsigned int)v11);
      }
      std::unique_ptr<SmartCookie>::~unique_ptr<SmartCookie>(&v19);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        314LL,
        (__int64)"shell\\twinui\\quiethoursservice\\lib\\quiethoursservice.cpp",
        (const char *)(unsigned int)v8);
      std::unique_ptr<SmartCookie>::~unique_ptr<SmartCookie>(&v19);
      v10 = ppvOut;
      if ( ppvOut )
      {
        ppvOut = 0LL;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
      }
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      313LL,
      (__int64)"shell\\twinui\\quiethoursservice\\lib\\quiethoursservice.cpp",
      (const char *)(unsigned int)v5);
    std::unique_ptr<SmartCookie>::~unique_ptr<SmartCookie>(&v19);
    if ( ppvOut )
    {
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
  }
  return v6;
}
