/*
 * XREFs of ?BindCtx_AddSkipBindCtx@@YAJPEAUIBindCtx@@AEBU_GUID@@PEAPEAU1@@Z
 * Callers:
 *     ?_HasFiles@CCDBurn@@CAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z
 *     ?GetShellFolder@@YAJPEBGPEAPEAUIShellFolder@@@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ??0CDummyUnknown@@QEAA@AEBU_GUID@@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Release@CDummyUnknown@@UEAAKXZ
 *     ?SHAddSkipBindCtx@@YAJPEAUIBindCtx@@PEAUIUnknown@@@Z
 */

__int64 __fastcall BindCtx_AddSkipBindCtx(struct IBindCtx *a1, const struct _GUID *a2, struct IBindCtx **a3)
{
  CDummyUnknown *v5; // rax
  int BindCtx; // ebx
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
      {
        SafeRelease<IUpdatableItemSet>((IUnknown *)a3);
      }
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
