/*
 * XREFs of ?_PackageFullNameFromPunk@CAppSpaceXMLParser@@CAJV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAPEAG@Z @ 0x180311C9C
 * Callers:
 *     ?_EnsurePackageFullName@CAppSpaceXMLParser@@AEAAJXZ @ 0x180311A9C (-_EnsurePackageFullName@CAppSpaceXMLParser@@AEAAJXZ.c)
 * Callees:
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18002A580 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x18002B4E0 (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x18002B52C (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x1801E56C0 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GE_ea_1801E56C0.c)
 *     ??$As@UIPropertyStore@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@@Details@12@@Z @ 0x18030FC4C (--$As@UIPropertyStore@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIProper.c)
 *     ??$As@UIShellItem@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Details@12@@Z @ 0x18030FCA0 (--$As@UIShellItem@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIShellItem@.c)
 */

__int64 __fastcall CAppSpaceXMLParser::_PackageFullNameFromPunk(CEdgeUiInput **a1, LARGE_INTEGER *a2)
{
  int v4; // edi
  __int128 v6; // [rsp+20h] [rbp-20h] BYREF
  int v7; // [rsp+30h] [rbp-10h]
  __int64 v8; // [rsp+60h] [rbp+20h] BYREF
  struct IPropertyStore *v9; // [rsp+68h] [rbp+28h] BYREF
  __int64 (__fastcall ***v10)(_QWORD, GUID *, __int64 *); // [rsp+70h] [rbp+30h] BYREF

  a2->QuadPart = 0LL;
  v4 = -2147024809;
  if ( *a1 )
  {
    v10 = 0LL;
    v9 = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IShellItem>(a1, (__int64 *)&v10) < 0 )
    {
      if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IPropertyStore>(a1, (__int64 *)&v9) < 0 )
      {
LABEL_9:
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v9);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
        goto LABEL_10;
      }
      CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v8, v9);
    }
    else
    {
      CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v8, 0LL);
      v4 = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem((__int64)&v8, v10, 8u);
      if ( v4 < 0 )
      {
LABEL_8:
        CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)&v8);
        goto LABEL_9;
      }
    }
    v7 = 21;
    v6 = PKEY_AppUserModel_PackageFullName;
    v4 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v8, &v6, a2);
    goto LABEL_8;
  }
LABEL_10:
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(a1, (volatile int *)a2);
  return (unsigned int)v4;
}
