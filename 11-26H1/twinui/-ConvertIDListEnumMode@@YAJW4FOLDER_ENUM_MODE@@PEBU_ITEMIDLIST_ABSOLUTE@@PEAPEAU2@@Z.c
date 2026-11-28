/*
 * XREFs of ?ConvertIDListEnumMode@@YAJW4FOLDER_ENUM_MODE@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x1802BC494
 * Callers:
 *     ?GetKnownFolderIdFromItem@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x1802BCF20 (-GetKnownFolderIdFromItem@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 * Callees:
 *     ?_ConvertToViewResultItem@@YAJPEAUIShellItem@@HAEBU_GUID@@PEAPEAX@Z @ 0x1802C09E0 (-_ConvertToViewResultItem@@YAJPEAUIShellItem@@HAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ConvertIDListEnumMode(enum FOLDER_ENUM_MODE a1, const ITEMIDLIST *a2, LPITEMIDLIST *a3)
{
  int v4; // edx
  HRESULT v5; // ebx
  const struct _GUID *v6; // r8
  IUnknown *punk; // [rsp+40h] [rbp+18h] BYREF
  void *ppv; // [rsp+48h] [rbp+20h] BYREF

  *a3 = 0LL;
  ppv = 0LL;
  v5 = SHCreateItemFromIDList(a2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( v5 >= 0 )
  {
    punk = 0LL;
    v5 = _ConvertToViewResultItem((struct IShellItem *)ppv, v4, v6, (void **)&punk);
    if ( v5 >= 0 )
    {
      v5 = SHGetIDListFromObject(punk, a3);
      ((void (__fastcall *)(IUnknown *))punk->Release)(punk);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v5;
}
