/*
 * XREFs of ?ComputeAppIdFromExePath@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG@Z
 * Callers:
 *     ?UpdateAppViewWorker@Win32AppStateManager@@AEAAXPEAUHWND__@@W4ViewState@AppLimits@FamilySafety@Internal@Windows@@PEAUIAppStateChangeNotification@4567@@Z
 * Callees:
 *     ??1AppInventoryData@@QEAA@XZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?ComposeWin32AppId@AppLimits@FamilySafety@Internal@Windows@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBGAEBV56@1@Z
 *     ?GetAppInventoryData@@YA?AUAppInventoryData@@PEBG@Z
 *     ?GetCertSignerHashFromExe@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
_OWORD *__fastcall ComputeAppIdFromExePath(_OWORD *a1, const void *a2)
{
  unsigned __int16 v5[16]; // [rsp+30h] [rbp-98h] BYREF
  void *v6[4]; // [rsp+50h] [rbp-78h] BYREF
  _QWORD v7[8]; // [rsp+70h] [rbp-58h] BYREF

  GetCertSignerHashFromExe(v5, a2);
  GetAppInventoryData(v6, (__int64)a2);
  Windows::Internal::FamilySafety::AppLimits::ComposeWin32AppId(a1, (__int64)a2, v5, v7);
  AppInventoryData::~AppInventoryData((AppInventoryData *)v6);
  std::wstring::_Tidy_deallocate((__int64)v5);
  return a1;
}
