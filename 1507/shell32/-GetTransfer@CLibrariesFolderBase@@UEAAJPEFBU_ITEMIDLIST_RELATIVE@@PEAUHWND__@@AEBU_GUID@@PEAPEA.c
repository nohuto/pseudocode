/*
 * XREFs of ?GetTransfer@CLibrariesFolderBase@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180465930
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?s_CreateInstance@CLibrariesTransfer@@SAJPEAUITransferSource@@AEBU_GUID@@PEAPEAX@Z @ 0x1804675A0 (-s_CreateInstance@CLibrariesTransfer@@SAJPEAUITransferSource@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CLibrariesFolderBase::GetTransfer(
        CLibrariesFolderBase *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        HWND a3,
        const struct _GUID *a4,
        void **a5)
{
  int Instance; // esi
  BOOL v8[2]; // [rsp+30h] [rbp-48h] BYREF

  Instance = (*(__int64 (__fastcall **)(char *, const struct _ITEMIDLIST_RELATIVE *, HWND, GUID *, BOOL *))(*((_QWORD *)this - 2) + 152LL))(
               (char *)this - 16,
               a2,
               a3,
               &GUID_00adb003_bde9_45c6_8e29_d09f9353e108,
               v8);
  if ( Instance >= 0 )
  {
    Instance = CLibrariesTransfer::s_CreateInstance(*(struct ITransferSource **)v8, a4, a5);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v8 + 16LL))(*(_QWORD *)v8);
  }
  return (unsigned int)Instance;
}
