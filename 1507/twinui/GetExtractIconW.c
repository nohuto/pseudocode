/*
 * XREFs of GetExtractIconW @ 0x180102DC8
 * Callers:
 *     ?GetIconForShellItemFromExtractIcon@@YAJPEAUIShellItem@@UtagSIZE@@PEAPEAUHICON__@@@Z @ 0x180102A60 (-GetIconForShellItemFromExtractIcon@@YAJPEAUIShellItem@@UtagSIZE@@PEAPEAUHICON__@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CExtractIconWForA@@QEAA@PEAUIExtractIconA@@@Z @ 0x1805A9460 (--0CExtractIconWForA@@QEAA@PEAUIExtractIconA@@@Z.c)
 */

__int64 __fastcall GetExtractIconW(IShellFolder *psfParent, LPCITEMIDLIST pidl, __int64 a3, _QWORD *a4)
{
  char *v4; // r14
  signed int v7; // esi
  CExtractIconWForA *v9; // rax
  CExtractIconWForA *v10; // rax
  struct IExtractIconA *v11; // [rsp+40h] [rbp-10h] BYREF
  void *v12; // [rsp+48h] [rbp-8h] BYREF
  LPCITEMIDLIST v13; // [rsp+88h] [rbp+38h] BYREF
  char *v14; // [rsp+98h] [rbp+48h] BYREF

  v13 = pidl;
  v4 = 0LL;
  v14 = 0LL;
  if ( !pidl )
  {
    v7 = ((__int64 (__fastcall *)(IShellFolder *, _QWORD, _QWORD, _QWORD, GUID *, _QWORD, char **))psfParent->lpVtbl->GetUIObjectOf)(
           psfParent,
           0LL,
           0LL,
           0LL,
           &GUID_000214fa_0000_0000_c000_000000000046,
           0LL,
           &v14);
    goto LABEL_4;
  }
  if ( SHCreateItemWithParent(0LL, psfParent, pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v12) >= 0 )
  {
    v11 = 0LL;
    v7 = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, char **))(*(_QWORD *)v12 + 24LL))(
           v12,
           0LL,
           &BHID_ThumbnailHandler,
           &GUID_000214fa_0000_0000_c000_000000000046,
           &v14);
    v11 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
LABEL_4:
    if ( v7 >= 0 && v14 )
      goto LABEL_6;
  }
  v11 = 0LL;
  v7 = ((__int64 (__fastcall *)(IShellFolder *, _QWORD, bool, unsigned __int64, GUID *, _QWORD, struct IExtractIconA **))psfParent->lpVtbl->GetUIObjectOf)(
         psfParent,
         0LL,
         v13 != 0LL,
         (unsigned __int64)&v13 & -(__int64)(v13 != 0LL),
         &GUID_000214eb_0000_0000_c000_000000000046,
         0LL,
         &v11);
  if ( v7 >= 0 )
  {
    if ( v11 )
    {
      v9 = (CExtractIconWForA *)operator new(0x128uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v9 )
        v10 = CExtractIconWForA::CExtractIconWForA(v9, v11);
      else
        v10 = 0LL;
      if ( v10 )
        v4 = (char *)v10 + 8;
      v14 = v4;
      v7 = v4 == 0LL ? 0x8007000E : 0;
      ((void (__fastcall *)(struct IExtractIconA *))v11->lpVtbl[1].GetIconLocation)(v11);
    }
    else
    {
      v7 = -2147467259;
    }
  }
LABEL_6:
  *a4 = v14;
  return (unsigned int)v7;
}
