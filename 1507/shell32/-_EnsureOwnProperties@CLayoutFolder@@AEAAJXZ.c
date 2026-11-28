/*
 * XREFs of ?_EnsureOwnProperties@CLayoutFolder@@AEAAJXZ @ 0x1802D2884
 * Callers:
 *     ?CreateViewObject@CLayoutFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1802D04F0 (-CreateViewObject@CLayoutFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetClassID@CLayoutFolder@@UEAAJPEAU_GUID@@@Z @ 0x1802D0770 (-GetClassID@CLayoutFolder@@UEAAJPEAU_GUID@@@Z.c)
 *     ?GetPossibleRedirectTarget@CLayoutFolder@@QEAAJAEBU_GUID@@PEAHPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802D0E40 (-GetPossibleRedirectTarget@CLayoutFolder@@QEAAJAEBU_GUID@@PEAHPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_EnsureChildren@CLayoutFolder@@AEAAJXZ @ 0x1802D24A8 (-_EnsureChildren@CLayoutFolder@@AEAAJXZ.c)
 *     ?_EnsureLayoutStream@CLayoutFolder@@AEAAJXZ @ 0x1802D2730 (-_EnsureLayoutStream@CLayoutFolder@@AEAAJXZ.c)
 *     ?_GetPropertyStoreForItem@CLayoutFolder@@AEAAJHPEBGPEAPEAUIPropertyStore@@@Z @ 0x1802D2E7C (-_GetPropertyStoreForItem@CLayoutFolder@@AEAAJHPEBGPEAPEAUIPropertyStore@@@Z.c)
 *     ?_ShouldRedirect@CLayoutFolder@@AEAAJAEBU_GUID@@PEAH@Z @ 0x1802D3658 (-_ShouldRedirect@CLayoutFolder@@AEAAJAEBU_GUID@@PEAH@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_LoadElementFromStream@CLayoutFolder@@AEAAJPEAUIStream@@PEAPEAUIXMLDOMElement@@@Z @ 0x1802D3310 (-_LoadElementFromStream@CLayoutFolder@@AEAAJPEAUIStream@@PEAPEAUIXMLDOMElement@@@Z.c)
 *     ?_ReadLocalOnlyInfo@CLayoutFolder@@AEAAJPEAUIXMLDOMElement@@PEA_NPEAGH@Z @ 0x1802D3440 (-_ReadLocalOnlyInfo@CLayoutFolder@@AEAAJPEAUIXMLDOMElement@@PEA_NPEAGH@Z.c)
 */

__int64 __fastcall CLayoutFolder::_EnsureOwnProperties(CLayoutFolder *this)
{
  WCHAR *v1; // r12
  int ElementFromStream; // esi
  struct IXMLDOMElement **v4; // r15
  CLayoutFolder *v5; // rcx
  OLECHAR *v6; // rbx
  CLayoutFolder *v7; // rcx
  bool v8; // sf
  OLECHAR *v9; // rbx
  bool v10; // di
  OLECHAR *v11; // rbx
  bool v12; // di
  OLECHAR *v13; // rbx
  bool v14; // di
  OLECHAR *v15; // rbx
  bool v16; // di
  OLECHAR *v17; // rbx
  bool v18; // di
  OLECHAR *v19; // rbx
  bool v20; // di
  OLECHAR *v21; // rbx
  bool v22; // di
  OLECHAR *v23; // rbx
  int v24; // edi
  OLECHAR *v25; // rbx
  int v26; // edi
  OLECHAR *v27; // rbx
  struct IStream *v29; // [rsp+30h] [rbp-30h] BYREF
  __int64 v30; // [rsp+38h] [rbp-28h] BYREF
  VARIANT varIn; // [rsp+40h] [rbp-20h] BYREF

  v1 = (WCHAR *)((char *)this + 1770);
  ElementFromStream = 0;
  if ( !*((_WORD *)this + 885) )
  {
    v4 = (struct IXMLDOMElement **)((char *)this + 640);
    if ( *((_QWORD *)this + 80)
      || (ElementFromStream = SHCreateStreamOnDllResourceW(
                                (char *)this + 112,
                                *((unsigned __int16 *)this + 316),
                                L"XMLFILE",
                                &v29),
          ElementFromStream >= 0)
      && (ElementFromStream = CLayoutFolder::_LoadElementFromStream(v5, v29, v4),
          ((void (__fastcall *)(struct IStream *))v29->lpVtbl->Release)(v29),
          ElementFromStream >= 0) )
    {
      v6 = SysAllocString(L"properties");
      ElementFromStream = ((__int64 (__fastcall *)(struct IXMLDOMElement *, OLECHAR *, __int64 *))(*v4)->lpVtbl[12].AddRef)(
                            *v4,
                            v6,
                            &v30);
      SysFreeString(v6);
      v8 = ElementFromStream < 0;
      if ( !ElementFromStream )
      {
        ElementFromStream = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IStream **))v30)(
                              v30,
                              &GUID_2933bf86_7b36_11d2_b20e_00c04f983e60,
                              &v29);
        if ( ElementFromStream >= 0 )
        {
          memset(&varIn, 0, sizeof(varIn));
          v9 = SysAllocString(L"layout");
          v10 = ((unsigned int (__fastcall *)(struct IStream *, OLECHAR *, VARIANT *))v29->lpVtbl[3].Release)(
                  v29,
                  v9,
                  &varIn) == 0;
          SysFreeString(v9);
          if ( v10 )
          {
            *((_DWORD *)this + 178) = VariantToUInt32WithDefault(&varIn, 0);
            VariantClear(&varIn);
          }
          v11 = SysAllocString(L"elementprovider");
          v12 = ((unsigned int (__fastcall *)(struct IStream *, OLECHAR *, VARIANT *))v29->lpVtbl[3].Release)(
                  v29,
                  v11,
                  &varIn) == 0;
          SysFreeString(v11);
          if ( v12 )
          {
            VariantToGUID(&varIn, (GUID *)((char *)this + 680));
            VariantClear(&varIn);
          }
          v13 = SysAllocString(L"initializer");
          v14 = ((unsigned int (__fastcall *)(struct IStream *, OLECHAR *, VARIANT *))v29->lpVtbl[3].Release)(
                  v29,
                  v13,
                  &varIn) == 0;
          SysFreeString(v13);
          if ( v14 )
          {
            VariantToGUID(&varIn, (GUID *)((char *)this + 696));
            VariantClear(&varIn);
          }
          v15 = SysAllocString(L"icon");
          v16 = ((unsigned int (__fastcall *)(struct IStream *, OLECHAR *, VARIANT *))v29->lpVtbl[3].Release)(
                  v29,
                  v15,
                  &varIn) == 0;
          SysFreeString(v15);
          if ( v16 )
          {
            VariantToString(&varIn, (PWSTR)this + 1145, 0x104u);
            VariantClear(&varIn);
          }
          v17 = SysAllocString(L"displayname");
          v18 = ((unsigned int (__fastcall *)(struct IStream *, OLECHAR *, VARIANT *))v29->lpVtbl[3].Release)(
                  v29,
                  v17,
                  &varIn) == 0;
          SysFreeString(v17);
          if ( v18 )
          {
            VariantToString(&varIn, (PWSTR)this + 625, 0x104u);
            SHLoadIndirectString((PCWSTR)this + 625, (PWSTR)this + 625, 0x104u, 0LL);
            VariantClear(&varIn);
          }
          v19 = SysAllocString(L"helptopic");
          v20 = ((unsigned int (__fastcall *)(struct IStream *, OLECHAR *, VARIANT *))v29->lpVtbl[3].Release)(
                  v29,
                  v19,
                  &varIn) == 0;
          SysFreeString(v19);
          if ( v20 )
          {
            VariantToStringAlloc(&varIn, (PWSTR *)this + 352);
            VariantClear(&varIn);
          }
          v21 = SysAllocString(L"navpane");
          v22 = ((unsigned int (__fastcall *)(struct IStream *, OLECHAR *, VARIANT *))v29->lpVtbl[3].Release)(
                  v29,
                  v21,
                  &varIn) == 0;
          SysFreeString(v21);
          if ( v22 )
          {
            VariantToBoolean(&varIn, (BOOL *)this + 712);
            VariantClear(&varIn);
          }
          v23 = SysAllocString(L"canonicalname");
          v24 = ((__int64 (__fastcall *)(struct IStream *, OLECHAR *, VARIANT *))v29->lpVtbl[3].Release)(
                  v29,
                  v23,
                  &varIn);
          SysFreeString(v23);
          if ( !v24 )
          {
            VariantToString(&varIn, v1, 0x104u);
            VariantClear(&varIn);
          }
          v25 = SysAllocString(L"frameLayoutExtra");
          v26 = ((__int64 (__fastcall *)(struct IStream *, OLECHAR *, VARIANT *))v29->lpVtbl[3].Release)(
                  v29,
                  v25,
                  &varIn);
          SysFreeString(v25);
          if ( !v26 )
          {
            VariantToStringAlloc(&varIn, (PWSTR *)this + 353);
            VariantClear(&varIn);
          }
          v27 = SysAllocString(L"frameLayoutExtraClsid");
          ElementFromStream = ((__int64 (__fastcall *)(struct IStream *, OLECHAR *, VARIANT *))v29->lpVtbl[3].Release)(
                                v29,
                                v27,
                                &varIn);
          SysFreeString(v27);
          if ( !ElementFromStream )
          {
            VariantToGUID(&varIn, (GUID *)this + 177);
            VariantClear(&varIn);
          }
          ((void (__fastcall *)(struct IStream *))v29->lpVtbl->Release)(v29);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
        v8 = ElementFromStream < 0;
      }
      if ( !v8 )
        return (unsigned int)CLayoutFolder::_ReadLocalOnlyInfo(
                               v7,
                               *v4,
                               (bool *)this + 728,
                               (unsigned __int16 *)this + 365,
                               260);
    }
  }
  return (unsigned int)ElementFromStream;
}
