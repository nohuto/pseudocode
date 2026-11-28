/*
 * XREFs of ?OnItemError@CTileModel@@UEAAJPEAUIShellItem@@J@Z @ 0x1802B4E40
 * Callers:
 *     ?OnItemError@CLiveTileDataProviderEventDispatcher@@UEAAJPEAUIShellItem@@J@Z @ 0x1802B8BA0 (-OnItemError@CLiveTileDataProviderEventDispatcher@@UEAAJPEAUIShellItem@@J@Z.c)
 * Callees:
 *     Template_zq @ 0x180028B14 (Template_zq.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18002A580 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x18002B4E0 (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x18002B52C (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180062FB8 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x1801E56C0 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GE_ea_1801E56C0.c)
 */

__int64 __fastcall CTileModel::OnItemError(CTileModel *this, struct IShellItem *a2, unsigned int a3)
{
  const wchar_t *QuadPart; // rsi
  __int64 v7; // rcx
  int v8; // ebx
  int v9; // eax
  __int64 v10; // rdi
  PROPERTYKEY v12; // [rsp+20h] [rbp-40h] BYREF
  LARGE_INTEGER v13; // [rsp+40h] [rbp-20h] BYREF
  __int64 v14; // [rsp+48h] [rbp-18h]
  __int64 v15; // [rsp+50h] [rbp-10h]
  __int64 v16; // [rsp+98h] [rbp+38h] BYREF

  QuadPart = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v13.QuadPart = 0LL;
  CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v16, 0LL);
  v8 = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem((__int64)&v16, a2, 1u);
  if ( v8 >= 0 )
  {
    v12 = PKEY_AppUserModel_ID;
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&v13);
    v14 = -1LL;
    v15 = -1LL;
    v9 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v16, (__int128 *)&v12, &v13);
    QuadPart = (const wchar_t *)v13.QuadPart;
    v8 = v9;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x4000) != 0 )
    Template_zq(v7, &Grid_Model_OnItemError, QuadPart, a3);
  if ( v8 >= 0 )
  {
    v10 = *((_QWORD *)this + 7);
    if ( v10 )
      v8 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, _QWORD))(*(_QWORD *)v10 + 40LL))(v10, QuadPart, a3);
  }
  CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)&v16);
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&v13);
  return (unsigned int)v8;
}
