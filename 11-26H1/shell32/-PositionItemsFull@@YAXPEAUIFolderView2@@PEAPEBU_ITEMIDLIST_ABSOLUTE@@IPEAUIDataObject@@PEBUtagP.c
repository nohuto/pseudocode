/*
 * XREFs of ?PositionItemsFull@@YAXPEAUIFolderView2@@PEAPEBU_ITEMIDLIST_ABSOLUTE@@IPEAUIDataObject@@PEBUtagPOINT@@@Z @ 0x18048616C
 * Callers:
 *     ?_Drop@CFSDropTargetHelper@@AEAAJXZ @ 0x180486AD4 (-_Drop@CFSDropTargetHelper@@AEAAJXZ.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18005CB88 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x1800E8498 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?MoveAndPositionItems@@YAXPEAUIFolderView2@@PEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAUIDataObject@@PEBUtagPOINT@@H@Z @ 0x1801C5324 (-MoveAndPositionItems@@YAXPEAUIFolderView2@@PEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAUIDataO.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall PositionItemsFull(
        struct IFolderView2 *a1,
        const ITEMIDLIST **a2,
        unsigned int a3,
        struct IDataObject *a4,
        const struct tagPOINT *a5)
{
  void *v9; // rcx
  const ITEMIDLIST *v10; // rcx
  HRESULT v11; // eax
  const struct _ITEMID_CHILD **v12; // r14
  unsigned int v13; // edi
  __int64 v14; // rbx
  LPITEMIDLIST ID; // rax
  HLOCAL hMem; // [rsp+40h] [rbp-68h] BYREF
  void *ppv; // [rsp+48h] [rbp-60h] BYREF

  if ( a3 )
  {
    hMem = 0LL;
    ppv = 0LL;
    if ( (int)ULongLongMult(a3, 8uLL, (unsigned __int64 *)&ppv) >= 0
      && (int)CTLocalAllocPolicy::Alloc(v9, 64, (SIZE_T)ppv, &hMem) >= 0 )
    {
      v10 = *a2;
      ppv = 0LL;
      v11 = SHBindToParent(v10, &GUID_000214e6_0000_0000_c000_000000000046, &ppv, 0LL);
      v12 = (const struct _ITEMID_CHILD **)hMem;
      if ( v11 >= 0 )
      {
        v13 = 0;
        do
        {
          v14 = v13;
          ID = ILFindLastID(a2[v13++]);
          v12[v14] = (const struct _ITEMID_CHILD *)ID;
        }
        while ( v13 < a3 );
        MoveAndPositionItems(a1, (struct IShellFolder *)ppv, v12, a3, a4, a5, -1);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      LocalFree(v12);
    }
  }
}
