/*
 * XREFs of ?_GetItemAt@CAppsFolderVerbExecute@@AEAAJKPEAPEAUIShellItem2@@PEAKPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z @ 0x180282488
 * Callers:
 *     ?_DoOpenFileLocation@CAppsFolderVerbExecute@@AEAAJXZ @ 0x1802823DC (-_DoOpenFileLocation@CAppsFolderVerbExecute@@AEAAJXZ.c)
 * Callees:
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x18002A138 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ??$GetAsIDList@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18002A2C4 (--$GetAsIDList@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproper.c)
 *     ??$GetAsUInt32WithDefault@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@KPEAK@Z @ 0x18002A3B0 (--$GetAsUInt32WithDefault@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJ.c)
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x18002B4E0 (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x18002B52C (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_SelectionCount@CAppsFolderVerbExecute@@AEAAKXZ @ 0x180282668 (-_SelectionCount@CAppsFolderVerbExecute@@AEAAKXZ.c)
 *     ??$As@UIShellItem2@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@Details@12@@Z @ 0x180330FF4 (--$As@UIShellItem2@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIShellItem.c)
 */

__int64 __fastcall CAppsFolderVerbExecute::_GetItemAt(
        CAppsFolderVerbExecute *this,
        unsigned int a2,
        struct IShellItem2 **a3,
        unsigned int *a4,
        struct _ITEMIDLIST_ABSOLUTE **a5)
{
  signed int AsUInt32With; // ebx
  __int64 v10; // rdi
  __int64 v12; // [rsp+30h] [rbp-79h] BYREF
  __int64 v13; // [rsp+38h] [rbp-71h] BYREF
  __int64 (__fastcall ***v14[2])(_QWORD, GUID *, __int64 *); // [rsp+40h] [rbp-69h] BYREF
  PROPERTYKEY v15; // [rsp+50h] [rbp-59h] BYREF
  PROPERTYKEY v16[3]; // [rsp+70h] [rbp-39h] BYREF

  AsUInt32With = a2 >= CAppsFolderVerbExecute::_SelectionCount(this) ? 0x80070103 : 0;
  if ( a5 )
    *a5 = 0LL;
  v12 = 0LL;
  v14[0] = 0LL;
  if ( AsUInt32With >= 0 )
  {
    v10 = *((_QWORD *)this + 4);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    AsUInt32With = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v10 + 64LL))(v10, a2, &v12);
    if ( AsUInt32With >= 0 )
    {
      AsUInt32With = Microsoft::WRL::ComPtr<IUnknown>::As<IShellItem2>(&v12, v14);
      if ( AsUInt32With >= 0 )
      {
        v16[0] = PKEY_AppUserModel_HostEnvironment;
        v16[1] = PKEY_AppUserModel_BestShortcut;
        v16[2] = PKEY_AppUserModel_ParentID;
        CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v13, 0LL);
        AsUInt32With = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
                         (__int64)&v13,
                         v14[0],
                         1u,
                         (__int64)v16,
                         3u);
        if ( AsUInt32With >= 0 )
        {
          if ( a4 )
          {
            v15 = PKEY_AppUserModel_HostEnvironment;
            AsUInt32With = CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32WithDefault<_tagpropertykey>(
                             &v13,
                             (__int128 *)&v15,
                             0,
                             a4);
          }
          if ( a5 )
          {
            v15 = PKEY_AppUserModel_BestShortcut;
            AsUInt32With = CPropertyStoreHelperBase<IPropertyStore>::GetAsIDList<_tagpropertykey>(
                             (__int64)&v13,
                             (__int128 *)&v15,
                             a5);
          }
          if ( AsUInt32With >= 0 )
            AsUInt32With = (**v14[0])(v14[0], &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (__int64 *)a3);
        }
        CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)&v13);
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v14);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  return (unsigned int)AsUInt32With;
}
