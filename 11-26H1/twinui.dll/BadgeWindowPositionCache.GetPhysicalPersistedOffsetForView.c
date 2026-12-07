/*
 * XREFs of ?GetPhysicalPersistedOffsetForView@BadgeWindowPositionCache@@UEAAJPEAUIApplicationView@@AEBUWindowPosition@BadgeWindowUtils@@PEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 *     ??1?$data_control@UThreadSafeData@CompactOverlayManager@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@XZ
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@QEBG@Z
 *     ??C?$_List_iterator@V?$_List_val@U?$_List_simple_types@UViewSizeConstraintsPair@@@std@@@std@@@std@@QEBAPEAUViewSizeConstraintsPair@@XZ
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?end@?$_Hash@V?$_Umap_traits@KUEventRegistrationToken@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUEventRegistrationToken@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUEventRegistrationToken@@@std@@@std@@@std@@@2@XZ
 *     ?find@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$ComPtr@UIWICBitmap@@@WRL@Microsoft@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$ComPtr@UIWICBitmap@@@WRL@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$ComPtr@UIWICBitmap@@@WRL@Microsoft@@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z
 *     ?find@?$_Hash@V?$_Umap_traits@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@V?$_Uhash_compare@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@U?$hash@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@5@@std@@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@7@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@std@@@std@@@2@AEBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?lock@?$locked_struct@UThreadSafeData@BadgeWindowPositionCache@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA?AV?$data_control@UThreadSafeData@BadgeWindowPositionCache@@UFeature_AlwaysEnabled@details@wil@@@2@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall BadgeWindowPositionCache::GetPhysicalPersistedOffsetForView(
        BadgeWindowPositionCache *this,
        struct IApplicationView *a2,
        const struct BadgeWindowUtils::WindowPosition *a3,
        unsigned int *a4)
{
  _QWORD *v7; // rdi
  __int64 v8; // r8
  _QWORD *v9; // rax
  __int64 v10; // rax
  __int64 (__fastcall *v11)(struct IApplicationView *, LPWSTR *); // rbx
  int v12; // eax
  unsigned int v13; // ebx
  const char *v14; // r9
  __int64 v15; // r8
  _QWORD *v16; // rax
  __int64 v17; // rax
  int v19[2]; // [rsp+20h] [rbp-88h] BYREF
  __int64 v20; // [rsp+28h] [rbp-80h] BYREF
  LPWSTR lpsz; // [rsp+30h] [rbp-78h] BYREF
  DWORD cchLength[2]; // [rsp+38h] [rbp-70h]
  __int64 v23; // [rsp+40h] [rbp-68h]
  _QWORD v24[2]; // [rsp+48h] [rbp-60h] BYREF
  char v25[32]; // [rsp+58h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  *a4 = 0;
  wil::locked_struct<BadgeWindowPositionCache::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::lock(
    (__int64)this + 16,
    v24);
  v7 = (_QWORD *)v24[0];
  *(_QWORD *)v19 = a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)v19);
  std::_Hash<std::_Umap_traits<Microsoft::WRL::ComPtr<IApplicationView>,BadgeWindowPositionCache::PersistedBadgePosition,std::_Uhash_compare<Microsoft::WRL::ComPtr<IApplicationView>,std::hash<Microsoft::WRL::ComPtr<IApplicationView>>,std::equal_to<Microsoft::WRL::ComPtr<IApplicationView>>>,std::allocator<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,BadgeWindowPositionCache::PersistedBadgePosition>>,0>>::find(
    v7 + 8,
    &v20,
    (__int64 *)v19);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v19);
  v9 = (_QWORD *)std::_Hash<std::_Umap_traits<unsigned long,EventRegistrationToken,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,EventRegistrationToken>>,0>>::end(
                   (__int64)(v7 + 8),
                   v19,
                   v8);
  if ( v20 != *v9 )
  {
    v10 = std::_List_iterator<std::_List_val<std::_List_simple_types<ViewSizeConstraintsPair>>>::operator->(&v20);
    *a4 = MulDiv(*(_DWORD *)(v10 + 12), *((_DWORD *)a3 + 4), *(_DWORD *)(v10 + 8));
LABEL_8:
    wil::data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>((__int64)v24);
    return 0LL;
  }
  lpsz = 0LL;
  *(_QWORD *)cchLength = 0LL;
  v23 = 0LL;
  v11 = *(__int64 (__fastcall **)(struct IApplicationView *, LPWSTR *))(*(_QWORD *)a2 + 136LL);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
  *(_QWORD *)cchLength = -1LL;
  v23 = -1LL;
  v12 = v11(a2, &lpsz);
  v13 = v12;
  if ( v12 >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&lpsz);
    CharLowerBuffW(lpsz, cchLength[0]);
    std::wstring::wstring((__int64)v25);
    try
    {
      std::wstring::operator=(v25, lpsz);
    }
    catch ( ... )
    {
      v19[0] = wil::details::in1diag3::Return_CaughtException(
                 retaddr,
                 (void *)0x7C,
                 (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowpositioncache.cpp",
                 v14);
      std::wstring::~wstring((__int64)v25);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
      wil::data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>((__int64)v24);
      return (unsigned int)v19[0];
    }
    std::_Hash<std::_Umap_traits<std::wstring,Microsoft::WRL::ComPtr<IWICBitmap>,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,Microsoft::WRL::ComPtr<IWICBitmap>>>,0>>::find(
      v7,
      &v20,
      (__int64)v25);
    v16 = (_QWORD *)std::_Hash<std::_Umap_traits<unsigned long,EventRegistrationToken,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,EventRegistrationToken>>,0>>::end(
                      (__int64)v7,
                      v19,
                      v15);
    if ( v20 != *v16 )
    {
      v17 = std::_List_iterator<std::_List_val<std::_List_simple_types<ViewSizeConstraintsPair>>>::operator->(&v20);
      *a4 = MulDiv(*(_DWORD *)(v17 + 36), *((_DWORD *)a3 + 4), *(_DWORD *)(v17 + 32));
      std::wstring::~wstring((__int64)v25);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
      goto LABEL_8;
    }
    std::wstring::~wstring((__int64)v25);
    v13 = -2147023728;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      117LL,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowpositioncache.cpp",
      (const char *)(unsigned int)v12);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
  wil::data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>((__int64)v24);
  return v13;
}
