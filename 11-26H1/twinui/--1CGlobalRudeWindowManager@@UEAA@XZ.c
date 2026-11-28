/*
 * XREFs of ??1CGlobalRudeWindowManager@@UEAA@XZ @ 0x180031988
 * Callers:
 *     ??_ECGlobalRudeWindowManager@@UEAAPEAXI@Z @ 0x1800324B4 (--_ECGlobalRudeWindowManager@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$function@$$A6A_NPEBG@Z@wistd@@QEAA@XZ @ 0x18001C80C (--1-$function@$$A6A_NPEBG@Z@wistd@@QEAA@XZ.c)
 *     ?Unregister@SmartCookie@@QEAAJXZ @ 0x180031A84 (-Unregister@SmartCookie@@QEAAJXZ.c)
 *     ?_Decref@?$_Ptr_base@U_ExceptionHolder@details@Concurrency@@@std@@IEAAXXZ @ 0x1800F27E0 (-_Decref@-$_Ptr_base@U_ExceptionHolder@details@Concurrency@@@std@@IEAAXXZ.c)
 *     ??1?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@QEAA@XZ @ 0x180103EF0 (--1-$_Hash@V-$_Uset_traits@PEAUHWND__@@V-$_Uhash_compare@PEAUHWND__@@U-$hash@PEAUHWND__@@@std@@U.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Decref((char *)this + 784);
  std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::~_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>((char *)this + 720);
  std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::~_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>((char *)this + 656);
  SmartCookie::Unregister((CGlobalRudeWindowManager *)((char *)this + 520));
  wistd::function<bool (unsigned short const *)>::~function<bool (unsigned short const *)>((__int64)this + 520);
  SmartCookie::Unregister((CGlobalRudeWindowManager *)((char *)this + 392));
  wistd::function<bool (unsigned short const *)>::~function<bool (unsigned short const *)>((__int64)this + 392);
  SmartCookie::Unregister((CGlobalRudeWindowManager *)((char *)this + 264));
  wistd::function<bool (unsigned short const *)>::~function<bool (unsigned short const *)>((__int64)this + 264);
  SmartCookie::Unregister((CGlobalRudeWindowManager *)((char *)this + 136));
  wistd::function<bool (unsigned short const *)>::~function<bool (unsigned short const *)>((__int64)this + 136);
  *((_DWORD *)this + 33) = -1073741823;
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,CImmersiveShellComponent>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,CImmersiveShellComponent>(this);
}
