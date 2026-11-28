/*
 * XREFs of ?_WriteBack@CTopViewDescription@@AEAAJH@Z @ 0x180206D70
 * Callers:
 *     ?SetColumnPropertyList@CTopViewDescription@@UEAAJPEAUIPropertyDescriptionList@@@Z @ 0x180205A00 (-SetColumnPropertyList@CTopViewDescription@@UEAAJPEAUIPropertyDescriptionList@@@Z.c)
 *     ?SetFolderFlags@CTopViewDescription@@UEAAJW4FOLDERFLAGS@@0@Z @ 0x180205BB0 (-SetFolderFlags@CTopViewDescription@@UEAAJW4FOLDERFLAGS@@0@Z.c)
 *     ?SetGroupByProperty@CTopViewDescription@@UEAAJAEBU_tagpropertykey@@H@Z @ 0x180205C20 (-SetGroupByProperty@CTopViewDescription@@UEAAJAEBU_tagpropertykey@@H@Z.c)
 *     ?SetIconSize@CTopViewDescription@@UEAAJI@Z @ 0x180205CE0 (-SetIconSize@CTopViewDescription@@UEAAJI@Z.c)
 *     ?SetSortColumns@CTopViewDescription@@UEAAJPEBUSORTCOLUMN@@I@Z @ 0x180205D30 (-SetSortColumns@CTopViewDescription@@UEAAJPEBUSORTCOLUMN@@I@Z.c)
 *     ?SetStackByProperty@CTopViewDescription@@UEAAJAEBU_tagpropertykey@@@Z @ 0x180205E10 (-SetStackByProperty@CTopViewDescription@@UEAAJAEBU_tagpropertykey@@@Z.c)
 *     ?SetTopViewVersion@CTopViewDescription@@UEAAJI@Z @ 0x180205EB0 (-SetTopViewVersion@CTopViewDescription@@UEAAJI@Z.c)
 *     ?SetViewMode@CTopViewDescription@@UEAAJW4FOLDERLOGICALVIEWMODE@@@Z @ 0x180205F00 (-SetViewMode@CTopViewDescription@@UEAAJW4FOLDERLOGICALVIEWMODE@@@Z.c)
 * Callees:
 *     ?_GetPropertyBag@CTopViewDescription@@AEAAJPEBGKAEBU_GUID@@PEAPEAX@Z @ 0x1800890FC (-_GetPropertyBag@CTopViewDescription@@AEAAJPEBGKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_UpdateRelatedFolderTypes@CTopViewDescription@@AEAAXXZ @ 0x180206C50 (-_UpdateRelatedFolderTypes@CTopViewDescription@@AEAAXXZ.c)
 */

__int64 __fastcall CTopViewDescription::_WriteBack(CTopViewDescription *this, int a2)
{
  const struct _GUID *v3; // r9
  int PropertyBag; // r15d
  IPropertyBag *propBag; // [rsp+30h] [rbp-30h] BYREF
  PWSTR ppszCanonicalName; // [rsp+38h] [rbp-28h] BYREF
  PWSTR v8; // [rsp+40h] [rbp-20h] BYREF
  PWSTR v9; // [rsp+48h] [rbp-18h] BYREF

  if ( a2 )
  {
    AcquireSRWLockExclusive((PSRWLOCK)this + 4);
    *((_DWORD *)this + 27) = 1;
    ReleaseSRWLockExclusive((PSRWLOCK)this + 4);
  }
  AcquireSRWLockShared((PSRWLOCK)this + 4);
  PropertyBag = CTopViewDescription::_GetPropertyBag(this, 0LL, 1u, v3, (void **)&propBag);
  if ( PropertyBag >= 0 )
  {
    PSPropertyBag_WriteStr(propBag, L"Name", (LPCWSTR)this + 56);
    PSPropertyBag_WriteDWORD(propBag, L"Version", *((_DWORD *)this + 158));
    PSPropertyBag_WriteDWORD(propBag, L"LogicalViewMode", *((_DWORD *)this + 289));
    PSPropertyBag_WriteDWORD(propBag, L"IconSize", *((_DWORD *)this + 290));
    PSPropertyBag_WriteDWORD(propBag, L"QueryType", *((_DWORD *)this + 26));
    PSPropertyBag_WriteDWORD(propBag, L"HideFileNames", *((_DWORD *)this + 312));
    PSPropertyBag_WriteDWORD(propBag, L"DateCategorizerInfo", *((_DWORD *)this + 311));
    PSPropertyBag_WriteGUID(propBag, L"ChildViewID", (const GUID *)((char *)this + 88));
    if ( PSGetNameFromPropertyKey((const PROPERTYKEY *const)((char *)this + 1164), &ppszCanonicalName) >= 0 )
    {
      PSPropertyBag_WriteStr(propBag, L"GroupBy", ppszCanonicalName);
      CoTaskMemFree(ppszCanonicalName);
    }
    PSPropertyBag_WriteBOOL(propBag, L"GroupAscending", *((_DWORD *)this + 296));
    if ( PSGetNameFromPropertyKey((const PROPERTYKEY *const)((char *)this + 1224), &v8) >= 0 )
    {
      PSPropertyBag_WriteStr(propBag, L"StackBy", v8);
      CoTaskMemFree(v8);
    }
    if ( PSGetNameFromPropertyKey((const PROPERTYKEY *const)((char *)this + 1252), &v9) >= 0 )
    {
      PSPropertyBag_WriteStr(propBag, L"PrimaryProperty", v9);
      CoTaskMemFree(v9);
    }
    PSPropertyBag_WriteDWORD(propBag, L"PrimarySettings", *((_DWORD *)this + 318));
    PSPropertyBag_WriteStr(propBag, L"ColumnList", *((LPCWSTR *)this + 149));
    PSPropertyBag_WriteStr(propBag, L"SortByList", *((LPCWSTR *)this + 150));
    ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
  }
  ReleaseSRWLockShared((PSRWLOCK)this + 4);
  CTopViewDescription::_UpdateRelatedFolderTypes(this);
  return (unsigned int)PropertyBag;
}
