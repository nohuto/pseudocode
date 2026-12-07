/*
 * XREFs of ?_GetShellFolder@CFileSource@@AEAAJPEAPEAUIShellFolder@@@Z
 * Callers:
 *     ?_GetAllCandidates@CFileSource@@AEAAJPEAPEAV?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@@Z
 * Callees:
 *     ?_GetShellItem@CFileSource@@AEAAJPEAPEAUIShellItem@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CFileSource::_GetShellFolder(LPCITEMIDLIST *this, struct IShellFolder **a2)
{
  HRESULT ShellItem; // ebx
  struct IShellItem *v5; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  v5 = 0LL;
  ShellItem = CFileSource::_GetShellItem(this, &v5);
  if ( ShellItem >= 0 )
  {
    ShellItem = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, struct IShellFolder **))v5->lpVtbl->BindToHandler)(
                  v5,
                  0LL,
                  &BHID_SFObject,
                  &GUID_000214e6_0000_0000_c000_000000000046,
                  a2);
    ((void (__fastcall *)(struct IShellItem *))v5->lpVtbl->Release)(v5);
  }
  return (unsigned int)ShellItem;
}
