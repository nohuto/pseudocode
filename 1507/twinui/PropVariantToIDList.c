/*
 * XREFs of PropVariantToIDList @ 0x180102EC0
 * Callers:
 *     ??$GetAsIDList@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18002A2C4 (--$GetAsIDList@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproper.c)
 *     ?GetIconLocation@CThumbnailAndIconExtractorClassic@@UEAAJAEBVCPropertyStoreHelper@@IPEAGIPEAHPEAI@Z @ 0x180102F80 (-GetIconLocation@CThumbnailAndIconExtractorClassic@@UEAAJAEBVCPropertyStoreHelper@@IPEAGIPEAHPEA.c)
 *     ?GetTypeFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAW4SuggestionType@1@@Z @ 0x1802204D8 (-GetTypeFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAW4SuggestionType@1@@Z.c)
 *     ?_GetDelegateItem@CAppInstanceFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x1803D0C38 (-_GetDelegateItem@CAppInstanceFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ??$GetAsIDList@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEFAU_ITEMIDLIST@@@Z @ 0x1804E892C (--$GetAsIDList@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEB_ea_1804E892C.c)
 *     IPropertyStore_GetIDList @ 0x18051BD34 (IPropertyStore_GetIDList.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180051470 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180138064 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     CoTaskMemFree_0 @ 0x18013BAE2 (CoTaskMemFree_0.c)
 *     IDListContainerIsConsistent @ 0x180517A74 (IDListContainerIsConsistent.c)
 *     ?_GetIDListFromObject@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180545A84 (-_GetIDListFromObject@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall PropVariantToIDList(unsigned __int16 *a1, LPITEMIDLIST *a2)
{
  unsigned int v4; // r8d
  unsigned int v5; // esi
  unsigned int v6; // r8d
  const ITEMIDLIST *v7; // r10
  const ITEMIDLIST *v8; // r9
  unsigned int v9; // edx
  unsigned int cb; // r11d
  LPITEMIDLIST v11; // rax
  unsigned int v13; // r8d
  unsigned int v14; // r8d
  unsigned int v15; // r8d
  unsigned int v16; // r8d
  unsigned int v17; // r8d
  int v18; // edx
  struct IUnknown *v19; // rcx
  struct IUnknown **v21; // rcx
  __int64 v22; // rax
  const ITEMIDLIST *v23; // rbx
  void *v24; // rcx
  ITEMIDLIST *v25; // rbx
  ULARGE_INTEGER pui; // [rsp+60h] [rbp+30h] BYREF
  IStream *pstm; // [rsp+68h] [rbp+38h] BYREF
  void *pv; // [rsp+70h] [rbp+40h] BYREF

  *a2 = 0LL;
  v4 = *a1;
  v5 = -2147024809;
  if ( v4 <= 0x15 )
  {
    if ( *a1 >= 0x14u )
    {
      if ( *((_QWORD *)a1 + 1) >= 0xFFFFuLL )
        return v5;
      v18 = *((_DWORD *)a1 + 2);
    }
    else
    {
      v13 = v4 - 2;
      if ( v13 )
      {
        v14 = v13 - 1;
        if ( v14 )
        {
          v15 = v14 - 5;
          if ( !v15 )
            return (unsigned int)SHParseDisplayName(*((PCWSTR *)a1 + 1), 0LL, a2, 0, 0LL);
          v16 = v15 - 1;
          if ( !v16 || (v17 = v16 - 4) == 0 )
          {
            v19 = (struct IUnknown *)*((_QWORD *)a1 + 1);
            return (unsigned int)_GetIDListFromObject(v19, (struct _ITEMIDLIST_ABSOLUTE **)a2);
          }
          if ( v17 != 6 )
            return v5;
        }
        v18 = *((_DWORD *)a1 + 2);
        if ( v18 >= 0xFFFF )
          return v5;
      }
      else
      {
        v18 = (__int16)a1[4];
      }
    }
    return (unsigned int)SHGetSpecialFolderLocation(0LL, v18 | 0x8000, a2);
  }
  if ( v4 == 4113 )
  {
    v6 = *((_DWORD *)a1 + 2);
    v7 = (const ITEMIDLIST *)*((_QWORD *)a1 + 2);
    v8 = v7;
    v9 = 2;
    if ( v6 >= 2 )
    {
      do
      {
        if ( v8->mkid.cb < 2u )
          break;
        cb = v8->mkid.cb;
        if ( cb > v6 - v9 )
          break;
        v9 += cb;
        v8 = (const ITEMIDLIST *)((char *)v8 + v8->mkid.cb);
      }
      while ( v9 <= v6 );
      if ( v9 <= v6 && !v8->mkid.cb )
      {
        if ( v7 )
        {
          v11 = ILClone(v7);
          *a2 = v11;
          return v11 == 0LL ? 0x8007000E : 0;
        }
        else
        {
          *a2 = 0LL;
        }
      }
    }
    return v5;
  }
  if ( v4 == 31 )
    return (unsigned int)SHParseDisplayName(*((PCWSTR *)a1 + 1), 0LL, a2, 0, 0LL);
  if ( v4 != 66 )
  {
    if ( v4 == 8209 )
    {
      if ( SafeArrayGetDim(*((SAFEARRAY **)a1 + 1)) != 1 )
        return v5;
      v22 = *((_QWORD *)a1 + 1);
      v23 = *(const ITEMIDLIST **)(v22 + 16);
      if ( !IDListContainerIsConsistent(v23, *(_DWORD *)(v22 + 24)) )
        return v5;
      return (unsigned int)SHILClone((const struct _ITEMIDLIST_RELATIVE *)v23, (struct _ITEMIDLIST_RELATIVE **)a2);
    }
    if ( v4 != 16393 )
      return v5;
    v21 = (struct IUnknown **)*((_QWORD *)a1 + 1);
    if ( !v21 )
      return v5;
    v19 = *v21;
    return (unsigned int)_GetIDListFromObject(v19, (struct _ITEMIDLIST_ABSOLUTE **)a2);
  }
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
        v5 = CTCoAllocPolicy::Alloc(v24, 1, pui.LowPart, &pv);
        if ( (v5 & 0x80000000) == 0 )
        {
          v25 = (ITEMIDLIST *)pv;
          v5 = IStream_Read(pstm, pv, pui.LowPart);
          if ( (v5 & 0x80000000) == 0 )
          {
            v5 = -2147024809;
            if ( IDListContainerIsConsistent(v25, pui.LowPart) )
            {
              *a2 = v25;
              v5 = 0;
              v25 = 0LL;
            }
          }
          CoTaskMemFree_0(v25);
        }
      }
    }
    ((void (__fastcall *)(IStream *))pstm->Release)(pstm);
  }
  return v5;
}
