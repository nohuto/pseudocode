/*
 * XREFs of ?GetDetailsEx@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsValidCategoryPidl@CControlPanelCategoryFolder@@AEAAPEFAUCPCATIDL@@PEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     ?CPL_LoadCategoryDescriptionFromIndex@@YAJHPEAGI@Z
 *     ?CPL_LoadCategoryNameFromIndex@@YAJHPEAGI@Z
 *     ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z
 *     __security_check_cookie
 *     DisplayNameOfW
 *     IsEqualGUID
 */

__int64 __fastcall CControlPanelCategoryFolder::GetDetailsEx(
        CControlPanelCategoryFolder *this,
        const struct _ITEMID_CHILD *a2,
        const struct _tagpropertykey *a3,
        struct tagVARIANT *a4)
{
  unsigned int CategoryNameFromIndex; // r9d
  __int64 v8; // r10
  struct CPCATIDL *v9; // r11
  int v11; // r8d
  __int64 v12; // rax
  BSTR v13; // rax
  __int64 v14; // r11
  int CategoryDescriptionFromIndex; // eax
  __int64 v16; // r11
  LONG v17; // eax
  OLECHAR psz[264]; // [rsp+30h] [rbp-238h] BYREF

  v9 = CControlPanelCategoryFolder::_IsValidCategoryPidl(this, a2);
  if ( !v9 || !v8 )
  {
    return CategoryNameFromIndex;
  }
  v11 = *(_DWORD *)(v8 + 16);
  if ( v11 != 10 )
  {
    if ( v11 == 6 && IsEqualGUID((_QWORD *)v8, &PKEY_Comment) )
    {
      CategoryDescriptionFromIndex = CPL_LoadCategoryDescriptionFromIndex(*(_DWORD *)(v14 + 8), psz);
      goto LABEL_21;
    }
LABEL_15:
    if ( v11 == PKEY_ControlPanel_Category.pid && IsEqualGUID((_QWORD *)v8, &PKEY_ControlPanel_Category) )
    {
      v17 = *(_DWORD *)(v16 + 8);
      a4->vt = 3;
      a4->lVal = v17;
      return 0;
    }
    if ( v11 != 30 || !IsEqualGUID((_QWORD *)v8, &PKEY_ParsingPath) )
    {
      if ( v11 != 100 || !IsEqualGUID((_QWORD *)v8, PKEY_HideInGrepSearch) )
      {
        return CategoryNameFromIndex;
      }
      a4->vt = 11;
      a4->iVal = -1;
      return 0;
    }
    CategoryDescriptionFromIndex = DisplayNameOfW((__int64)this, (const ITEMIDLIST *)a2, 0x8000u, psz, 0x104u);
LABEL_21:
    CategoryNameFromIndex = CategoryDescriptionFromIndex;
    if ( CategoryDescriptionFromIndex >= 0 )
    {
      return (unsigned int)InitVariantFromString(psz, a4);
    }
    return CategoryNameFromIndex;
  }
  v12 = *(_QWORD *)v8 - *(_QWORD *)&PKEY_ItemNameDisplay.fmtid.Data1;
  if ( *(_QWORD *)v8 == *(_QWORD *)&PKEY_ItemNameDisplay.fmtid.Data1 )
  {
    v12 = *(_QWORD *)(v8 + 8) - *(_QWORD *)PKEY_ItemNameDisplay.fmtid.Data4;
  }
  if ( v12 )
  {
    goto LABEL_15;
  }
  CategoryNameFromIndex = CPL_LoadCategoryNameFromIndex(*((_DWORD *)v9 + 2), psz, 260);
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
