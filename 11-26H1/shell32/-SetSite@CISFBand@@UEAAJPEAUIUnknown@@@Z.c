/*
 * XREFs of ?SetSite@CISFBand@@UEAAJPEAUIUnknown@@@Z @ 0x18055A6A0
 * Callers:
 *     ?SetSite@CQuickLinks@@UEAAJPEAUIUnknown@@@Z @ 0x18055CC70 (-SetSite@CQuickLinks@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x1800D7BF0 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?SetSite@CToolBand@@UEAAJPEAUIUnknown@@@Z @ 0x1801ED630 (-SetSite@CToolBand@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?_ReleaseMenuPopup@CISFBand@@IEAAXPEAPEAUIMenuPopup@@@Z @ 0x18055BAEC (-_ReleaseMenuPopup@CISFBand@@IEAAXPEAPEAUIMenuPopup@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CISFBand::SetSite(struct IUnknown **this, struct IUnknown *a2)
{
  __int64 *v3; // rdi
  CISFBand *v5; // rcx
  __int64 v6; // rdx
  _QWORD *v7; // rdi
  struct IUnknown *v8; // rcx

  v3 = (__int64 *)(this + 63);
  if ( SHIsSameObject(this[63], this[62]) )
    SafeRelease<IUpdatableItemSet>(v3);
  else
    CISFBand::_ReleaseMenuPopup(v5, (struct IMenuPopup **)v3);
  CToolBand::SetSite((CToolBand *)this, a2);
  if ( this[1] )
  {
    if ( !this[43] )
      ((void (__fastcall *)(char *, struct IUnknown *))this[13][7].lpVtbl)((char *)this + 104, this[10]);
    v6 = (unsigned __int64)(this + 2) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64);
  }
  else
  {
    v6 = 0LL;
  }
  IUnknown_SetOwner(this[40], v6);
  v7 = this + 68;
  v8 = this[68];
  if ( v8 && ((_DWORD)this[64] & 0x400) != 0 )
    ((void (__fastcall *)(struct IUnknown *, _QWORD))v8->lpVtbl[1].QueryInterface)(v8, 0LL);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 68);
  *((_DWORD *)this + 128) &= ~0x400u;
  if ( this != (struct IUnknown **)-544LL )
  {
    if ( *v7 )
      return 0LL;
    IUnknown_QueryService(
      a2,
      (const GUID *const)&SID_IBandProxy,
      &GUID_924502a7_cc8e_4f60_ae1f_f70c0a2b7a7c,
      (void **)this + 68);
  }
  if ( !*v7
    && CoCreateInstance(&CLSID_ShellBandProxy, 0LL, 1u, &GUID_924502a7_cc8e_4f60_ae1f_f70c0a2b7a7c, (LPVOID *)this + 68) >= 0 )
  {
    (*(void (__fastcall **)(_QWORD, struct IUnknown *))(*(_QWORD *)*v7 + 24LL))(*v7, a2);
    *((_DWORD *)this + 128) |= 0x400u;
  }
  return 0LL;
}
