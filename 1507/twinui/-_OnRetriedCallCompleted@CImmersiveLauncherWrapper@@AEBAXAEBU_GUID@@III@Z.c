/*
 * XREFs of ?_OnRetriedCallCompleted@CImmersiveLauncherWrapper@@AEBAXAEBU_GUID@@III@Z @ 0x18028C3BC
 * Callers:
 *     ?_CallWithRetryWorker@CImmersiveLauncherWrapper@@AEAAJP6AJPEBXPEAUIUnknown@@@Z0AEBU_GUID@@I@Z @ 0x1801281A8 (-_CallWithRetryWorker@CImmersiveLauncherWrapper@@AEAAJP6AJPEBXPEAUIUnknown@@@Z0AEBU_GUID@@I@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_OutputDebugPrintf@CImmersiveLauncherWrapper@@AEBAXPEBGZZ @ 0x18028C674 (-_OutputDebugPrintf@CImmersiveLauncherWrapper@@AEBAXPEBGZZ.c)
 */

void __fastcall CImmersiveLauncherWrapper::_OnRetriedCallCompleted(
        CImmersiveLauncherWrapper *this,
        IID *rclsid,
        int a3,
        __int64 a4,
        unsigned int a5)
{
  HRESULT v8; // eax
  LPOLESTR v9; // r9
  int v10; // [rsp+20h] [rbp-38h]
  LPOLESTR lpsz; // [rsp+30h] [rbp-28h] BYREF
  __int64 v12; // [rsp+38h] [rbp-20h]
  __int64 v13; // [rsp+40h] [rbp-18h]

  lpsz = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
  v12 = -1LL;
  v13 = -1LL;
  v8 = StringFromCLSID(rclsid, &lpsz);
  v9 = (LPOLESTR)L"(null)";
  v10 = a3;
  if ( v8 >= 0 )
    v9 = lpsz;
  CImmersiveLauncherWrapper::_OutputDebugPrintf(
    this,
    L"Launcher COM call had to be retried %d times: interfaceGUID=%s methodIndex=%d\n",
    a5 - 1,
    v9,
    v10);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
}
