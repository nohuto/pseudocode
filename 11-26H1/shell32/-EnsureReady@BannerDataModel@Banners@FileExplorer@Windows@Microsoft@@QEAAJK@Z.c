/*
 * XREFs of ?EnsureReady@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@QEAAJK@Z @ 0x1800FF7E8
 * Callers:
 *     ?GetBannerDataForFolder@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellFolder@@QEAPEAVBannerData@2345@@Z @ 0x1800FF34C (-GetBannerDataForFolder@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellF.c)
 * Callees:
 *     ?ResetEvent@details@wil@@YAXPEAX@Z @ 0x18004BD5C (-ResetEvent@details@wil@@YAXPEAX@Z.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x1801D53EC (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180233F00 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerDataModel::EnsureReady(
        Microsoft::Windows::FileExplorer::Banners::BannerDataModel *this,
        DWORD dwMilliseconds)
{
  void *v4; // rdx
  const char *v5; // r9
  unsigned int LastError; // ebx
  _QWORD v8[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( *((_DWORD *)this + 20) == SHGlobalCounterGetValue(GLOBALCOUNTER_COMMONPLACES_LIST_CACHE|GLOBALCOUNTER_OVERLAYMANAGER)
    || _InterlockedExchange((volatile __int32 *)this + 19, 1) )
  {
    return 0LL;
  }
  wil::details::ResetEvent(*((wil::details **)this + 7), v4);
  v8[0] = CreateThread(0LL, 0LL, lambda_58834476d04d1fdc47c40d5929248729_::_lambda_invoker_cdecl_, this, 0, 0LL);
  if ( v8[0] )
  {
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(v8);
    return WaitForSingleObject(*((HANDLE *)this + 7), dwMilliseconds) != 0 ? 0x8000000A : 0;
  }
  else
  {
    _InterlockedExchange((volatile __int32 *)this + 19, 0);
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x3AC,
                  (unsigned int)"shell\\shell32\\banners\\datamodel.cpp",
                  v5);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(v8);
    return LastError;
  }
}
