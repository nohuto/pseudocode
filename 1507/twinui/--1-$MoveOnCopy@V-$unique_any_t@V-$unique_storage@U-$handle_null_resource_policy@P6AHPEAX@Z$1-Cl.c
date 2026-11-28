/*
 * XREFs of ??1?$MoveOnCopy@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Internal@Windows@@QEAA@XZ @ 0x1800624DC
 * Callers:
 *     ?CheckProcessCapability@CallerIdentity@@YAJKPEBGPEA_N@Z @ 0x18000DED8 (-CheckProcessCapability@CallerIdentity@@YAJKPEBGPEA_N@Z.c)
 *     ?CheckCapabilityFromProcessHandle@CallerIdentity@@YAJPEAXPEBGPEA_N@Z @ 0x18000DF48 (-CheckCapabilityFromProcessHandle@CallerIdentity@@YAJPEAXPEBGPEA_N@Z.c)
 *     ?IsWin32GameFromHwnd@IsGameManager@@UEAAJPEAUHWND__@@PEA_N1@Z @ 0x180038FE0 (-IsWin32GameFromHwnd@IsGameManager@@UEAAJPEAUHWND__@@PEA_N1@Z.c)
 *     _lambda_dbf1fd2c5482515fac1908dc0a49294f_::operator() @ 0x1800B7900 (_lambda_dbf1fd2c5482515fac1908dc0a49294f_--operator().c)
 *     _CHostExperienceManager::_scalar_deleting_destructor__::_1_::dtor$5 @ 0x18016422F (_CHostExperienceManager--_scalar_deleting_destructor__--_1_--dtor$5.c)
 *     _CStartExperienceManager::OnEventQueued_::_1_::dtor$5 @ 0x1801657F6 (_CStartExperienceManager--OnEventQueued_--_1_--dtor$5.c)
 *     _CStartExperienceManager::TileDataLayerCrashed_::_1_::dtor$0 @ 0x180253A29 (_CStartExperienceManager--TileDataLayerCrashed_--_1_--dtor$0.c)
 *     _CDevicePickerExperienceManager::OnViewHidden_::_1_::dtor$0 @ 0x180256E6A (_CDevicePickerExperienceManager--OnViewHidden_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

int __fastcall Windows::Internal::MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>(
        void **a1)
{
  char *v1; // rcx
  int result; // eax

  v1 = (char *)*a1;
  result = (_DWORD)v1 - 1;
  if ( (unsigned __int64)(v1 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    return CloseHandle(v1);
  return result;
}
