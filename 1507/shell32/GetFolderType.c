/*
 * XREFs of GetFolderType @ 0x180087AC4
 * Callers:
 *     ?_GetFolderType@CFSFolder@@IEAA?AU_GUID@@XZ @ 0x1800612DC (-_GetFolderType@CFSFolder@@IEAA-AU_GUID@@XZ.c)
 *     ?_FillTemplateComboBox@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x180250198 (-_FillTemplateComboBox@CFolderCustomize@@AEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     ?GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z @ 0x18002EA94 (-GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z.c)
 *     SHCreateItemFromIDList @ 0x180048EB0 (SHCreateItemFromIDList.c)
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x180069C44 (-Release@CMountPoint@@QEAAKXZ.c)
 *     SHGetFolderTypeFromCanonicalName @ 0x180087EB0 (SHGetFolderTypeFromCanonicalName.c)
 *     PathComparePaths @ 0x180088010 (PathComparePaths.c)
 *     GetCachedIniForFolder @ 0x1800BDD50 (GetCachedIniForFolder.c)
 *     GetFolderString @ 0x1800BE214 (GetFolderString.c)
 *     ??$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z @ 0x1800EFF4C (--$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?CachedIsOfflineAvailable@@YAHPEAUIShellItem2@@PEAUIPropertyBag@@@Z @ 0x1802045EC (-CachedIsOfflineAvailable@@YAHPEAUIShellItem2@@PEAUIPropertyBag@@@Z.c)
 *     ?ShouldUseStorageProviderViews@@YA_NPEBG@Z @ 0x180206190 (-ShouldUseStorageProviderViews@@YA_NPEBG@Z.c)
 */

GUID *__fastcall GetFolderType(GUID *value, IUnknown *a2, const WCHAR *a3, const ITEMIDLIST *a4)
{
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  unsigned int DriveNumberW; // eax
  CMountPoint *v12; // rdi
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  int v19; // ebx
  _BYTE *v20; // rdi
  bool v21; // al
  const GUID *v22; // rcx
  struct IShellItem2 *v23; // [rsp+30h] [rbp-D0h] BYREF
  IPropertyBag *propBag; // [rsp+38h] [rbp-C8h] BYREF
  BOOL SecuritySet[2]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR valuea[264]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR String2[264]; // [rsp+260h] [rbp+160h] BYREF

  *value = FOLDERTYPEID_Invalid;
  propBag = 0LL;
  SHGetViewStatePropertyBag(a4, L"Shell", 5u, &GUID_55272a00_42cb_11ce_8135_00aa004bb851, (void **)&propBag);
  v8 = *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 - *(_QWORD *)&value->Data1;
  if ( *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 == *(_QWORD *)&value->Data1 )
    v8 = *(_QWORD *)FOLDERTYPEID_Invalid.Data4 - *(_QWORD *)value->Data4;
  if ( !v8 )
  {
    if ( propBag )
    {
      valuea[0] = 0;
      PSPropertyBag_ReadStr(propBag, L"FolderType", valuea, 260);
      if ( valuea[0] )
        SHGetFolderTypeFromCanonicalName(valuea, value);
    }
  }
  v9 = *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 - *(_QWORD *)&value->Data1;
  if ( *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 == *(_QWORD *)&value->Data1 )
    v9 = *(_QWORD *)FOLDERTYPEID_Invalid.Data4 - *(_QWORD *)value->Data4;
  if ( !v9
    && PathIsNetworkPathW(a3)
    && SHCreateItemFromIDList(a4, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)&v23) >= 0 )
  {
    if ( !(unsigned int)CachedIsOfflineAvailable(v23, propBag) )
      *value = FOLDERTYPEID_Generic;
    ((void (__fastcall *)(struct IShellItem2 *))v23->lpVtbl->Release)(v23);
  }
  v10 = *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 - *(_QWORD *)&value->Data1;
  if ( *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 == *(_QWORD *)&value->Data1 )
    v10 = *(_QWORD *)FOLDERTYPEID_Invalid.Data4 - *(_QWORD *)value->Data4;
  if ( !v10 )
  {
    DriveNumberW = PathGetDriveNumberW(a3);
    if ( (int)CMountPoint::GetMountPoint(DriveNumberW, (struct CMountPoint **)SecuritySet) >= 0 )
    {
      v12 = *(CMountPoint **)SecuritySet;
      if ( (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 440LL))(*(_QWORD *)SecuritySet)
        || (*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)v12 + 368LL))(v12)
        || (*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)v12 + 392LL))(v12) )
      {
        *value = FOLDERTYPEID_Generic;
      }
      CMountPoint::Release(v12);
    }
  }
  v13 = *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 - *(_QWORD *)&value->Data1;
  if ( *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 == *(_QWORD *)&value->Data1 )
    v13 = *(_QWORD *)FOLDERTYPEID_Invalid.Data4 - *(_QWORD *)value->Data4;
  if ( !v13 && !PathIsRootW(a3) && (int)GetCachedIniForFolder(a2, a4) >= 0 )
  {
    if ( (unsigned int)GetFolderString(v23, L"ViewState", L"FolderType", valuea, 260) )
      SHGetFolderTypeFromCanonicalName(valuea, value);
    ((void (__fastcall *)(struct IShellItem2 *))v23->lpVtbl->Release)(v23);
  }
  v14 = *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 - *(_QWORD *)&value->Data1;
  if ( *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 == *(_QWORD *)&value->Data1 )
    v14 = *(_QWORD *)FOLDERTYPEID_Invalid.Data4 - *(_QWORD *)value->Data4;
  if ( !v14 )
  {
    if ( propBag )
    {
      valuea[0] = 0;
      PSPropertyBag_ReadStr(propBag, L"SniffedFolderType", valuea, 260);
      if ( valuea[0] )
        SHGetFolderTypeFromCanonicalName(valuea, value);
    }
  }
  v15 = *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 - *(_QWORD *)&value->Data1;
  if ( *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 == *(_QWORD *)&value->Data1 )
    v15 = *(_QWORD *)FOLDERTYPEID_Invalid.Data4 - *(_QWORD *)value->Data4;
  if ( !v15 )
  {
    v19 = 0;
    v20 = &unk_18063A2D0;
    while ( (int)SHGetFolderPathEx(*((_QWORD *)v20 - 2), 0x4000LL, 0LL, String2, 260) < 0
         || (((4 * (~*v20 & 2)) | 2) & (unsigned int)PathComparePaths(String2, a3)) == 0 )
    {
      ++v19;
      v20 += 24;
      if ( (unsigned __int64)v19 >= 9 )
        goto LABEL_28;
    }
    *value = **(&off_18063A2C8 + 3 * v19);
  }
LABEL_28:
  v16 = *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 - *(_QWORD *)&value->Data1;
  if ( *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 == *(_QWORD *)&value->Data1 )
    v16 = *(_QWORD *)FOLDERTYPEID_Invalid.Data4 - *(_QWORD *)value->Data4;
  if ( !v16 && propBag && PSPropertyBag_ReadGUID(propBag, L"KnownFolderDerivedFolderType", value) < 0 )
  {
    if ( CoCreateInstance(
           &CLSID_KnownFolderManager,
           0LL,
           1u,
           &GUID_8be2d872_86aa_4d47_b776_32cca40c7018,
           (LPVOID *)SecuritySet) >= 0 )
    {
      if ( (*(int (__fastcall **)(_QWORD, const WCHAR *, __int64, struct IShellItem2 **))(**(_QWORD **)SecuritySet + 80LL))(
             *(_QWORD *)SecuritySet,
             a3,
             1LL,
             &v23) >= 0 )
      {
        ((void (__fastcall *)(struct IShellItem2 *, GUID *))v23->lpVtbl->GetPropertyStoreWithCreateObject)(v23, value);
        ((void (__fastcall *)(struct IShellItem2 *))v23->lpVtbl->Release)(v23);
      }
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
    }
    PSPropertyBag_WriteGUID(propBag, L"KnownFolderDerivedFolderType", value);
  }
  SafeRelease<IPropertyBag>(&propBag);
  v17 = *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 - *(_QWORD *)&value->Data1;
  if ( *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 == *(_QWORD *)&value->Data1 )
    v17 = *(_QWORD *)FOLDERTYPEID_Invalid.Data4 - *(_QWORD *)value->Data4;
  if ( !v17 )
  {
    v21 = ShouldUseStorageProviderViews(a3);
    v22 = &FOLDERTYPEID_StorageProviderGeneric;
    if ( !v21 )
      v22 = &FOLDERTYPEID_Generic;
    *value = *v22;
  }
  return value;
}
