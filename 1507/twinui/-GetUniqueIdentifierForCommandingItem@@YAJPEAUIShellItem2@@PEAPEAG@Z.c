/*
 * XREFs of ?GetUniqueIdentifierForCommandingItem@@YAJPEAUIShellItem2@@PEAPEAG@Z @ 0x18057BB1C
 * Callers:
 *     ?CCommandingTileLayoutData_CreateFromShellItem@@YAJPEAUIShellItem2@@PEAUIAppIDMap@@PEAVCTileLayoutData@@@Z @ 0x1802B65E8 (-CCommandingTileLayoutData_CreateFromShellItem@@YAJPEAUIShellItem2@@PEAUIAppIDMap@@PEAVCTileLayo.c)
 * Callees:
 *     ?IsEmpty@?$CMemString@UCMemString_PolicyCoTaskMem@@@@QEBA_NXZ @ 0x1800278C4 (-IsEmpty@-$CMemString@UCMemString_PolicyCoTaskMem@@@@QEBA_NXZ.c)
 *     ??$GetAsString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18002A1F8 (--$GetAsString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproper.c)
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x18002B4E0 (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x18002B52C (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall GetUniqueIdentifierForCommandingItem(struct IShellItem2 *a1, unsigned __int16 **a2)
{
  int As; // ebx
  unsigned __int16 *v5; // rax
  PROPERTYKEY v7; // [rsp+30h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+70h] [rbp+20h] BYREF
  struct IPropertyStore *v9; // [rsp+78h] [rbp+28h] BYREF
  __int64 v10; // [rsp+80h] [rbp+30h] BYREF

  *a2 = 0LL;
  pv = 0LL;
  v9 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v9);
  if ( ((int (__fastcall *)(struct IShellItem2 *, void *, __int64))a1->lpVtbl->GetPropertyStoreForKeys)(
         a1,
         &unk_1806B2C00,
         2LL) < 0 )
    goto LABEL_6;
  CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v10, v9);
  v7 = PKEY_AppUserModel_ID;
  CoTaskMemFree(pv);
  As = CPropertyStoreHelperBase<IPropertyStore>::GetAsString<_tagpropertykey>(&v10, (__int128 *)&v7, (PWSTR *)&pv);
  if ( As < 0 )
  {
    v7.fmtid = (GUID)PKEY_StartMenu_RunCommand;
    v7.pid = 101;
    CoTaskMemFree(pv);
    As = CPropertyStoreHelperBase<IPropertyStore>::GetAsString<_tagpropertykey>(&v10, (__int128 *)&v7, (PWSTR *)&pv);
  }
  CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)&v10);
  if ( As < 0 || (unsigned __int8)CMemString<CMemString_PolicyCoTaskMem>::IsEmpty(&pv) )
  {
LABEL_6:
    CoTaskMemFree(pv);
    As = ((__int64 (__fastcall *)(struct IShellItem2 *, __int64, LPVOID *))a1->lpVtbl->GetDisplayName)(
           a1,
           2147647488LL,
           &pv);
  }
  if ( As >= 0 )
  {
    v5 = (unsigned __int16 *)pv;
    pv = 0LL;
    *a2 = v5;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v9);
  CoTaskMemFree(pv);
  return (unsigned int)As;
}
