/*
 * XREFs of ?SaveTopView@@YAJPEAUIUnknown@@PEAUIShellItem@@PEBG@Z @ 0x18015B4CC
 * Callers:
 *     ?_SaveTopView@CExplorerBrowser@@AEAAXXZ @ 0x18015B430 (-_SaveTopView@CExplorerBrowser@@AEAAXXZ.c)
 * Callees:
 *     ?IsFilteredSet@@YAHPEAUIShellItem@@@Z @ 0x18015B984 (-IsFilteredSet@@YAHPEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?ClearViewSettingsForTopView@@YAXPEAUITopViewAwareItem@@PEBGAEBUTOPVIEWKEY@@@Z @ 0x1803234C4 (-ClearViewSettingsForTopView@@YAXPEAUITopViewAwareItem@@PEBGAEBUTOPVIEWKEY@@@Z.c)
 *     SaveTopViewSettings @ 0x180368A00 (SaveTopViewSettings.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SaveTopView(struct IUnknown *a1, struct IShellItem *a2, const unsigned __int16 *a3)
{
  HRESULT v6; // ebx
  DWORD v7; // edi
  IPropertyBag *v8; // rcx
  HRESULT v9; // eax
  PWSTR v10; // rcx
  IPropertyBag *propBag; // [rsp+30h] [rbp-D0h] BYREF
  PWSTR value; // [rsp+38h] [rbp-C8h] BYREF
  PWSTR v14; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v15; // [rsp+48h] [rbp-B8h] BYREF
  struct ITopViewAwareItem *v16; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v17; // [rsp+58h] [rbp-A8h] BYREF
  LPITEMIDLIST ppidl; // [rsp+60h] [rbp-A0h] BYREF
  IUnknown *punk; // [rsp+68h] [rbp-98h] BYREF
  DWORD v20; // [rsp+70h] [rbp-90h] BYREF
  int v21; // [rsp+74h] [rbp-8Ch] BYREF
  int v22; // [rsp+78h] [rbp-88h] BYREF
  CLSID v23; // [rsp+80h] [rbp-80h] BYREF
  CLSID v24; // [rsp+90h] [rbp-70h] BYREF
  CLSID pclsid; // [rsp+A0h] [rbp-60h] BYREF
  CLSID v26; // [rsp+B0h] [rbp-50h] BYREF
  CLSID v27; // [rsp+C0h] [rbp-40h] BYREF
  CLSID v28; // [rsp+D0h] [rbp-30h]
  WCHAR pszStr2[40]; // [rsp+E0h] [rbp-20h] BYREF
  WCHAR v30[40]; // [rsp+130h] [rbp+30h] BYREF

  v16 = 0LL;
  if ( !(unsigned int)IsFilteredSet(a2) )
  {
    v6 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, struct ITopViewAwareItem **))a2->lpVtbl->BindToHandler)(
           a2,
           0LL,
           &BHID_SFViewObject,
           &GUID_8279feb8_5ca4_45c4_be27_770dcdea1deb,
           &v16);
    if ( v6 < 0 )
      return (unsigned int)v6;
    v23 = 0LL;
    v24 = 0LL;
    v6 = (*(__int64 (__fastcall **)(struct ITopViewAwareItem *, CLSID *))(*(_QWORD *)v16 + 24LL))(v16, &v23);
    if ( v6 < 0
      || (v15 = 0LL, v6 = SHGetFolderTypeDescription(&v23, &GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80, &v15), v6 < 0) )
    {
LABEL_38:
      (*(void (__fastcall **)(struct ITopViewAwareItem *))(*(_QWORD *)v16 + 16LL))(v16);
      return (unsigned int)v6;
    }
    v7 = 0;
    v21 = 0;
    v27 = v23;
    v20 = 0;
    v28 = v24;
    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v15 + 104LL))(v15, &v21) >= 0 && v21 == 1 )
    {
      SaveTopViewSettings(a1);
      v7 = v20;
    }
    v22 = 0;
    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v15 + 96LL))(v15, &v22) >= 0 && v22 == 1 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, CLSID *))(*(_QWORD *)v15 + 168LL))(v15, &v24);
      goto LABEL_36;
    }
    punk = 0LL;
    v6 = (*(__int64 (__fastcall **)(struct ITopViewAwareItem *, IUnknown **))(*(_QWORD *)v16 + 48LL))(v16, &punk);
    if ( v6 < 0 )
    {
LABEL_36:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      if ( v7 )
        ClearViewSettingsForTopView(v16, a3, (const struct TOPVIEWKEY *)&v27);
      goto LABEL_38;
    }
    ppidl = 0LL;
    v6 = SHGetIDListFromObject(punk, &ppidl);
    if ( v6 < 0 )
    {
LABEL_35:
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      goto LABEL_36;
    }
    v8 = 0LL;
    propBag = 0LL;
    if ( a3 )
    {
      v9 = SHGetViewStatePropertyBag(ppidl, a3, 5u, &GUID_55272a00_42cb_11ce_8135_00aa004bb851, (void **)&propBag);
      v8 = propBag;
      v6 = v9;
    }
    else
    {
      v6 = -2147467259;
    }
    if ( v6 < 0 )
    {
LABEL_34:
      ILFree(ppidl);
      goto LABEL_35;
    }
    value = 0LL;
    v14 = 0LL;
    PSPropertyBag_ReadStrAlloc(v8, L"TV_FolderType", &value);
    PSPropertyBag_ReadStrAlloc(propBag, L"TV_TopViewID", &v14);
    SHStringFromGUIDW(&v23, pszStr2, 39LL);
    SHStringFromGUIDW(&v24, v30, 39LL);
    v6 = PSPropertyBag_WriteStr(propBag, L"TV_FolderType", pszStr2);
    if ( v6 >= 0 )
    {
      v6 = PSPropertyBag_WriteStr(propBag, L"TV_TopViewID", v30);
      if ( v6 >= 0 )
      {
        v17 = 0LL;
        v6 = SHGetTopViewDescription(&v23, &GUID_fe812157_522c_46cb_8d53_6efe3dce2c46, &v17);
        if ( v6 >= 0 )
        {
          v20 = 0;
          v6 = (*(__int64 (__fastcall **)(__int64, DWORD *))(*(_QWORD *)v17 + 176LL))(v17, &v20);
          if ( v6 >= 0 )
            v6 = PSPropertyBag_WriteDWORD(propBag, L"TV_TopViewVersion", v20);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
          if ( v6 >= 0 && v21 == 1 )
          {
            v10 = value;
            if ( !value || !v14 )
              goto LABEL_33;
            if ( StrCmpICW(value, pszStr2) || StrCmpICW(v14, v30) )
            {
              pclsid = 0LL;
              v26 = 0LL;
              if ( SHCLSIDFromString(value, &pclsid) >= 0 && SHCLSIDFromString(v14, &v26) >= 0 )
              {
                v7 = 1;
                v27 = pclsid;
                v28 = v26;
              }
            }
          }
        }
      }
    }
    v10 = value;
LABEL_33:
    CoTaskMemFree(v10);
    CoTaskMemFree(v14);
    ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
    goto LABEL_34;
  }
  return (unsigned int)-2147467259;
}
