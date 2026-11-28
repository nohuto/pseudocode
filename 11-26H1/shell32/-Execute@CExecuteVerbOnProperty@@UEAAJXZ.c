/*
 * XREFs of ?Execute@CExecuteVerbOnProperty@@UEAAJXZ @ 0x18022ADF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800744F4 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x1801ABC44 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ??0CExecuteItem@@QEAA@PEAUIShellItem@@@Z @ 0x1801B7238 (--0CExecuteItem@@QEAA@PEAUIShellItem@@@Z.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x1801CC1D0 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ??1CExecuteItem@@QEAA@XZ @ 0x18022B64C (--1CExecuteItem@@QEAA@XZ.c)
 *     ?Execute@CExecuteItem@@QEAAJXZ @ 0x18022B6AC (-Execute@CExecuteItem@@QEAAJXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_GetSelectedItem@CWRLExecuteCommandBase@@IEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x180389E28 (-_GetSelectedItem@CWRLExecuteCommandBase@@IEAAJKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_SelectionCount@CWRLExecuteCommandBase@@IEAAKXZ @ 0x18038A960 (-_SelectionCount@CWRLExecuteCommandBase@@IEAAKXZ.c)
 *     ??$GetAsShellItem@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x18038AA68 (--$GetAsShellItem@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpro.c)
 *     ?IsVerbRegistered@@YA_NPEAUIShellItem@@PEBG@Z @ 0x18058F8FC (-IsVerbRegistered@@YA_NPEAUIShellItem@@PEBG@Z.c)
 *     ?SetAssociationOverride@CExecuteItem@@QEAAJKPEBG@Z @ 0x18058FA0C (-SetAssociationOverride@CExecuteItem@@QEAAJKPEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CExecuteVerbOnProperty::Execute(IPropertyBag **this)
{
  HRESULT v2; // edi
  char v3; // r15
  unsigned int v4; // eax
  unsigned int v5; // r14d
  const struct _GUID *v6; // r8
  int AsShell; // esi
  __int64 v8; // r8
  unsigned int v9; // edx
  const WCHAR *v10; // rcx
  IPropertyBag *v11; // rsi
  PROPERTYKEY v13; // [rsp+30h] [rbp-D0h] BYREF
  IShellItem *psi; // [rsp+50h] [rbp-B0h] BYREF
  PWSTR v15; // [rsp+58h] [rbp-A8h] BYREF
  void *v16; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v17; // [rsp+68h] [rbp-98h] BYREF
  PWSTR v18; // [rsp+70h] [rbp-90h] BYREF
  PWSTR v19; // [rsp+78h] [rbp-88h] BYREF
  PWSTR value; // [rsp+80h] [rbp-80h] BYREF
  PROPERTYKEY ppropkey; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v22[16]; // [rsp+A0h] [rbp-60h] BYREF
  CHAR *v23; // [rsp+B0h] [rbp-50h]
  CHAR pszDst[72]; // [rsp+108h] [rbp+8h] BYREF
  __int64 v25[6]; // [rsp+150h] [rbp+50h] BYREF

  value = 0LL;
  v2 = PSPropertyBag_ReadStrAlloc(this[17], L"Property", &value);
  if ( v2 >= 0 )
  {
    memset(&ppropkey, 0, sizeof(ppropkey));
    v2 = PSGetPropertyKeyFromName(value, &ppropkey);
    if ( v2 >= 0 )
    {
      v15 = 0LL;
      if ( PSPropertyBag_ReadStrAlloc(this[17], L"VerbToInvoke", &v15) < 0 )
      {
        v3 = 0;
        PSPropertyBag_ReadStrAlloc(this[17], L"VerbToInvokeIfSupported", &v15);
      }
      else
      {
        v3 = 1;
      }
      v19 = 0LL;
      PSPropertyBag_ReadStrAlloc(this[17], L"Class", &v19);
      v18 = 0LL;
      PSPropertyBag_ReadStrAlloc(this[17], L"SQMDataId", &v18);
      if ( v18 )
      {
        v4 = _o__wtoi(v18);
        if ( v4 )
          WinSqmIncrementDWORD(0LL, v4, 1LL);
      }
      v2 = 0;
      v5 = 0;
      if ( CWRLExecuteCommandBase::_SelectionCount((CWRLExecuteCommandBase *)this) )
      {
        while ( 1 )
        {
          v16 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
          if ( (int)CWRLExecuteCommandBase::_GetSelectedItem((CWRLExecuteCommandBase *)this, v5, v6, &v16) < 0 )
          {
LABEL_25:
            v2 = 1;
            goto LABEL_26;
          }
          v17 = 0LL;
          AsShell = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
                      (__int64)&v17,
                      (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))v16,
                      0,
                      (__int64)&ppropkey,
                      1u);
          if ( AsShell >= 0 )
            break;
LABEL_24:
          CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v17);
          if ( AsShell < 0 )
            goto LABEL_25;
LABEL_26:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
          if ( ++v5 >= CWRLExecuteCommandBase::_SelectionCount((CWRLExecuteCommandBase *)this) )
            goto LABEL_27;
        }
        psi = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&psi);
        v13 = ppropkey;
        AsShell = CPropertyStoreHelperBase<IPropertyStore>::GetAsShellItem<_tagpropertykey>(&v17, &v13, v8, &psi);
        if ( AsShell < 0 )
        {
LABEL_23:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&psi);
          goto LABEL_24;
        }
        CExecuteItem::CExecuteItem((CExecuteItem *)v22, psi);
        if ( v19 )
          CExecuteItem::SetAssociationOverride((CExecuteItem *)v22, v9, v19);
        v10 = v15;
        if ( v15 )
        {
          if ( v3 )
          {
LABEL_19:
            SHUnicodeToAnsi(v10, pszDst, 64);
            v23 = pszDst;
            goto LABEL_20;
          }
          if ( IsVerbRegistered(psi, v15) )
          {
            v10 = v15;
            goto LABEL_19;
          }
        }
LABEL_20:
        v11 = this[5];
        SafeRelease<IUpdatableItemSet>(v25);
        if ( v11 )
          ((void (__fastcall *)(IPropertyBag *, GUID *, __int64 *))v11->lpVtbl->QueryInterface)(
            v11,
            &GUID_00000000_0000_0000_c000_000000000046,
            v25);
        AsShell = CExecuteItem::Execute((CExecuteItem *)v22);
        CExecuteItem::~CExecuteItem((CExecuteItem *)v22);
        goto LABEL_23;
      }
LABEL_27:
      CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v18);
      CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v19);
      CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v15);
    }
  }
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&value);
  return (unsigned int)v2;
}
