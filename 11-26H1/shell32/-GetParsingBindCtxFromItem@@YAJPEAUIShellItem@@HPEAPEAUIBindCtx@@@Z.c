/*
 * XREFs of ?GetParsingBindCtxFromItem@@YAJPEAUIShellItem@@HPEAPEAUIBindCtx@@@Z @ 0x1800667F0
 * Callers:
 *     ?GetUnaliasedItem@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1800665F4 (-GetUnaliasedItem@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z @ 0x18005D76C (-GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetParsingBindCtxFromItem(struct IShellItem *a1, __int64 a2, struct IBindCtx **a3)
{
  struct IShellItemVtbl *lpVtbl; // rax
  int ParsingBindCtx; // ebx
  __int64 v7; // [rsp+30h] [rbp-30h] BYREF
  __int64 v8; // [rsp+38h] [rbp-28h] BYREF
  LPITEMIDLIST pidl; // [rsp+40h] [rbp-20h] BYREF
  struct IShellFolder2 *v10; // [rsp+48h] [rbp-18h] BYREF

  *a3 = 0LL;
  lpVtbl = a1->lpVtbl;
  pidl = 0LL;
  v10 = 0LL;
  v8 = 0LL;
  ParsingBindCtx = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))lpVtbl->QueryInterface)(
                     a1,
                     &GUID_b3a4b685_b685_4805_99d9_5dead2873236,
                     &v8);
  if ( ParsingBindCtx >= 0 )
  {
    v7 = 0LL;
    ParsingBindCtx = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *, LPITEMIDLIST *))(*(_QWORD *)v8 + 32LL))(
                       v8,
                       0LL,
                       &v7,
                       &pidl);
    if ( ParsingBindCtx >= 0 )
    {
      ParsingBindCtx = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IShellFolder2 **))v7)(
                         v7,
                         &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                         &v10);
      if ( ParsingBindCtx < 0 )
      {
        ILFree(pidl);
        pidl = 0LL;
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    if ( ParsingBindCtx >= 0 )
    {
      ParsingBindCtx = GetParsingBindCtx(v10, (const struct _ITEMID_CHILD *)pidl, 1, a3);
      ((void (__fastcall *)(struct IShellFolder2 *))v10->lpVtbl->Release)(v10);
      ILFree(pidl);
    }
  }
  return (unsigned int)ParsingBindCtx;
}
