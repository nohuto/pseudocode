/*
 * XREFs of ?GetTransfer@CLibrariesFolderBase@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1805A06E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?s_CreateInstance@CLibrariesTransfer@@SAJPEAUITransferSource@@AEBU_GUID@@PEAPEAX@Z @ 0x1805A27D0 (-s_CreateInstance@CLibrariesTransfer@@SAJPEAUITransferSource@@AEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLibrariesFolderBase::GetTransfer(
        CLibrariesFolderBase *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        HWND a3,
        const struct _GUID *a4,
        void **a5)
{
  int Instance; // ebx
  struct ITransferSource *v8; // [rsp+30h] [rbp-28h] BYREF

  v8 = 0LL;
  Instance = (*(__int64 (__fastcall **)(char *, const struct _ITEMIDLIST_RELATIVE *, HWND, GUID *, struct ITransferSource **))(*((_QWORD *)this - 2) + 152LL))(
               (char *)this - 16,
               a2,
               a3,
               &GUID_00adb003_bde9_45c6_8e29_d09f9353e108,
               &v8);
  if ( Instance >= 0 )
  {
    Instance = CLibrariesTransfer::s_CreateInstance(v8, a4, a5);
    ((void (__fastcall *)(struct ITransferSource *))v8->lpVtbl->Release)(v8);
  }
  return (unsigned int)Instance;
}
