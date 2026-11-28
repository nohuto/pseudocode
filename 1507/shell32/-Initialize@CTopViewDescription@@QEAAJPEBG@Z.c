/*
 * XREFs of ?Initialize@CTopViewDescription@@QEAAJPEBG@Z @ 0x180088E68
 * Callers:
 *     ?CTopViewDescription_Create@@YAJAEBU_GUID@@00PEBG0PEAPEAX@Z @ 0x1800BD7BC (-CTopViewDescription_Create@@YAJAEBU_GUID@@00PEBG0PEAPEAX@Z.c)
 * Callees:
 *     ?_InitializeColumnListWithEncryptionOwners@CTopViewDescription@@AEAAJPEBGPEAUIPropertyBag@@@Z @ 0x180088D98 (-_InitializeColumnListWithEncryptionOwners@CTopViewDescription@@AEAAJPEBGPEAUIPropertyBag@@@Z.c)
 *     ?_GetPropertyBag@CTopViewDescription@@AEAAJPEBGKAEBU_GUID@@PEAPEAX@Z @ 0x1800890FC (-_GetPropertyBag@CTopViewDescription@@AEAAJPEBGKAEBU_GUID@@PEAPEAX@Z.c)
 *     SHPropertyBag_ReadBOOLDef @ 0x1800BBA80 (SHPropertyBag_ReadBOOLDef.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CTopViewDescription::Initialize(CTopViewDescription *this, const unsigned __int16 *a2)
{
  RTL_SRWLOCK *v2; // r14
  const struct _GUID *v5; // r9
  HRESULT PropertyBag; // esi
  IPropertyBag *v7; // rcx
  IPropertyBag *propBag; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR value[264]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszName[264]; // [rsp+250h] [rbp+150h] BYREF
  WCHAR v12[264]; // [rsp+460h] [rbp+360h] BYREF

  v2 = (RTL_SRWLOCK *)((char *)this + 32);
  AcquireSRWLockExclusive((PSRWLOCK)this + 4);
  PropertyBag = CTopViewDescription::_GetPropertyBag(this, a2, 0, v5, (void **)&propBag);
  if ( PropertyBag >= 0 )
  {
    v7 = propBag;
    *((_WORD *)this + 56) = 0;
    PropertyBag = PSPropertyBag_ReadStr(v7, L"Name", (LPWSTR)this + 56, 260);
    if ( PropertyBag >= 0 )
    {
      PSPropertyBag_ReadDWORD(propBag, L"Version", (DWORD *)this + 158);
      SHLoadIndirectString((PCWSTR)this + 56, (PWSTR)this + 318, 0x104u, 0LL);
      PSPropertyBag_ReadDWORD(propBag, L"LogicalViewMode", (DWORD *)this + 289);
      PSPropertyBag_ReadDWORD(propBag, L"IconSize", (DWORD *)this + 290);
      PSPropertyBag_ReadDWORD(propBag, L"QueryType", (DWORD *)this + 26);
      PSPropertyBag_ReadDWORD(propBag, L"HideFileNames", (DWORD *)this + 312);
      PSPropertyBag_ReadDWORD(propBag, L"DateCategorizerInfo", (DWORD *)this + 311);
      PSPropertyBag_ReadGUID(propBag, L"ChildViewID", (GUID *)((char *)this + 88));
      if ( PSPropertyBag_ReadStr(propBag, L"GroupBy", value, 260) >= 0 )
        PSGetPropertyKeyFromName(value, (PROPERTYKEY *)((char *)this + 1164));
      SHPropertyBag_ReadBOOLDef(propBag, L"GroupAscending", (char *)this + 1184, 1LL);
      if ( PSPropertyBag_ReadStr(propBag, L"StackBy", pszName, 260) >= 0 )
        PSGetPropertyKeyFromName(pszName, (PROPERTYKEY *)((char *)this + 1224));
      if ( PSPropertyBag_ReadStr(propBag, L"PrimaryProperty", v12, 260) >= 0 )
        PSGetPropertyKeyFromName(v12, (PROPERTYKEY *)((char *)this + 1252));
      PSPropertyBag_ReadDWORD(propBag, L"PrimarySettings", (DWORD *)this + 318);
      if ( (int)CTopViewDescription::_InitializeColumnListWithEncryptionOwners((unsigned __int16 **)this, a2, propBag) < 0 )
        PSPropertyBag_ReadStrAlloc(propBag, L"ColumnList", (PWSTR *)this + 149);
      PSPropertyBag_ReadStrAlloc(propBag, L"SortByList", (PWSTR *)this + 150);
    }
    ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
  }
  ReleaseSRWLockExclusive(v2);
  return (unsigned int)PropertyBag;
}
