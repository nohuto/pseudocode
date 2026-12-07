/*
 * XREFs of ?PersistBadgeOffsetForView@BadgeWindowPositionCache@@UEAAJPEAUIApplicationView@@IW4PersistPositionFlags@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$UpdateOrCreatePersistedBadgeWindowPosition@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@BadgeWindowPositionCache@@AEAAJAEAV?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VPersistedBadgePosition@BadgeWindowPositionCache@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@II@Z
 *     ??$UpdateOrCreatePersistedBadgeWindowPosition@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@BadgeWindowPositionCache@@AEAAJAEAV?$unordered_map@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@U?$hash@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@7@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@7@@std@@AEBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@II@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 *     ??1?$data_control@UThreadSafeData@CompactOverlayManager@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@XZ
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@QEBG@Z
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetNearestSupportedScaleFactor@BadgeWindowUtils@@YA?AW4DEVICE_SCALE_FACTOR@@W42@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?lock@?$locked_struct@UThreadSafeData@BadgeWindowPositionCache@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA?AV?$data_control@UThreadSafeData@BadgeWindowPositionCache@@UFeature_AlwaysEnabled@details@wil@@@2@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall BadgeWindowPositionCache::PersistBadgeOffsetForView(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        char a4)
{
  int v8; // eax
  enum DEVICE_SCALE_FACTOR v9; // edx
  unsigned int v10; // ebx
  unsigned int v11; // ebx
  float *v12; // rdi
  __int64 v13; // rcx
  int v14; // eax
  __int64 (__fastcall *v15)(__int64, LPWSTR *); // rbx
  int v16; // eax
  __int64 v17; // rcx
  const char *v18; // r9
  int v19; // eax
  BadgeWindowUtils *v21; // [rsp+30h] [rbp-88h] BYREF
  __int64 v22; // [rsp+38h] [rbp-80h] BYREF
  LPWSTR lpsz; // [rsp+40h] [rbp-78h] BYREF
  DWORD cchLength[2]; // [rsp+48h] [rbp-70h]
  __int64 v25; // [rsp+50h] [rbp-68h]
  _QWORD v26[2]; // [rsp+58h] [rbp-60h] BYREF
  char v27[32]; // [rsp+68h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  LODWORD(v21) = 0;
  v8 = (*(__int64 (__fastcall **)(__int64, BadgeWindowUtils **))(*(_QWORD *)a2 + 232LL))(a2, &v21);
  v10 = v8;
  if ( v8 >= 0 )
  {
    LODWORD(v21) = BadgeWindowUtils::GetNearestSupportedScaleFactor((BadgeWindowUtils *)(unsigned int)v21, v9);
    wil::locked_struct<BadgeWindowPositionCache::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::lock(a1 + 16, v26);
    if ( (a4 & 1) != 0 )
    {
      v11 = (unsigned int)v21;
      v22 = a2;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v22);
      v12 = (float *)v26[0];
      v14 = BadgeWindowPositionCache::UpdateOrCreatePersistedBadgeWindowPosition<Microsoft::WRL::ComPtr<IApplicationView>>(
              v13,
              (float *)(v26[0] + 64LL),
              &v22,
              a3,
              v11);
      if ( v14 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          77LL,
          (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowpositioncache.cpp",
          (const char *)(unsigned int)v14);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v22);
    }
    else
    {
      v12 = (float *)v26[0];
    }
    if ( (a4 & 2) != 0 )
    {
      lpsz = 0LL;
      *(_QWORD *)cchLength = 0LL;
      v25 = 0LL;
      v15 = *(__int64 (__fastcall **)(__int64, LPWSTR *))(*(_QWORD *)a2 + 136LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
      *(_QWORD *)cchLength = -1LL;
      v25 = -1LL;
      v16 = v15(a2, &lpsz);
      v10 = v16;
      if ( v16 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          84LL,
          (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowpositioncache.cpp",
          (const char *)(unsigned int)v16);
LABEL_16:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
        goto LABEL_17;
      }
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&lpsz);
      CharLowerBuffW(lpsz, cchLength[0]);
      std::wstring::wstring((__int64)v27);
      try
      {
        std::wstring::operator=(v27, lpsz);
      }
      catch ( ... )
      {
        LODWORD(v22) = wil::details::in1diag3::Return_CaughtException(
                         retaddr,
                         (void *)0x5B,
                         (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowpositioncache.cpp",
                         v18);
        std::wstring::~wstring((__int64)v27);
        v10 = v22;
        goto LABEL_16;
      }
      v19 = BadgeWindowPositionCache::UpdateOrCreatePersistedBadgeWindowPosition<std::wstring>(
              v17,
              v12,
              (__int64)v27,
              a3,
              (unsigned int)v21);
      v10 = v19;
      if ( v19 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          93LL,
          (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowpositioncache.cpp",
          (const char *)(unsigned int)v19);
        std::wstring::~wstring((__int64)v27);
        goto LABEL_16;
      }
      std::wstring::~wstring((__int64)v27);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
    }
    v10 = 0;
LABEL_17:
    wil::data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>((__int64)v26);
    return v10;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    67LL,
    (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowpositioncache.cpp",
    (const char *)(unsigned int)v8);
  return v10;
}
