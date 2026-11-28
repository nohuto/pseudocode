/*
 * XREFs of ?Execute@CExecuteVerbOnProperty@@UEAAJXZ @ 0x1803BDD50
 * Callers:
 *     <none>
 * Callees:
 *     ??1CExecuteItem@@QEAA@XZ @ 0x180012EB8 (--1CExecuteItem@@QEAA@XZ.c)
 *     ?Execute@CExecuteItem@@QEAAJXZ @ 0x180012FCC (-Execute@CExecuteItem@@QEAAJXZ.c)
 *     ??0CExecuteItem@@QEAA@PEAUIShellItem@@@Z @ 0x180013184 (--0CExecuteItem@@QEAA@PEAUIShellItem@@@Z.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x180045AB4 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x180045C64 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800C4BE4 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetSelectedItem@CWRLExecuteCommandBase@@IEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x1803BB2A4 (-_GetSelectedItem@CWRLExecuteCommandBase@@IEAAJKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_SelectionCount@CWRLExecuteCommandBase@@IEAAKXZ @ 0x1803BB5EC (-_SelectionCount@CWRLExecuteCommandBase@@IEAAKXZ.c)
 *     ??$GetAsShellItem@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x1803BD920 (--$GetAsShellItem@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpro.c)
 *     ?IsVerbRegistered@@YA_NPEAUIShellItem@@PEBG@Z @ 0x180592404 (-IsVerbRegistered@@YA_NPEAUIShellItem@@PEBG@Z.c)
 *     ?SetAssociationOverride@CExecuteItem@@QEAAJKPEBG@Z @ 0x180592514 (-SetAssociationOverride@CExecuteItem@@QEAAJKPEBG@Z.c)
 */

__int64 __fastcall CExecuteVerbOnProperty::Execute(IPropertyBag **this)
{
  HRESULT v2; // edi
  IPropertyBag *v3; // rcx
  char v4; // r12
  IPropertyBag *v5; // rcx
  IPropertyBag *v6; // rcx
  unsigned int v7; // eax
  unsigned int i; // r14d
  int AsShell; // ebx
  unsigned int v10; // edx
  const WCHAR *v11; // rcx
  IPropertyBag *v12; // r15
  PWSTR v13; // rcx
  PWSTR v14; // rcx
  PWSTR v15; // rcx
  PWSTR v16; // rcx
  PROPERTYKEY v18; // [rsp+30h] [rbp-D0h] BYREF
  PWSTR v19; // [rsp+50h] [rbp-B0h] BYREF
  struct IShellItem *v20; // [rsp+58h] [rbp-A8h] BYREF
  PWSTR v21; // [rsp+60h] [rbp-A0h] BYREF
  PWSTR value; // [rsp+68h] [rbp-98h] BYREF
  PWSTR String; // [rsp+70h] [rbp-90h] BYREF
  void *v24; // [rsp+78h] [rbp-88h] BYREF
  __int64 v25; // [rsp+80h] [rbp-80h] BYREF
  PROPERTYKEY ppropkey; // [rsp+88h] [rbp-78h] BYREF
  const CHAR *v27[13]; // [rsp+A0h] [rbp-60h] BYREF
  CHAR pszDst[72]; // [rsp+108h] [rbp+8h] BYREF
  ElementWrapper *v29[6]; // [rsp+150h] [rbp+50h] BYREF

  value = 0LL;
  v2 = PSPropertyBag_ReadStrAlloc(this[15], L"Property", &value);
  if ( v2 >= 0 )
  {
    v2 = PSGetPropertyKeyFromName(value, &ppropkey);
    if ( v2 >= 0 )
    {
      v3 = this[15];
      v19 = 0LL;
      if ( PSPropertyBag_ReadStrAlloc(v3, L"VerbToInvoke", &v19) < 0 )
      {
        v4 = 0;
        PSPropertyBag_ReadStrAlloc(this[15], L"VerbToInvokeIfSupported", &v19);
      }
      else
      {
        v4 = 1;
      }
      v5 = this[15];
      v21 = 0LL;
      PSPropertyBag_ReadStrAlloc(v5, L"Class", &v21);
      v6 = this[15];
      String = 0LL;
      PSPropertyBag_ReadStrAlloc(v6, L"SQMDataId", &String);
      if ( String )
      {
        v7 = _wtoi(String);
        if ( v7 )
          WinSqmIncrementDWORD(0LL, v7, 1LL);
      }
      v2 = 0;
      for ( i = 0; ; ++i )
      {
        if ( i >= (unsigned int)CWRLExecuteCommandBase::_SelectionCount((CWRLExecuteCommandBase *)this) )
        {
          v13 = String;
          String = 0LL;
          CoTaskMemFree(v13);
          v14 = v21;
          v21 = 0LL;
          CoTaskMemFree(v14);
          v15 = v19;
          v19 = 0LL;
          CoTaskMemFree(v15);
          goto LABEL_29;
        }
        v24 = 0LL;
        Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v24);
        if ( (int)CWRLExecuteCommandBase::_GetSelectedItem(
                    (CWRLExecuteCommandBase *)this,
                    i,
                    &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                    &v24) >= 0 )
          break;
LABEL_26:
        v2 = 1;
LABEL_27:
        Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v24);
      }
      v25 = 0LL;
      AsShell = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
                  (__int64)&v25,
                  (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))v24,
                  0,
                  (__int64)&ppropkey,
                  1u);
      if ( AsShell < 0 )
      {
LABEL_25:
        CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v25);
        if ( AsShell >= 0 )
          goto LABEL_27;
        goto LABEL_26;
      }
      v20 = 0LL;
      v18 = ppropkey;
      Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v20);
      AsShell = CPropertyStoreHelperBase<IPropertyStore>::GetAsShellItem<_tagpropertykey>(
                  &v25,
                  (__int64)&v18,
                  &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                  (void **)&v20);
      if ( AsShell < 0 )
      {
LABEL_24:
        Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v20);
        goto LABEL_25;
      }
      CExecuteItem::CExecuteItem((CExecuteItem *)v27, v20);
      if ( v21 )
        CExecuteItem::SetAssociationOverride((CExecuteItem *)v27, v10, v21);
      v11 = v19;
      if ( v19 )
      {
        if ( v4 )
        {
LABEL_20:
          SHUnicodeToAnsi(v11, pszDst, 64);
          v27[2] = pszDst;
          goto LABEL_21;
        }
        if ( IsVerbRegistered(v20, v19) )
        {
          v11 = v19;
          goto LABEL_20;
        }
      }
LABEL_21:
      v12 = this[4];
      SafeRelease<IUnknown>(v29);
      if ( v12 )
        ((void (__fastcall *)(IPropertyBag *, GUID *, ElementWrapper **))v12->lpVtbl->QueryInterface)(
          v12,
          &GUID_00000000_0000_0000_c000_000000000046,
          v29);
      AsShell = CExecuteItem::Execute(v27);
      CExecuteItem::~CExecuteItem((LPVOID *)v27);
      goto LABEL_24;
    }
  }
LABEL_29:
  v16 = value;
  value = 0LL;
  CoTaskMemFree(v16);
  return (unsigned int)v2;
}
