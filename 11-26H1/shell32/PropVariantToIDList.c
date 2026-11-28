/*
 * XREFs of PropVariantToIDList @ 0x18011B83C
 * Callers:
 *     ?GetFilePath@SyncProviderTelemetryHelpers@@SAJPEAUIShellItem@@PEAPEAG@Z @ 0x180037300 (-GetFilePath@SyncProviderTelemetryHelpers@@SAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?GetAsShellItem@Impl@TaskbarPinHelper@@YAJAEAVPropVariant@wil@@PEAPEAUIShellItem@@@Z @ 0x18011AEF4 (-GetAsShellItem@Impl@TaskbarPinHelper@@YAJAEAVPropVariant@wil@@PEAPEAUIShellItem@@@Z.c)
 *     ?_CreateGroupFolderSearchItem@CDefView@@AEAAJPEAUIItem@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803479F4 (-_CreateGroupFolderSearchItem@CDefView@@AEAAJPEAUIItem@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ??$GetAsShellItem@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x18038AA68 (--$GetAsShellItem@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpro.c)
 *     ?_CreateFolderIDListForItem@CAppSuggestedLocationsFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18045A778 (-_CreateFolderIDListForItem@CAppSuggestedLocationsFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAU_ITEMI.c)
 *     IPropertyStore_GetIDList @ 0x180544748 (IPropertyStore_GetIDList.c)
 *     VariantToIDList @ 0x180587110 (VariantToIDList.c)
 * Callees:
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180029D88 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180082154 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     IDListContainerIsConsistent @ 0x1801C29E0 (IDListContainerIsConsistent.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_GetIDListFromObject@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802E2FD0 (-_GetIDListFromObject@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall PropVariantToIDList(unsigned __int16 *a1, struct _ITEMIDLIST_ABSOLUTE **a2)
{
  unsigned int v4; // ebx
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // edx
  struct IUnknown *v11; // rcx
  struct IUnknown **v13; // rcx
  const ITEMIDLIST *v14; // r11
  const ITEMIDLIST *v15; // rcx
  int (__fastcall ***v16)(_QWORD, GUID *, IStream **); // rcx
  void *v17; // rcx
  ITEMIDLIST *v18; // rdi
  void *pv; // [rsp+30h] [rbp-20h] BYREF
  IStream *pstm; // [rsp+38h] [rbp-18h] BYREF
  ULARGE_INTEGER pui; // [rsp+40h] [rbp-10h] BYREF

  *a2 = 0LL;
  v4 = -2147024809;
  if ( *a1 > 0x14u )
  {
    if ( *a1 != 21 )
    {
      if ( *a1 != 31 )
      {
        switch ( *a1 )
        {
          case 0x42u:
            v16 = (int (__fastcall ***)(_QWORD, GUID *, IStream **))*((_QWORD *)a1 + 1);
            pstm = 0LL;
            if ( (**v16)(v16, &GUID_0000000c_0000_0000_c000_000000000046, &pstm) >= 0 )
            {
              pui.QuadPart = 0LL;
              v4 = IStream_Size(pstm, &pui);
              if ( (v4 & 0x80000000) == 0 )
              {
                v4 = -2147024809;
                if ( !pui.HighPart )
                {
                  pv = 0LL;
                  v4 = CTCoAllocPolicy::Alloc(v17, 1, pui.LowPart, &pv);
                  if ( (v4 & 0x80000000) == 0 )
                  {
                    v18 = (ITEMIDLIST *)pv;
                    v4 = IStream_Read(pstm, pv, pui.LowPart);
                    if ( (v4 & 0x80000000) == 0 )
                    {
                      v4 = -2147024809;
                      if ( IDListContainerIsConsistent(v18, pui.LowPart) )
                      {
                        *a2 = (struct _ITEMIDLIST_ABSOLUTE *)v18;
                        v18 = 0LL;
                        v4 = 0;
                      }
                    }
                    CoTaskMemFree(v18);
                  }
                }
              }
              ((void (__fastcall *)(IStream *))pstm->lpVtbl->Release)(pstm);
            }
            return v4;
          case 0x1011u:
            if ( !IDListContainerIsConsistent(*((LPCITEMIDLIST *)a1 + 2), *((_DWORD *)a1 + 2)) )
              return v4;
            v15 = (const ITEMIDLIST *)*((_QWORD *)a1 + 2);
            break;
          case 0x2011u:
            if ( SafeArrayGetDim(*((SAFEARRAY **)a1 + 1)) != 1
              || !IDListContainerIsConsistent(
                    *(LPCITEMIDLIST *)(*((_QWORD *)a1 + 1) + 16LL),
                    *(_DWORD *)(*((_QWORD *)a1 + 1) + 24LL)) )
            {
              return v4;
            }
            v15 = v14;
            break;
          case 0x4009u:
            v13 = (struct IUnknown **)*((_QWORD *)a1 + 1);
            if ( !v13 )
              return v4;
            v11 = *v13;
            return (unsigned int)_GetIDListFromObject(v11, a2);
          default:
            return v4;
        }
        return (unsigned int)SHILClone(v15, a2);
      }
      return (unsigned int)SHParseDisplayName(*((PCWSTR *)a1 + 1), 0LL, (LPITEMIDLIST *)a2, 0, 0LL);
    }
    goto LABEL_38;
  }
  if ( *a1 == 20 )
  {
LABEL_38:
    if ( *((_QWORD *)a1 + 1) >= 0xFFFFuLL )
      return v4;
    v10 = *((_DWORD *)a1 + 2);
    return (unsigned int)SHGetSpecialFolderLocation(0LL, v10 | 0x8000, (LPITEMIDLIST *)a2);
  }
  v5 = *a1 - 2;
  if ( !v5 )
  {
    v10 = (__int16)a1[4];
    return (unsigned int)SHGetSpecialFolderLocation(0LL, v10 | 0x8000, (LPITEMIDLIST *)a2);
  }
  v6 = v5 - 1;
  if ( !v6 )
    goto LABEL_9;
  v7 = v6 - 5;
  if ( !v7 )
    return (unsigned int)SHParseDisplayName(*((PCWSTR *)a1 + 1), 0LL, (LPITEMIDLIST *)a2, 0, 0LL);
  v8 = v7 - 1;
  if ( !v8 || (v9 = v8 - 4) == 0 )
  {
    v11 = (struct IUnknown *)*((_QWORD *)a1 + 1);
    return (unsigned int)_GetIDListFromObject(v11, a2);
  }
  if ( v9 == 6 )
  {
LABEL_9:
    v10 = *((_DWORD *)a1 + 2);
    if ( v10 >= 0xFFFF )
      return v4;
    return (unsigned int)SHGetSpecialFolderLocation(0LL, v10 | 0x8000, (LPITEMIDLIST *)a2);
  }
  return v4;
}
