/*
 * XREFs of ?_SetItemDefaultSave@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z @ 0x180521E9C
 * Callers:
 *     ?_ChangeDefaultSave@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z @ 0x18051F8E8 (-_ChangeDefaultSave@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z.c)
 * Callees:
 *     GetParentAndChildIDListFromItem @ 0x180158508 (GetParentAndChildIDListFromItem.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?FindItemInView@@YAJPEAUIResultsFolderEx@@PEAUIFolderView2@@PEAVCSaveLocationPropertyBag@@PEAUIShellItem@@PEAPEAU4@PEAHPEAK@Z @ 0x18051E114 (-FindItemInView@@YAJPEAUIResultsFolderEx@@PEAUIFolderView2@@PEAVCSaveLocationPropertyBag@@PEAUIS.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CManageLibraryLocationBase::_SetItemDefaultSave(__int64 a1, struct IShellItem *a2, int a3, int a4)
{
  __int64 *v5; // r14
  int ItemInView; // ebx
  int v8; // r8d
  unsigned int v9; // r8d
  __int64 v10; // rax
  LPITEMIDLIST pidl; // [rsp+40h] [rbp-30h] BYREF
  struct IShellItem *v13; // [rsp+48h] [rbp-28h] BYREF
  __int64 v14; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v15; // [rsp+58h] [rbp-18h] BYREF

  v13 = 0LL;
  v15 = 0;
  v5 = (__int64 *)(a1 + 24);
  ItemInView = FindItemInView(
                 *(struct IResultsFolderEx **)(a1 + 344),
                 *(struct IFolderView2 **)(a1 + 352),
                 (struct CSaveLocationPropertyBag *)((a1 + 24) & -(__int64)(a1 != 0)),
                 a2,
                 &v13,
                 0LL,
                 &v15);
  if ( !ItemInView )
  {
    v14 = 0LL;
    pidl = 0LL;
    ItemInView = GetParentAndChildIDListFromItem(v13, (__int64)&GUID_000214e6_0000_0000_c000_000000000046, &v14, &pidl);
    if ( ItemInView >= 0 )
    {
      v8 = 0;
      if ( a4 )
      {
        LOBYTE(v8) = a3 == 1;
        v9 = v15 | (v8 + 1);
      }
      else
      {
        LOBYTE(v8) = a3 == 0;
        v9 = v15 & (v8 + 1);
      }
      v10 = *v5;
      v15 = v9;
      ItemInView = (*(__int64 (__fastcall **)(__int64 *, LPITEMIDLIST))(v10 + 8))(v5, pidl);
      ILFree(pidl);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
    ((void (__fastcall *)(struct IShellItem *))v13->lpVtbl->Release)(v13);
  }
  return (unsigned int)ItemInView;
}
