/*
 * XREFs of ?GetDeviceContainerIDFromInterfaceID@@YAJPEBGPEAPEAG@Z @ 0x1802FB784
 * Callers:
 *     ?StartDeviceUninstall@ProjectCharmSession@@UEAAJPEBG@Z @ 0x180301BB0 (-StartDeviceUninstall@ProjectCharmSession@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001ECAC (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     _Init_thread_footer @ 0x18010837C (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1801083E4 (_Init_thread_header.c)
 */

__int64 __fastcall GetDeviceContainerIDFromInterfaceID(const unsigned __int16 *a1, LPOLESTR *a2)
{
  _QWORD *ThreadLocalStoragePointer; // rax
  int ObjectProperties; // ebx
  __int64 v6; // rcx
  __int64 v7; // rdx
  HRESULT v8; // eax
  unsigned int v10; // [rsp+40h] [rbp-40h] BYREF
  __int64 v11; // [rsp+48h] [rbp-38h] BYREF
  LPOLESTR lpsz; // [rsp+50h] [rbp-30h] BYREF
  __int64 v13; // [rsp+58h] [rbp-28h]
  __int64 v14; // [rsp+60h] [rbp-20h]
  IID rclsid; // [rsp+68h] [rbp-18h] BYREF

  ThreadLocalStoragePointer = NtCurrentTeb()->ThreadLocalStoragePointer;
  v11 = 0LL;
  v10 = 0;
  if ( dword_1804E14A4 > *(_DWORD *)(ThreadLocalStoragePointer[tls_index] + 4LL) )
  {
    Init_thread_header(&dword_1804E14A4);
    if ( dword_1804E14A4 == -1 )
    {
      *(DEVPROPKEY *)byte_1804E0558 = DEVPKEY_Device_ContainerId;
      dword_1804E056C = 0;
      qword_1804E0570 = 0LL;
      Init_thread_footer(&dword_1804E14A4);
    }
  }
  lpsz = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  *a2 = 0LL;
  ObjectProperties = DevGetObjectProperties(1LL, a1, 0LL, 1LL, byte_1804E0558, &v10, &v11);
  if ( ObjectProperties >= 0 )
  {
    v6 = v10;
    v7 = v11;
    if ( v10 && *(_DWORD *)(v11 + 32) == 13 )
    {
      rclsid = *(IID *)*(_QWORD *)(v11 + 40);
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
      v13 = -1LL;
      v14 = -1LL;
      v8 = StringFromCLSID(&rclsid, &lpsz);
      v7 = v11;
      ObjectProperties = v8;
      v6 = v10;
    }
    else
    {
      ObjectProperties = -2147418113;
    }
    DevFreeObjectProperties(v6, v7);
    v11 = 0LL;
    if ( ObjectProperties >= 0 )
    {
      *a2 = lpsz;
      lpsz = 0LL;
      v14 = 0LL;
      v13 = 0LL;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
  return (unsigned int)ObjectProperties;
}
