/*
 * XREFs of _lambda_dbf1fd2c5482515fac1908dc0a49294f_::operator() @ 0x1800B7900
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_dbf1fd2c5482515fac1908dc0a49294f_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1800B78F0 (-Run@-$CTaskWrapper@V_lambda_dbf1fd2c5482515fac1908dc0a49294f_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PostToUIThread@ExperienceManagerUtils@@YAJPEAUIUnknown@@PEAX_J@Z @ 0x18004F094 (-PostToUIThread@ExperienceManagerUtils@@YAJPEAUIUnknown@@PEAX_J@Z.c)
 *     ??1?$MoveOnCopy@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Internal@Windows@@QEAA@XZ @ 0x1800624DC (--1-$MoveOnCopy@V-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-Cl.c)
 *     ??$?0PEAX$$$V@?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@$$QEAPEAX@Z @ 0x180062500 (--$-0PEAX$$$V@-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-Close.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall lambda_dbf1fd2c5482515fac1908dc0a49294f_::operator()(struct IUnknown **a1)
{
  struct IUnknown *v1; // rbx
  unsigned int v2; // edi
  int v3; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HANDLE hHandle; // [rsp+30h] [rbp+8h] BYREF
  HANDLE EventW; // [rsp+38h] [rbp+10h] BYREF

  v1 = *a1;
  EventW = CreateEventW(0LL, 1, 0, L"ShellStartReadyEvent");
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(
    &hHandle,
    &EventW);
  if ( (((unsigned __int64)hHandle + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
  {
    WaitForSingleObject(hHandle, 0x7530u);
    v2 = 0;
  }
  else
  {
    v2 = -2147417824;
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0xDE,
      (__int64)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
      (const char *)0x80010120LL);
  }
  Windows::Internal::MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>(&hHandle);
  v3 = ExperienceManagerUtils::PostToUIThread(0LL, v1, (void *)5);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xDA,
      (__int64)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
      (const char *)(unsigned int)v3);
  return v2;
}
