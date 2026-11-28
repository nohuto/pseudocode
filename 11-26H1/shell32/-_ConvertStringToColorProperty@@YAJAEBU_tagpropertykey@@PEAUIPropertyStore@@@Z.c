/*
 * XREFs of ?_ConvertStringToColorProperty@@YAJAEBU_tagpropertykey@@PEAUIPropertyStore@@@Z @ 0x180395530
 * Callers:
 *     ?InitializePreinstallTile@CApplicationTileInformation@@UEAAJPEBGPEAUIPropertyStore@@H@Z @ 0x180394720 (-InitializePreinstallTile@CApplicationTileInformation@@UEAAJPEBGPEAUIPropertyStore@@H@Z.c)
 * Callees:
 *     ??0?$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z @ 0x1800630B8 (--0-$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800ABF00 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x1801ABC44 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1801F0104 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?GetColorFromString@@YAJPEBGPEAK@Z @ 0x180394310 (-GetColorFromString@@YAJPEBGPEAK@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall _ConvertStringToColorProperty(const struct _tagpropertykey *a1, struct IPropertyStore *a2)
{
  int ColorFromString; // ebx
  unsigned int v5; // [rsp+20h] [rbp-50h] BYREF
  __int64 v6; // [rsp+28h] [rbp-48h] BYREF
  unsigned __int16 *v7; // [rsp+30h] [rbp-40h] BYREF
  __int64 v8; // [rsp+38h] [rbp-38h]
  __int64 v9; // [rsp+40h] [rbp-30h]
  struct _tagpropertykey v10; // [rsp+50h] [rbp-20h] BYREF

  ColorFromString = 0;
  ATL::CComPtr<IOperationStatusTilePriv>::CComPtr<IOperationStatusTilePriv>(&v6, (__int64)a2);
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v7);
  v8 = -1LL;
  v9 = -1LL;
  v10 = *a1;
  if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v6, (__int128 *)&v10, &v7) >= 0 )
  {
    v5 = 0;
    ColorFromString = GetColorFromString(v7, &v5);
    if ( ColorFromString >= 0 )
    {
      LOWORD(v10.fmtid.Data1) = 19;
      *(_DWORD *)v10.fmtid.Data4 = v5;
      ColorFromString = (*(__int64 (__fastcall **)(__int64, const struct _tagpropertykey *, struct _tagpropertykey *))(*(_QWORD *)v6 + 48LL))(
                          v6,
                          a1,
                          &v10);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v7);
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v6);
  return (unsigned int)ColorFromString;
}
