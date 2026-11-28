/*
 * XREFs of ?CreateViewObject@CPublishedItemsFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1800FD060
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnCreateViewObject@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1800FCC44 (-_OnCreateViewObject@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEAUHWND__@@AEBU_GUID@@PEAPEAX.c)
 */

__int64 __fastcall CPublishedItemsFolder::CreateViewObject(
        CPublishedItemsFolder *this,
        HWND a2,
        const struct _GUID *a3,
        void **a4)
{
  return CLibrariesFolderBase::_OnCreateViewObject((CPublishedItemsFolder *)((char *)this - 32), 0LL, a2, a3, a4);
}
