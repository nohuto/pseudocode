/*
 * XREFs of ?_AddPurgeItem@CRecycleBinBase@@IEAAJPEBGPEAUIFileOperation@@@Z @ 0x180026808
 * Callers:
 *     ?PurgeAll@CRecycleBinBase@@UEAAJPEAUIFileOperation@@@Z @ 0x180026660 (-PurgeAll@CRecycleBinBase@@UEAAJPEAUIFileOperation@@@Z.c)
 *     ?PurgeItems@CRecycleBinBase@@UEAAJPEBGPEAUIFileOperation@@@Z @ 0x180026790 (-PurgeItems@CRecycleBinBase@@UEAAJPEBGPEAUIFileOperation@@@Z.c)
 *     ?Compact@CRecycleBinBase@@UEAAJXZ @ 0x180028A00 (-Compact@CRecycleBinBase@@UEAAJXZ.c)
 * Callees:
 *     ?_GetShellItem@CRecycleBinBase@@IEAAJPEBGPEAPEAUIShellItem@@@Z @ 0x1800298C0 (-_GetShellItem@CRecycleBinBase@@IEAAJPEBGPEAPEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CRecycleBinBase::_AddPurgeItem(
        CRecycleBinBase *this,
        const unsigned __int16 *a2,
        struct IFileOperation *a3)
{
  int ShellItem; // ebx
  struct IShellItem *v7; // [rsp+20h] [rbp-28h] BYREF

  v7 = 0LL;
  ShellItem = CRecycleBinBase::_GetShellItem(this, a2, &v7);
  if ( ShellItem >= 0 )
  {
    ShellItem = ((__int64 (__fastcall *)(struct IFileOperation *, struct IShellItem *, unsigned __int64))a3->lpVtbl->DeleteItem)(
                  a3,
                  v7,
                  ((unsigned __int64)this + 8) & -(__int64)(this != 0LL));
    ((void (__fastcall *)(struct IShellItem *))v7->lpVtbl->Release)(v7);
  }
  return (unsigned int)ShellItem;
}
