/*
 * XREFs of ?_OnRetriedCallRejected@CImmersiveLauncherWrapper@@AEBAXAEBU_GUID@@III@Z @ 0x18028C568
 * Callers:
 *     ?_CallWithRetryWorker@CImmersiveLauncherWrapper@@AEAAJP6AJPEBXPEAUIUnknown@@@Z0AEBU_GUID@@I@Z @ 0x1801281A8 (-_CallWithRetryWorker@CImmersiveLauncherWrapper@@AEAAJP6AJPEBXPEAUIUnknown@@@Z0AEBU_GUID@@I@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?WinSqmCreateStringStreamEntryEx@@YAXPEAU_SQM_STREAM_ENTRY_EX@@PEBG@Z @ 0x1801CB388 (-WinSqmCreateStringStreamEntryEx@@YAXPEAU_SQM_STREAM_ENTRY_EX@@PEBG@Z.c)
 *     ?_OutputDebugPrintf@CImmersiveLauncherWrapper@@AEBAXPEBGZZ @ 0x18028C674 (-_OutputDebugPrintf@CImmersiveLauncherWrapper@@AEBAXPEBGZZ.c)
 */

void __fastcall CImmersiveLauncherWrapper::_OnRetriedCallRejected(
        CImmersiveLauncherWrapper *this,
        IID *rclsid,
        unsigned int a3,
        __int64 a4,
        unsigned int a5)
{
  HRESULT v8; // eax
  const unsigned __int16 *v9; // rbx
  LPOLESTR lpsz; // [rsp+30h] [rbp-41h] BYREF
  __int64 v11; // [rsp+38h] [rbp-39h]
  __int64 v12; // [rsp+40h] [rbp-31h]
  _BYTE v13[16]; // [rsp+50h] [rbp-21h] BYREF
  int v14; // [rsp+60h] [rbp-11h]
  int v15; // [rsp+64h] [rbp-Dh]
  unsigned int v16; // [rsp+68h] [rbp-9h]
  int v17; // [rsp+70h] [rbp-1h]
  int v18; // [rsp+74h] [rbp+3h]
  int v19; // [rsp+78h] [rbp+7h]
  int v20; // [rsp+80h] [rbp+Fh]
  int v21; // [rsp+84h] [rbp+13h]
  unsigned int v22; // [rsp+88h] [rbp+17h]
  int v23; // [rsp+90h] [rbp+1Fh]
  int v24; // [rsp+94h] [rbp+23h]
  int v25; // [rsp+98h] [rbp+27h]

  lpsz = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
  v11 = -1LL;
  v12 = -1LL;
  v8 = StringFromCLSID(rclsid, &lpsz);
  v9 = L"(null)";
  if ( v8 >= 0 )
    v9 = (const unsigned __int16 *)lpsz;
  CImmersiveLauncherWrapper::_OutputDebugPrintf(
    this,
    L"Launcher COM call was ultimately rejected: interfaceGUID=%s methodIndex=%d\n",
    v9,
    a3);
  WinSqmCreateStringStreamEntryEx((struct _SQM_STREAM_ENTRY_EX *)v13, v9);
  v14 = 16;
  v17 = 16;
  v20 = 16;
  v23 = 16;
  v15 = 1;
  v18 = 1;
  v21 = 1;
  v25 = 1;
  v24 = 1;
  v16 = a3;
  v19 = 50;
  v22 = a5;
  WinSqmAddToStreamEx(0LL, 10781LL, 5LL, v13, 0);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
}
