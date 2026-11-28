/*
 * XREFs of ?_AddItemToView@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z @ 0x18051F5A8
 * Callers:
 *     ?_HandleAddLocationHelper@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z @ 0x1805203A4 (-_HandleAddLocationHelper@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z.c)
 *     ?_PopulateLocationExplorer@CManageLibraryLocationBase@@IEAAJXZ @ 0x180521928 (-_PopulateLocationExplorer@CManageLibraryLocationBase@@IEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?FindItemInView@@YAJPEAUIResultsFolderEx@@PEAUIFolderView2@@PEAVCSaveLocationPropertyBag@@PEAUIShellItem@@PEAPEAU4@PEAHPEAK@Z @ 0x18051E114 (-FindItemInView@@YAJPEAUIResultsFolderEx@@PEAUIFolderView2@@PEAVCSaveLocationPropertyBag@@PEAUIS.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CManageLibraryLocationBase::_AddItemToView(CManageLibraryLocationBase *this, struct IShellItem *a2)
{
  struct CSaveLocationPropertyBag *v4; // rbp
  int ItemInView; // ebx
  struct IFolderView2 *v7; // rdx
  struct IResultsFolderEx *v8; // rcx
  struct IShellItem *v9; // [rsp+40h] [rbp-38h] BYREF
  struct IShellItem *v10; // [rsp+48h] [rbp-30h] BYREF

  v10 = 0LL;
  v4 = (struct CSaveLocationPropertyBag *)(((unsigned __int64)this + 24) & -(__int64)(this != 0LL));
  ItemInView = FindItemInView(
                 *((struct IResultsFolderEx **)this + 43),
                 *((struct IFolderView2 **)this + 44),
                 v4,
                 a2,
                 &v10,
                 0LL,
                 0LL);
  if ( !ItemInView )
  {
    ((void (__fastcall *)(struct IShellItem *))v10->lpVtbl->Release)(v10);
    return 1LL;
  }
  if ( ItemInView == 1 )
  {
    ItemInView = (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *))(**((_QWORD **)this + 43) + 24LL))(
                   *((_QWORD *)this + 43),
                   a2);
    if ( ItemInView < 0 )
      return (unsigned int)ItemInView;
    v7 = (struct IFolderView2 *)*((_QWORD *)this + 44);
    v8 = (struct IResultsFolderEx *)*((_QWORD *)this + 43);
    v9 = 0LL;
    if ( (unsigned int)FindItemInView(v8, v7, v4, a2, &v9, 0LL, 0LL) )
      return (unsigned int)-2147467259;
    ItemInView = (*(__int64 (__fastcall **)(CManageLibraryLocationBase *, struct IShellItem *))(*(_QWORD *)this + 104LL))(
                   this,
                   v9);
    ((void (__fastcall *)(struct IShellItem *))v9->lpVtbl->Release)(v9);
  }
  if ( ItemInView >= 0 )
    return 0LL;
  return (unsigned int)ItemInView;
}
