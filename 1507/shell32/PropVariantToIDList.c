/*
 * XREFs of PropVariantToIDList @ 0x1805566A0
 * Callers:
 *     ?_CreateGroupFolderSearchItem@CDefView@@AEAAJPEAUIItem@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18027FDB8 (-_CreateGroupFolderSearchItem@CDefView@@AEAAJPEAUIItem@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_CreateFolderIDListForItem@CAppSuggestedLocationsFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802B2C74 (-_CreateFolderIDListForItem@CAppSuggestedLocationsFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAU_ITEMI.c)
 *     ??$GetAsIDList@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803BD89C (--$GetAsIDList@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproper.c)
 *     IPropertyStore_GetIDList @ 0x1805025C4 (IPropertyStore_GetIDList.c)
 *     VariantToIDList @ 0x1805841E8 (VariantToIDList.c)
 *     ?_GetIdListProperty@?$CAppShellFolderBase@VCStartMenuFolderItemIDFactory@@$00@@IEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1805A7F24 (-_GetIdListProperty@-$CAppShellFolderBase@VCStartMenuFolderItemIDFactory@@$00@@IEAAJPEFBU_ITEMID.c)
 * Callees:
 *     SHParseDisplayName @ 0x180049230 (SHParseDisplayName.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18006BAF8 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     IDListContainerIsConsistent @ 0x1800B666C (IDListContainerIsConsistent.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800BF1E0 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetIDListFromObject@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1805565AC (-_GetIDListFromObject@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall PropVariantToIDList(unsigned __int16 *a1, struct _ITEMIDLIST_ABSOLUTE **a2)
{
  unsigned int v3; // r8d
  unsigned int v5; // esi
  unsigned int v6; // r8d
  unsigned int v7; // r8d
  unsigned int v8; // r8d
  unsigned int v9; // r8d
  unsigned int v10; // r8d
  int v11; // edx
  struct IUnknown *v13; // rcx
  struct IUnknown **v14; // rcx
  __int64 v15; // rax
  const ITEMIDLIST *v16; // rbx
  const struct _ITEMIDLIST_RELATIVE *v17; // rcx
  void *v18; // rcx
  ITEMIDLIST *v19; // rbx
  ULARGE_INTEGER pui; // [rsp+60h] [rbp+30h] BYREF
  IStream *pstm; // [rsp+68h] [rbp+38h] BYREF
  void *pv; // [rsp+70h] [rbp+40h] BYREF

  *a2 = 0LL;
  v3 = *a1;
  v5 = -2147024809;
  if ( v3 > 0x15 )
  {
    if ( v3 != 31 )
    {
      switch ( v3 )
      {
        case 0x42u:
          if ( (***((int (__fastcall ****)(_QWORD, GUID *, IStream **))a1 + 1))(
                 *((_QWORD *)a1 + 1),
                 &GUID_0000000c_0000_0000_c000_000000000046,
                 &pstm) >= 0 )
          {
            pui.QuadPart = 0LL;
            v5 = IStream_Size(pstm, &pui);
            if ( (v5 & 0x80000000) == 0 )
            {
              v5 = -2147024809;
              if ( !pui.HighPart )
              {
                v5 = CTCoAllocPolicy::Alloc(v18, 1, pui.LowPart, &pv);
                if ( (v5 & 0x80000000) == 0 )
                {
                  v19 = (ITEMIDLIST *)pv;
                  v5 = IStream_Read(pstm, pv, pui.LowPart);
                  if ( (v5 & 0x80000000) == 0 )
                  {
                    v5 = -2147024809;
                    if ( IDListContainerIsConsistent(v19, pui.LowPart) )
                    {
                      *a2 = (struct _ITEMIDLIST_ABSOLUTE *)v19;
                      v19 = 0LL;
                      v5 = 0;
                    }
                  }
                  CoTaskMemFree(v19);
                }
              }
            }
            ((void (__fastcall *)(IStream *))pstm->lpVtbl->Release)(pstm);
          }
          return v5;
        case 0x1011u:
          if ( !IDListContainerIsConsistent(*((LPCITEMIDLIST *)a1 + 2), *((_DWORD *)a1 + 2)) )
            return v5;
          v17 = (const struct _ITEMIDLIST_RELATIVE *)*((_QWORD *)a1 + 2);
          break;
        case 0x2011u:
          if ( SafeArrayGetDim(*((SAFEARRAY **)a1 + 1)) != 1 )
            return v5;
          v15 = *((_QWORD *)a1 + 1);
          v16 = *(const ITEMIDLIST **)(v15 + 16);
          if ( !IDListContainerIsConsistent(v16, *(_DWORD *)(v15 + 24)) )
            return v5;
          v17 = (const struct _ITEMIDLIST_RELATIVE *)v16;
          break;
        case 0x4009u:
          v14 = (struct IUnknown **)*((_QWORD *)a1 + 1);
          if ( !v14 )
            return v5;
          v13 = *v14;
          return (unsigned int)_GetIDListFromObject(v13, a2);
        default:
          return v5;
      }
      return (unsigned int)SHILClone(v17, a2);
    }
    return (unsigned int)SHParseDisplayName(*((PCWSTR *)a1 + 1), 0LL, (LPITEMIDLIST *)a2, 0, 0LL);
  }
  if ( *a1 >= 0x14u )
  {
    if ( *((_QWORD *)a1 + 1) < 0xFFFFuLL )
    {
      v11 = *((_DWORD *)a1 + 2);
      return (unsigned int)SHGetSpecialFolderLocation(0LL, v11 | 0x8000, (LPITEMIDLIST *)a2);
    }
    return v5;
  }
  v6 = v3 - 2;
  if ( !v6 )
  {
    v11 = (__int16)a1[4];
    return (unsigned int)SHGetSpecialFolderLocation(0LL, v11 | 0x8000, (LPITEMIDLIST *)a2);
  }
  v7 = v6 - 1;
  if ( v7 )
  {
    v8 = v7 - 5;
    if ( v8 )
    {
      v9 = v8 - 1;
      if ( v9 )
      {
        v10 = v9 - 4;
        if ( v10 )
        {
          if ( v10 != 6 )
            return v5;
          goto LABEL_9;
        }
      }
      v13 = (struct IUnknown *)*((_QWORD *)a1 + 1);
      return (unsigned int)_GetIDListFromObject(v13, a2);
    }
    return (unsigned int)SHParseDisplayName(*((PCWSTR *)a1 + 1), 0LL, (LPITEMIDLIST *)a2, 0, 0LL);
  }
LABEL_9:
  v11 = *((_DWORD *)a1 + 2);
  if ( v11 < 0xFFFF )
    return (unsigned int)SHGetSpecialFolderLocation(0LL, v11 | 0x8000, (LPITEMIDLIST *)a2);
  return v5;
}
