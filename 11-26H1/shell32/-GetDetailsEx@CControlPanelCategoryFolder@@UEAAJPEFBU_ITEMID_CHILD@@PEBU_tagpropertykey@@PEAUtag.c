/*
 * XREFs of ?GetDetailsEx@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x18017CC40
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsValidCategoryPidl@CControlPanelCategoryFolder@@AEAAPEFAUCPCATIDL@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800806A0 (-_IsValidCategoryPidl@CControlPanelCategoryFolder@@AEAAPEFAUCPCATIDL@@PEFBU_ITEMIDLIST_RELATIVE@.c)
 *     DisplayNameOfW @ 0x180083CF0 (DisplayNameOfW.c)
 *     IsEqualGUID @ 0x18008E8A0 (IsEqualGUID.c)
 *     ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z @ 0x18014967C (-InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z.c)
 *     ?CPL_LoadCategoryNameFromIndex@@YAJHPEAGI@Z @ 0x18017CFF8 (-CPL_LoadCategoryNameFromIndex@@YAJHPEAGI@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?CPL_LoadCategoryDescriptionFromIndex@@YAJHPEAGI@Z @ 0x180371B20 (-CPL_LoadCategoryDescriptionFromIndex@@YAJHPEAGI@Z.c)
 */

__int64 __fastcall CControlPanelCategoryFolder::GetDetailsEx(
        CControlPanelCategoryFolder *this,
        const struct _ITEMID_CHILD *a2,
        const struct _tagpropertykey *a3,
        struct tagVARIANT *a4)
{
  unsigned int CategoryNameFromIndex; // r9d
  const GUID *v8; // r10
  struct CPCATIDL *v9; // r11
  unsigned int Data1; // r8d
  __int64 v12; // rax
  BSTR v13; // rax
  __int64 v14; // r11
  HRESULT CategoryDescriptionFromIndex; // eax
  __int64 v16; // r11
  LONG v17; // eax
  OLECHAR psz[264]; // [rsp+30h] [rbp-238h] BYREF

  v9 = CControlPanelCategoryFolder::_IsValidCategoryPidl(this, a2);
  if ( !v9 || !v8 )
    return CategoryNameFromIndex;
  Data1 = v8[1].Data1;
  if ( Data1 != 10 )
  {
    if ( Data1 == 6 && IsEqualGUID(v8, &PKEY_Comment.fmtid) )
    {
      CategoryDescriptionFromIndex = CPL_LoadCategoryDescriptionFromIndex(*(_DWORD *)(v14 + 8), psz, Data1);
      goto LABEL_21;
    }
LABEL_15:
    if ( Data1 == 2 && IsEqualGUID(v8, &PKEY_ControlPanel_Category) )
    {
      v17 = *(_DWORD *)(v16 + 8);
      a4->vt = 3;
      a4->lVal = v17;
      return 0;
    }
    if ( Data1 != 30 || !IsEqualGUID(v8, &PKEY_ParsingPath.fmtid) )
    {
      if ( Data1 != 100 || !IsEqualGUID(v8, &PKEY_HideInGrepSearch) )
        return CategoryNameFromIndex;
      a4->vt = 11;
      a4->iVal = -1;
      return 0;
    }
    CategoryDescriptionFromIndex = DisplayNameOfW((__int64)this, (const ITEMIDLIST *)a2, 0x8000u, psz, 0x104u);
LABEL_21:
    CategoryNameFromIndex = CategoryDescriptionFromIndex;
    if ( CategoryDescriptionFromIndex >= 0 )
      return (unsigned int)InitVariantFromString(psz, a4);
    return CategoryNameFromIndex;
  }
  v12 = *(_QWORD *)&v8->Data1 - *(_QWORD *)&PKEY_ItemNameDisplay.fmtid.Data1;
  if ( *(_QWORD *)&v8->Data1 == *(_QWORD *)&PKEY_ItemNameDisplay.fmtid.Data1 )
    v12 = *(_QWORD *)v8->Data4 - *(_QWORD *)PKEY_ItemNameDisplay.fmtid.Data4;
  if ( v12 )
    goto LABEL_15;
  CategoryNameFromIndex = CPL_LoadCategoryNameFromIndex(*((_DWORD *)v9 + 2), psz, 0x104u);
  if ( (CategoryNameFromIndex & 0x80000000) == 0 )
  {
    a4->vt = 8;
    v13 = SysAllocString(psz);
    a4->llVal = (LONGLONG)v13;
    if ( !v13 )
    {
      *(_OWORD *)&a4->vt = 0LL;
      a4->pRecInfo = 0LL;
      return (unsigned int)-2147024882;
    }
    return 0;
  }
  return CategoryNameFromIndex;
}
