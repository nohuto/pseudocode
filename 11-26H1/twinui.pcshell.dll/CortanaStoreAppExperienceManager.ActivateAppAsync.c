/*
 * XREFs of ?ActivateAppAsync@CortanaStoreAppExperienceManager@@AEAAJ_NPEBG@Z
 * Callers:
 *     ?ActivateAppWithArgumentsAsync@CortanaStoreAppExperienceManager@@UEAAJPEBG@Z
 *     ?LaunchOrCloseAppAsync@CortanaStoreAppExperienceManager@@UEAAJXZ
 *     ?PerformDelayedInitialization@CortanaStoreAppExperienceManager@@UEAAJXZ
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??1?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEAA@XZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _lambda_668917084cb4c0da526c2ffad1d9f84c_::_lambda_668917084cb4c0da526c2ffad1d9f84c_
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_668917084cb4c0da526c2ffad1d9f84c___
 */

// Hidden C++ exception states: #try_helpers=1
__int64 __fastcall CortanaStoreAppExperienceManager::ActivateAppAsync(
        CortanaStoreAppExperienceManager *this,
        char a2,
        const unsigned __int16 *a3)
{
  __int64 v3; // rax
  _BYTE *v4; // rax
  __int64 v5; // rcx
  int v6; // ebx
  int v8; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v9[32]; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v10[40]; // [rsp+50h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  LOBYTE(v8) = a2;
  v3 = std::wstring::wstring((__int64)v9, (__int64)a3);
  v4 = (_BYTE *)lambda_668917084cb4c0da526c2ffad1d9f84c_::_lambda_668917084cb4c0da526c2ffad1d9f84c_(v10, &v8, v3);
  v6 = Windows::Internal::ComTaskPool::QueueTask__lambda_668917084cb4c0da526c2ffad1d9f84c___(v5, v4);
  std::pair<unsigned long,std::wstring>::~pair<unsigned long,std::wstring>((__int64)v10);
  std::wstring::_Tidy_deallocate((__int64)v9);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      563LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanastoreappexperiencemanager.cpp",
      (const char *)(unsigned int)v6,
      v8);
  }
  return 0LL;
}
