/*
 * XREFs of ?LoadTopView@@YAJPEAUITopViewAwareItem@@PEBGPEAUTOPVIEWKEY@@@Z @ 0x180505FA8
 * Callers:
 *     ?ConvertTopViewIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAPEAU1@@Z @ 0x18012AEA0 (-ConvertTopViewIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAPEAU1@@Z.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x180047430 (SHGetIDListFromObject.c)
 *     SHCLSIDFromString @ 0x180066690 (SHCLSIDFromString.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     SHGetTopViewDescription @ 0x180207040 (SHGetTopViewDescription.c)
 *     IsBasicLibrary @ 0x1804F5040 (IsBasicLibrary.c)
 *     GetRootLibraryFromItemOrSearch @ 0x180504DC8 (GetRootLibraryFromItemOrSearch.c)
 *     ?ClearViewSettingsForTopView@@YAXPEAUITopViewAwareItem@@PEBGAEBUTOPVIEWKEY@@@Z @ 0x180505E48 (-ClearViewSettingsForTopView@@YAXPEAUITopViewAwareItem@@PEBGAEBUTOPVIEWKEY@@@Z.c)
 *     ?IsEnabledTopView@@YAHAEBU_GUID@@H@Z @ 0x180505F58 (-IsEnabledTopView@@YAHAEBU_GUID@@H@Z.c)
 */

__int64 __fastcall LoadTopView(struct ITopViewAwareItem *a1, const unsigned __int16 *a2, struct _GUID *a3)
{
  int Str; // esi
  __int64 v7; // rax
  int v8; // eax
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-D0h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-C8h] BYREF
  IPropertyBag *propBag; // [rsp+40h] [rbp-C0h] BYREF
  int v13; // [rsp+48h] [rbp-B8h] BYREF
  LPITEMIDLIST ppidl; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v15[3]; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR value[40]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR psz[40]; // [rsp+C0h] [rbp-40h] BYREF

  Str = (*(__int64 (__fastcall **)(struct ITopViewAwareItem *, IUnknown **))(*(_QWORD *)a1 + 48LL))(a1, &punk);
  if ( Str >= 0 )
  {
    Str = SHGetIDListFromObject(punk, &ppidl);
    if ( Str >= 0 )
    {
      Str = SHGetViewStatePropertyBag(ppidl, a2, 5u, &GUID_55272a00_42cb_11ce_8135_00aa004bb851, (void **)&propBag);
      if ( Str >= 0 )
      {
        Str = PSPropertyBag_ReadStr(propBag, L"TV_FolderType", value, 39);
        if ( Str >= 0 )
        {
          Str = SHCLSIDFromString(value, a3);
          if ( Str >= 0 )
          {
            if ( ((int (__fastcall *)(IUnknown *, _QWORD, const GUID *, GUID *, BOOL *))punk->lpVtbl[1].QueryInterface)(
                   punk,
                   0LL,
                   &BHID_SFObject,
                   &GUID_053b4a86_0dc9_40a3_b7ed_bc6a2e951f48,
                   SecuritySet) >= 0 )
            {
              if ( (*(int (__fastcall **)(_QWORD, _QWORD *))(**(_QWORD **)SecuritySet + 24LL))(
                     *(_QWORD *)SecuritySet,
                     v15) >= 0 )
              {
                v7 = v15[0] - *(_QWORD *)&a3->Data1;
                if ( v15[0] == *(_QWORD *)&a3->Data1 )
                  v7 = v15[1] - *(_QWORD *)a3->Data4;
                if ( v7 )
                  Str = -2147467259;
              }
              (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
            }
            if ( Str >= 0 )
            {
              Str = PSPropertyBag_ReadStr(propBag, L"TV_TopViewID", psz, 39);
              if ( Str >= 0 )
              {
                Str = SHCLSIDFromString(psz, a3 + 1);
                if ( Str >= 0 )
                {
                  if ( (int)GetRootLibraryFromItemOrSearch(punk, (IUnknown **)SecuritySet) >= 0 )
                  {
                    v8 = IsBasicLibrary(*(__int64 *)SecuritySet);
                    if ( !(unsigned int)IsEnabledTopView(a3 + 1, v8) )
                      Str = -2147467259;
                    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
                  }
                  if ( Str >= 0 )
                  {
                    Str = PSPropertyBag_ReadDWORD(propBag, L"TV_TopViewVersion", (DWORD *)SecuritySet);
                    if ( Str >= 0 )
                    {
                      Str = SHGetTopViewDescription(
                              a3,
                              (__int64)&GUID_fe812157_522c_46cb_8d53_6efe3dce2c46,
                              (__int64)v15);
                      if ( Str >= 0 )
                      {
                        Str = (*(__int64 (__fastcall **)(_QWORD, int *))(*(_QWORD *)v15[0] + 176LL))(v15[0], &v13);
                        if ( Str >= 0 && SecuritySet[0] != v13 )
                          ClearViewSettingsForTopView(a1, a2, (const struct TOPVIEWKEY *)a3);
                        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v15[0] + 16LL))(v15[0]);
                      }
                    }
                  }
                }
              }
            }
          }
        }
        ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
      }
      CoTaskMemFree(ppidl);
    }
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  return (unsigned int)Str;
}
