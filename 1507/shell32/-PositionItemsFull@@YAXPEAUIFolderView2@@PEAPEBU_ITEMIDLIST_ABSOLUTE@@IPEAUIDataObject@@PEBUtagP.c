/*
 * XREFs of ?PositionItemsFull@@YAXPEAUIFolderView2@@PEAPEBU_ITEMIDLIST_ABSOLUTE@@IPEAUIDataObject@@PEBUtagPOINT@@@Z @ 0x18042432C
 * Callers:
 *     ?_Drop@CFSDropTargetHelper@@AEAAJXZ @ 0x180425724 (-_Drop@CFSDropTargetHelper@@AEAAJXZ.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18004F2A8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     SHBindToParent @ 0x1800C8A00 (SHBindToParent.c)
 *     ILFindLastID @ 0x1800C9330 (ILFindLastID.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?MoveAndPositionItems@@YAXPEAUIFolderView2@@PEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAUIDataObject@@PEBUtagPOINT@@H@Z @ 0x1804240C0 (-MoveAndPositionItems@@YAXPEAUIFolderView2@@PEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAUIDataO.c)
 */

void __fastcall PositionItemsFull(
        struct IFolderView2 *a1,
        const struct _ITEMIDLIST_ABSOLUTE **a2,
        unsigned int a3,
        struct IDataObject *a4,
        const struct tagPOINT *a5)
{
  __int64 v9; // r14
  _QWORD *v10; // rbx
  signed __int64 v11; // rdi
  HLOCAL hMem; // [rsp+40h] [rbp-58h] BYREF
  void *ppv; // [rsp+48h] [rbp-50h] BYREF

  if ( a3 )
  {
    hMem = 0LL;
    v9 = a3;
    if ( is_mul_ok(a3, 8uLL) && (int)CTLocalAllocPolicy::Alloc(a1, 64, 8LL * a3, &hMem) >= 0 )
    {
      if ( SHBindToParent((LPCITEMIDLIST)*a2, &GUID_000214e6_0000_0000_c000_000000000046, &ppv, 0LL) >= 0 )
      {
        v10 = hMem;
        v11 = (char *)a2 - (_BYTE *)hMem;
        do
        {
          *v10 = ILFindLastID(*(LPCITEMIDLIST *)((char *)v10 + v11));
          ++v10;
          --v9;
        }
        while ( v9 );
        MoveAndPositionItems(a1, (struct IShellFolder *)ppv, (const struct _ITEMID_CHILD *const *)hMem, a3, a4, a5, -1);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      LocalFree(hMem);
    }
  }
}
