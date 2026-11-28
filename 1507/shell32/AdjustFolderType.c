/*
 * XREFs of AdjustFolderType @ 0x1804FE4D0
 * Callers:
 *     ?_BuildAutoList@CTryHarderItemPinnedLibrary@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x18022C88C (-_BuildAutoList@CTryHarderItemPinnedLibrary@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     CreateSearchOnAnyFolder @ 0x1804F6458 (CreateSearchOnAnyFolder.c)
 * Callees:
 *     SHGetFolderTypeDescription @ 0x180064EE0 (SHGetFolderTypeDescription.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall AdjustFolderType(struct _GUID *a1, __int64 a2, __int64 a3, struct _GUID *a4)
{
  __int64 result; // rax
  IUnknown *ppunk; // [rsp+20h] [rbp-40h] BYREF
  IUnknown *punk; // [rsp+28h] [rbp-38h] BYREF
  GUID v8; // [rsp+30h] [rbp-30h] BYREF
  struct _GUID v9; // [rsp+40h] [rbp-20h] BYREF

  *a4 = *a1;
  v8 = FOLDERTYPEID_Invalid;
  if ( (int)SHGetFolderTypeDescription(a1, &GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80, (void **)&ppunk) >= 0 )
  {
    while ( ((int (__fastcall *)(IUnknown *, struct _GUID *))ppunk->lpVtbl[1].QueryInterface)(ppunk, &v9) >= 0
         && (int)SHGetFolderTypeDescription(&v9, &GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80, (void **)&punk) >= 0 )
    {
      IUnknown_Set(&ppunk, punk);
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    ((void (__fastcall *)(IUnknown *, const wchar_t *, GUID *))ppunk->lpVtbl[1].AddRef)(ppunk, L"SearchResults", &v8);
    ((void (__fastcall *)(IUnknown *))ppunk->lpVtbl->Release)(ppunk);
  }
  result = *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 - *(_QWORD *)&v8.Data1;
  if ( *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 == *(_QWORD *)&v8.Data1 )
    result = *(_QWORD *)FOLDERTYPEID_Invalid.Data4 - *(_QWORD *)v8.Data4;
  if ( result )
    *a4 = v8;
  return result;
}
