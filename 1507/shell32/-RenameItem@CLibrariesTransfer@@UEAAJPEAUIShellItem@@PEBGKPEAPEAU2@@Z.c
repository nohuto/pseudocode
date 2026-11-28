/*
 * XREFs of ?RenameItem@CLibrariesTransfer@@UEAAJPEAUIShellItem@@PEBGKPEAPEAU2@@Z @ 0x1804660F0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800DB780 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ReparseItemFromFolderItem @ 0x1804E83DC (ReparseItemFromFolderItem.c)
 *     ??$_GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x1805012A8 (--$_GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CLibrariesTransfer::RenameItem(
        CLibrariesTransfer *this,
        struct IShellItem *a2,
        char *a3,
        unsigned int a4,
        struct IShellItem **a5)
{
  int Related; // esi
  int v10; // r8d
  int v11; // r9d
  BOOL v13[2]; // [rsp+30h] [rbp-D0h] BYREF
  BOOL v14[2]; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v15; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszPath[264]; // [rsp+50h] [rbp-B0h] BYREF

  *a5 = 0LL;
  Related = _GetRelatedItem<IIdentityName>(
              (_DWORD)a2,
              0,
              (_DWORD)a3,
              (unsigned int)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
              (__int64)v14);
  if ( Related >= 0 )
  {
    Related = StringCchCopyW((char *)pszPath, 260LL, a3);
    if ( Related >= 0 )
    {
      PathRemoveExtensionW(pszPath);
      Related = StringCchCatW(pszPath, 260LL, (char *)L".library-ms");
      if ( Related >= 0 )
      {
        Related = (*(__int64 (__fastcall **)(_QWORD, _QWORD, WCHAR *, _QWORD, BOOL *))(**((_QWORD **)this + 2) + 80LL))(
                    *((_QWORD *)this + 2),
                    *(_QWORD *)v14,
                    pszPath,
                    a4,
                    v13);
        if ( Related >= 0 )
        {
          Related = ((__int64 (__fastcall *)(struct IShellItem *, __int64 *))a2->lpVtbl->GetParent)(a2, &v15);
          if ( Related >= 0 )
          {
            Related = ReparseItemFromFolderItem(v13[0], v15, v10, v11, (__int64)a5);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
          }
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v13 + 16LL))(*(_QWORD *)v13);
        }
      }
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v14 + 16LL))(*(_QWORD *)v14);
  }
  return (unsigned int)Related;
}
