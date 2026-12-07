/*
 * XREFs of ?TrackProcess@RecentAppsCache@Discover@PenWorkspace@@AEAAJKAEBU_FILETIME@@@Z
 * Callers:
 *     ?ProcessForegroundSwitch@RecentAppsCache@Discover@PenWorkspace@@AEAAJPEAUForegroundSwitchData@23@AEBU_FILETIME@@@Z
 * Callees:
 *     ??$emplace@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@2@@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@2@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@2@@std@@@std@@@std@@@std@@_N@1@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEAV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@1@@Z
 *     ??$make_shared@UAppUsageData@Discover@PenWorkspace@@$$V@std@@YA?AV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@0@XZ
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z
 *     ??4?$shared_ptr@VFlyoutView@@@std@@QEAAAEAV01@AEBV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?find@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@2@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@2@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z
 *     ?GetAppID@RecentAppsCache@Discover@PenWorkspace@@AEAAJKPEAPEAG@Z
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall PenWorkspace::Discover::RecentAppsCache::TrackProcess(
        PenWorkspace::Discover::RecentAppsCache *this,
        DWORD a2,
        const struct _FILETIME *a3)
{
  int AppID; // ebx
  RTL_SRWLOCK *v7; // rbx
  __int64 v8; // r8
  const char *v9; // r9
  RTL_SRWLOCK *v11; // [rsp+20h] [rbp-88h] BYREF
  unsigned __int16 *v12; // [rsp+28h] [rbp-80h] BYREF
  __int64 v13; // [rsp+30h] [rbp-78h]
  __int64 v14; // [rsp+38h] [rbp-70h]
  void *v15; // [rsp+40h] [rbp-68h] BYREF
  std::_Ref_count_base *v16; // [rsp+48h] [rbp-60h]
  _QWORD v17[2]; // [rsp+50h] [rbp-58h] BYREF
  char v18[32]; // [rsp+60h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
  v13 = -1LL;
  v14 = -1LL;
  AppID = PenWorkspace::Discover::RecentAppsCache::GetAppID(this, a2, &v12);
  if ( AppID >= 0 )
  {
    try
    {
      std::wstring::wstring((__int64)v18, (__int64)v12);
      std::_Hash<std::_Umap_traits<std::wstring,std::shared_ptr<PenWorkspace::Discover::AppUsageData>,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,std::shared_ptr<PenWorkspace::Discover::AppUsageData>>>,0>>::find(
        (_QWORD *)this + 2,
        &v11,
        (__int64)v18);
      v7 = v11;
      if ( v11 == *((RTL_SRWLOCK **)this + 3) )
      {
        std::make_shared<PenWorkspace::Discover::AppUsageData,>((__int64 *)&v15);
        std::wstring::operator=((char *)v15, v18, v8);
        *((_BYTE *)v15 + 44) = 0;
        wil::AcquireSRWLockExclusive(&v11, (RTL_SRWLOCK *)this + 21);
        std::_Hash<std::_Umap_traits<std::wstring,std::shared_ptr<PenWorkspace::Discover::AppUsageData>,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,std::shared_ptr<PenWorkspace::Discover::AppUsageData>>>,0>>::emplace<std::wstring &,std::shared_ptr<PenWorkspace::Discover::AppUsageData> &>(
          (__int64 *)this + 2,
          (__int64)v17,
          (__int64)v18,
          &v15);
        v7 = (RTL_SRWLOCK *)*std::_Hash<std::_Umap_traits<std::wstring,std::shared_ptr<PenWorkspace::Discover::AppUsageData>,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,std::shared_ptr<PenWorkspace::Discover::AppUsageData>>>,0>>::find(
                               (_QWORD *)this + 2,
                               v17,
                               (__int64)v18);
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v11);
        if ( v16 )
        {
          std::_Ref_count_base::_Decref(v16);
        }
      }
      *((_DWORD *)this + 20) = a2;
      std::shared_ptr<FlyoutView>::operator=((_QWORD *)this + 11, &v7[6].Ptr);
      *(_BYTE *)(*((_QWORD *)this + 11) + 44LL) = 0;
      wil::AcquireSRWLockExclusive(&v11, (RTL_SRWLOCK *)(*((_QWORD *)this + 11) + 48LL));
      *(struct _FILETIME *)(*((_QWORD *)this + 11) + 36LL) = *a3;
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v11);
      std::wstring::_Tidy_deallocate((__int64)v18);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x1F0,
        (unsigned int)"pcshell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
        v9);
    }
    AppID = 0;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
  return (unsigned int)AppID;
}
