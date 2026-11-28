/*
 * XREFs of ?LogLaunch@LauncherTelemetry@@YAXPEAUIShellItem@@W4Location@1@@Z @ 0x18056520C
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_b9d0ed3cacfb8c0b7459ec46f2b301ed_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1805653B0 (-Run@-$CTaskWrapper@V_lambda_b9d0ed3cacfb8c0b7459ec46f2b301ed_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18002A580 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x18002B4E0 (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x18002B52C (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x1801E56C0 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GE_ea_1801E56C0.c)
 *     ?_LogLaunch@LauncherTelemetry@@YAXPEBG0W4Location@1@@Z @ 0x180565434 (-_LogLaunch@LauncherTelemetry@@YAXPEBG0W4Location@1@@Z.c)
 */

void __fastcall LauncherTelemetry::LogLaunch(__int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *), unsigned int a2)
{
  PROPERTYKEY v4; // [rsp+20h] [rbp-50h] BYREF
  LARGE_INTEGER v5; // [rsp+40h] [rbp-30h] BYREF
  __int64 v6; // [rsp+48h] [rbp-28h]
  __int64 v7; // [rsp+50h] [rbp-20h]
  LARGE_INTEGER v8; // [rsp+58h] [rbp-18h] BYREF
  __int64 v9; // [rsp+60h] [rbp-10h]
  __int64 v10; // [rsp+68h] [rbp-8h]
  __int64 v11; // [rsp+90h] [rbp+20h] BYREF

  CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v11, 0LL);
  if ( (int)CPropertyStoreHelperBase<IPropertyStore>::InitFromItem((__int64)&v11, a1, 8u) >= 0 )
  {
    v8.QuadPart = 0LL;
    v4 = PKEY_AppUserModel_ID;
    v9 = 0LL;
    v10 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
    v9 = -1LL;
    v10 = -1LL;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v11, (__int128 *)&v4, &v8) >= 0 )
    {
      v5.QuadPart = 0LL;
      v4.fmtid = (GUID)PKEY_AppUserModel_PackageFullName;
      v6 = 0LL;
      v7 = 0LL;
      v4.pid = 21;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v5);
      v6 = -1LL;
      v7 = -1LL;
      CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v11, (__int128 *)&v4, &v5);
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))LauncherTelemetry::_LogLaunch)(
        (LARGE_INTEGER)v8.QuadPart,
        (LARGE_INTEGER)v5.QuadPart,
        a2);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v5);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
  }
  CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)&v11);
}
