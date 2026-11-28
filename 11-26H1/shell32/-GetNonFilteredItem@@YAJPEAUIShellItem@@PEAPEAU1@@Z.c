/*
 * XREFs of ?GetNonFilteredItem@@YAJPEAUIShellItem@@PEAPEAU1@@Z @ 0x180366808
 * Callers:
 *     ?_EnsureTopViewInfo@CTopViewCommand@@AEAAJXZ @ 0x180368420 (-_EnsureTopViewInfo@CTopViewCommand@@AEAAJXZ.c)
 *     ?_OnRestoreDefault@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1803687E0 (-_OnRestoreDefault@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     GetParentAndChildIDListFromItem @ 0x180158508 (GetParentAndChildIDListFromItem.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetNonFilteredItem(struct IShellItem *a1, struct IShellItem **a2)
{
  int ParentAndChildIDListFromItem; // ebx
  int v4; // eax
  IUnknown *punk; // [rsp+30h] [rbp-30h] BYREF
  LPITEMIDLIST pidl; // [rsp+38h] [rbp-28h] BYREF
  __int64 v8; // [rsp+40h] [rbp-20h] BYREF
  int v9; // [rsp+48h] [rbp-18h] BYREF
  int v10; // [rsp+4Ch] [rbp-14h] BYREF

  *a2 = 0LL;
  punk = 0LL;
  pidl = 0LL;
  ParentAndChildIDListFromItem = GetParentAndChildIDListFromItem(
                                   a1,
                                   (__int64)&GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
                                   &punk,
                                   &pidl);
  if ( ParentAndChildIDListFromItem >= 0 )
  {
    v9 = 0;
    ParentAndChildIDListFromItem = ((__int64 (__fastcall *)(IUnknown *, LPITEMIDLIST, int *))punk->lpVtbl[7].QueryInterface)(
                                     punk,
                                     pidl,
                                     &v9);
    if ( ParentAndChildIDListFromItem >= 0 )
    {
      if ( v9 == 2 )
      {
        v8 = 0LL;
        if ( ((int (__fastcall *)(IUnknown *, LPITEMIDLIST, _QWORD, GUID *, __int64 *))punk->lpVtbl[1].Release)(
               punk,
               pidl,
               0LL,
               &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
               &v8) < 0 )
          goto LABEL_11;
        ParentAndChildIDListFromItem = 0;
        v10 = 0;
        if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v8 + 72LL))(v8, &v10) >= 0 )
        {
          v4 = 0;
          if ( (v10 & 1) != 0 )
            v4 = -2147467259;
          ParentAndChildIDListFromItem = v4;
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
        if ( ParentAndChildIDListFromItem >= 0 )
LABEL_11:
          ParentAndChildIDListFromItem = SHGetItemFromObject(
                                           punk,
                                           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                           (void **)a2);
      }
      else
      {
        ParentAndChildIDListFromItem = -2147467259;
      }
    }
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    ILFree(pidl);
  }
  return (unsigned int)ParentAndChildIDListFromItem;
}
