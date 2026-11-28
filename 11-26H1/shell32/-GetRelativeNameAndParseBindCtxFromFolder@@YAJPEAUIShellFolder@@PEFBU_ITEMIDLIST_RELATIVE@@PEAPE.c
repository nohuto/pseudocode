/*
 * XREFs of ?GetRelativeNameAndParseBindCtxFromFolder@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAGPEAPEAUIBindCtx@@@Z @ 0x180080700
 * Callers:
 *     ?_AddAllOtherNamespaces@CMergedFolder@@AEAAXPEAPEAU_ITEMID_CHILD@@@Z @ 0x18007EF2C (-_AddAllOtherNamespaces@CMergedFolder@@AEAAXPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_ReparsePidl@CCDBurn@@AEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802CED3C (-_ReparsePidl@CCDBurn@@AEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?SelectAndEditItem@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x180343CA0 (-SelectAndEditItem@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 * Callees:
 *     ?GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z @ 0x18005D76C (-GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x180075F94 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800806E4 (-ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z @ 0x180081238 (-DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x180081324 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?StringCchCatNW@@YAJPEAG_KPEBG1@Z @ 0x180081438 (-StringCchCatNW@@YAJPEAG_KPEBG1@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180084028 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x1801D80EC (-Reset@ShStrW@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall GetRelativeNameAndParseBindCtxFromFolder(
        struct IShellFolder *a1,
        const ITEMIDLIST *a2,
        unsigned __int16 **a3,
        struct IBindCtx **a4)
{
  struct IBindCtx **v4; // rdi
  int ParsingBindCtx; // ebx
  const struct _ITEMIDLIST_RELATIVE *v7; // rax
  const struct _ITEMID_CHILD *v8; // r14
  _WORD *v9; // rcx
  const unsigned __int16 *v10; // r12
  __int64 v11; // rbx
  unsigned int v12; // eax
  unsigned __int64 v13; // r13
  unsigned int v14; // ecx
  unsigned int v15; // edi
  unsigned int v16; // edx
  void *v17; // r15
  __int64 v18; // rdx
  __int64 v19; // rcx
  struct IShellFolder *v23; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 *v24; // [rsp+48h] [rbp-B8h] BYREF
  LPCWSTR lpString; // [rsp+50h] [rbp-B0h] BYREF
  _WORD v26[68]; // [rsp+60h] [rbp-A0h] BYREF
  HLOCAL hMem; // [rsp+E8h] [rbp-18h]
  unsigned __int64 v28; // [rsp+F0h] [rbp-10h]

  v4 = a4;
  *a3 = 0LL;
  *a4 = 0LL;
  v23 = 0LL;
  ParsingBindCtx = ((__int64 (__fastcall *)(struct IShellFolder *, GUID *, struct IShellFolder **))a1->lpVtbl->QueryInterface)(
                     a1,
                     &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                     &v23);
  if ( ParsingBindCtx < 0 )
    return (unsigned int)ParsingBindCtx;
  v26[0] = 0;
  hMem = v26;
  LODWORD(v28) = 65;
  do
  {
    v7 = (const struct _ITEMIDLIST_RELATIVE *)ILCloneFirst(a2);
    v8 = v7;
    if ( !v7 )
    {
      ParsingBindCtx = -2147024882;
      continue;
    }
    lpString = 0LL;
    ParsingBindCtx = DisplayNameOfAsString(v23, v7, 0x8001u, (unsigned __int16 **)&lpString);
    if ( ParsingBindCtx >= 0 )
    {
      v9 = hMem;
      if ( *(_WORD *)hMem )
      {
        ParsingBindCtx = ShStrW::Append((ShStrW *)v26, L"\\", 0xFFFFFFFF);
        if ( ParsingBindCtx < 0 )
          goto LABEL_15;
        v9 = hMem;
      }
      v10 = lpString;
      if ( !lpString )
      {
        ParsingBindCtx = -2147024809;
        goto LABEL_15;
      }
      v11 = -1LL;
      do
        ++v11;
      while ( v9[v11] );
      v12 = lstrlenW(lpString);
      v13 = v12;
      v14 = v28;
      v15 = v28;
      v16 = v11 + v12 + 1;
      if ( v16 > (unsigned int)v28 )
      {
        do
          v15 *= 4;
        while ( v16 > v15 );
      }
      if ( v15 == (_DWORD)v28 )
      {
        v17 = hMem;
      }
      else
      {
        v24 = 0LL;
        ParsingBindCtx = _AllocArray<unsigned short,CTLocalAllocPolicy>((unsigned int)v28, 64LL, v15, &v24);
        if ( ParsingBindCtx < 0 )
          goto LABEL_24;
        v17 = v24;
        ParsingBindCtx = StringCchCopyW(v24, v15, (const unsigned __int16 *)hMem);
        ShStrW::Reset((ShStrW *)v26);
        v14 = v15;
        LODWORD(v28) = v15;
        hMem = v17;
        if ( ParsingBindCtx < 0 )
          goto LABEL_24;
      }
      ParsingBindCtx = StringCchCatNW((unsigned __int16 *)v17, v14, v10, v13);
      if ( ParsingBindCtx >= 0 )
      {
        a2 = (const ITEMIDLIST *)((char *)a2 + a2->mkid.cb);
        if ( (unsigned int)ILIsEmpty((const struct _ITEMIDLIST_RELATIVE *)a2) )
        {
          v4 = a4;
          ParsingBindCtx = GetParsingBindCtx((struct IShellFolder2 *)v23, v8, 1, a4);
LABEL_15:
          CoTaskMemFree((LPVOID)lpString);
          goto LABEL_16;
        }
        v24 = 0LL;
        ParsingBindCtx = ((__int64 (__fastcall *)(struct IShellFolder *, const struct _ITEMID_CHILD *, _QWORD, GUID *, unsigned __int16 **))v23->lpVtbl->BindToObject)(
                           v23,
                           v8,
                           0LL,
                           &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                           &v24);
        if ( ParsingBindCtx >= 0 )
        {
          ((void (__fastcall *)(struct IShellFolder *))v23->lpVtbl->Release)(v23);
          v23 = (struct IShellFolder *)v24;
        }
      }
LABEL_24:
      v4 = a4;
      goto LABEL_15;
    }
LABEL_16:
    ILFree((LPITEMIDLIST)v8);
  }
  while ( !(unsigned int)ILIsEmpty((const struct _ITEMIDLIST_RELATIVE *)a2) && ParsingBindCtx >= 0 );
  if ( ParsingBindCtx >= 0 )
  {
    ParsingBindCtx = _AllocString<CTCoAllocPolicy>(v19, v18, (const WCHAR *)hMem, a3);
    if ( ParsingBindCtx < 0 )
    {
      ((void (__fastcall *)(struct IBindCtx *))(*v4)->lpVtbl->Release)(*v4);
      *v4 = 0LL;
    }
  }
  ((void (__fastcall *)(struct IShellFolder *))v23->lpVtbl->Release)(v23);
  if ( hMem != v26 )
    LocalFree(hMem);
  return (unsigned int)ParsingBindCtx;
}
