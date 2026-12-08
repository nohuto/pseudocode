/*
 * XREFs of ??1CGlobalRudeWindowManager@@UEAA@XZ
 * Callers:
 *     ??_ECGlobalRudeWindowManager@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@QEAA@XZ
 *     ??1?$function@$$A6A_NPEBG@Z@wistd@@QEAA@XZ
 *     ??1?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ImplementsMarker@VCWRLObjectWithSite@@@Details@23@VCImmersiveShellComponent@@@Details@WRL@Microsoft@@UEAA@XZ
 *     ?_Decref@?$_Ptr_base@U_ExceptionHolder@details@Concurrency@@@std@@IEAAXXZ
 *     ?Unregister@SmartCookie@@QEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall CGlobalRudeWindowManager::~CGlobalRudeWindowManager(CGlobalRudeWindowManager *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx

  v2 = *((_QWORD *)this + 101);
  if ( v2 )
  {
    *((_QWORD *)this + 101) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  v3 = *((_QWORD *)this + 100);
  if ( v3 )
  {
    *((_QWORD *)this + 100) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Decref((HSTRING_HEADER *)((char *)this + 784));
  std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::~_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>((__int64)this + 720);
  std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::~_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>((__int64)this + 656);
  SmartCookie::Unregister((CGlobalRudeWindowManager *)((char *)this + 520));
  wistd::function<bool (unsigned short const *)>::~function<bool (unsigned short const *)>((__int64)this + 520);
  SmartCookie::Unregister((CGlobalRudeWindowManager *)((char *)this + 392));
  wistd::function<bool (unsigned short const *)>::~function<bool (unsigned short const *)>((__int64)this + 392);
  SmartCookie::Unregister((CGlobalRudeWindowManager *)((char *)this + 264));
  wistd::function<bool (unsigned short const *)>::~function<bool (unsigned short const *)>((__int64)this + 264);
  SmartCookie::Unregister((CGlobalRudeWindowManager *)((char *)this + 136));
  wistd::function<bool (unsigned short const *)>::~function<bool (unsigned short const *)>((__int64)this + 136);
  *((_DWORD *)this + 33) = -1073741823;
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,CImmersiveShellComponent>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,CImmersiveShellComponent>((__int64)this);
}
