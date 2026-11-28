/*
 * XREFs of ?GetOverlayIconIndex@CFolderShortcut@@UEAAJPEFBU_ITEMID_CHILD@@PEAH@Z @ 0x18034DF80
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetFolder@CFolderShortcut@@AEAAJH@Z @ 0x18034FE9C (-_GetFolder@CFolderShortcut@@AEAAJH@Z.c)
 */

__int64 __fastcall CFolderShortcut::GetOverlayIconIndex(struct IUnknown *this, const struct _ITEMID_CHILD *a2, int *a3)
{
  int Folder; // esi
  __int64 v8; // [rsp+20h] [rbp-38h] BYREF

  *a3 = -1;
  Folder = CFolderShortcut::_GetFolder(this - 13, 0);
  if ( Folder >= 0 )
  {
    Folder = (*(__int64 (__fastcall **)(struct IUnknownVtbl *, GUID *, __int64 *))this[7].lpVtbl->QueryInterface)(
               this[7].lpVtbl,
               &GUID_7d688a70_c613_11d0_999b_00c04fd655e1,
               &v8);
    if ( Folder >= 0 )
    {
      Folder = (*(__int64 (__fastcall **)(__int64, const struct _ITEMID_CHILD *, int *))(*(_QWORD *)v8 + 32LL))(
                 v8,
                 a2,
                 a3);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  return (unsigned int)Folder;
}
