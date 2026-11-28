/*
 * XREFs of ?CanDoNewFolderInFolder@@YAHPEAUIShellItem@@@Z @ 0x180162E70
 * Callers:
 *     CanDoNewFolderInFolderFromSite @ 0x18015D448 (CanDoNewFolderInFolderFromSite.c)
 *     ?_OnPidlNavigation@CBrowseForFolder@@AEAAJPEAUIShellItem@@K@Z @ 0x18032C678 (-_OnPidlNavigation@CBrowseForFolder@@AEAAJPEAUIShellItem@@K@Z.c)
 * Callees:
 *     ?DoesTopViewSupportNewFolders@@YAHPEAUIShellItem@@@Z @ 0x180162F90 (-DoesTopViewSupportNewFolders@@YAHPEAUIShellItem@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CanDoNewFolderInFolder(struct IShellItem *a1)
{
  unsigned int v2; // edi
  HRESULT (__stdcall *BindToHandler)(IShellItem *, IBindCtx *, const GUID *const, const IID *const, void **); // rax
  int v4; // ebp
  struct IShellItemVtbl *lpVtbl; // rax
  int v7; // ebx
  int v8; // [rsp+50h] [rbp+8h] BYREF
  __int64 v9; // [rsp+58h] [rbp+10h] BYREF
  __int64 v10; // [rsp+60h] [rbp+18h] BYREF

  v2 = 0;
  BindToHandler = a1->lpVtbl->BindToHandler;
  v9 = 0LL;
  if ( ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))BindToHandler)(
         a1,
         0LL,
         &BHID_SFViewObject,
         &GUID_24d16ee5_10f5_4de3_8766_d23779ba7a6d,
         &v9) < 0
    || (v7 = (*(__int64 (__fastcall **)(__int64, const WCHAR *))(*(_QWORD *)v9 + 24LL))(v9, L"Folder"),
        v4 = v7 == 0,
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9),
        !v7) )
  {
    v4 = DoesTopViewSupportNewFolders(a1);
  }
  v10 = 0LL;
  if ( v4
    && ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))a1->lpVtbl->BindToHandler)(
         a1,
         0LL,
         &BHID_Transfer,
         &GUID_48addd32_3ca5_4124_abe3_b5a72531b207,
         &v10) >= 0 )
  {
    lpVtbl = a1->lpVtbl;
    v8 = 0;
    if ( ((int (__fastcall *)(struct IShellItem *, __int64, int *))lpVtbl->GetAttributes)(a1, 262152LL, &v8) >= 0
      && v8 == 8 )
    {
      v2 = 1;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return v2;
}
