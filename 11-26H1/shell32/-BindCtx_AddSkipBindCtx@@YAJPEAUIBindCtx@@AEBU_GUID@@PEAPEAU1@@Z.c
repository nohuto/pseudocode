/*
 * XREFs of ?BindCtx_AddSkipBindCtx@@YAJPEAUIBindCtx@@AEBU_GUID@@PEAPEAU1@@Z @ 0x18009A6F8
 * Callers:
 *     ?_HasFiles@CCDBurn@@CAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1802CC6FC (-_HasFiles@CCDBurn@@CAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?GetShellFolder@@YAJPEBGPEAPEAUIShellFolder@@@Z @ 0x180351990 (-GetShellFolder@@YAJPEBGPEAPEAUIShellFolder@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?Release@CDummyUnknown@@UEAAKXZ @ 0x18009AC00 (-Release@CDummyUnknown@@UEAAKXZ.c)
 *     ?SHAddSkipBindCtx@@YAJPEAUIBindCtx@@PEAUIUnknown@@@Z @ 0x18009BDA0 (-SHAddSkipBindCtx@@YAJPEAUIBindCtx@@PEAUIUnknown@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CDummyUnknown@@QEAA@AEBU_GUID@@@Z @ 0x1802C19DC (--0CDummyUnknown@@QEAA@AEBU_GUID@@@Z.c)
 */

__int64 __fastcall BindCtx_AddSkipBindCtx(struct IBindCtx *a1, const struct _GUID *a2, struct IBindCtx **a3)
{
  CDummyUnknown *v5; // rax
  HRESULT BindCtx; // ebx
  CDummyUnknown *v8; // rsi

  v5 = (CDummyUnknown *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 && (v8 = CDummyUnknown::CDummyUnknown(v5, a2)) != 0LL )
  {
    *a3 = 0LL;
    BindCtx = CreateBindCtx(0, a3);
    if ( BindCtx >= 0 )
    {
      BindCtx = SHAddSkipBindCtx(*a3, (struct IUnknown *)(((unsigned __int64)v8 + 8) & -(__int64)(v8 != 0LL)));
      if ( BindCtx < 0 )
        SafeRelease<IUpdatableItemSet>((__int64 *)a3);
    }
    CDummyUnknown::Release(v8);
  }
  else
  {
    BindCtx = -2147024882;
    *a3 = 0LL;
  }
  return (unsigned int)BindCtx;
}
