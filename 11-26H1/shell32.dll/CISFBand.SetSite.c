/*
 * XREFs of ?SetSite@CISFBand@@UEAAJPEAUIUnknown@@@Z
 * Callers:
 *     ?SetSite@CQuickLinks@@UEAAJPEAUIUnknown@@@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ?_ReleaseMenuPopup@CISFBand@@IEAAXPEAPEAUIMenuPopup@@@Z
 *     ?SetSite@CToolBand@@UEAAJPEAUIUnknown@@@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CISFBand::SetSite(CISFBand *this, struct IUnknown *a2)
{
  IUnknown *v3; // rdi
  CISFBand *v5; // rcx
  __int64 v6; // rdx
  _QWORD *v7; // rdi
  __int64 v8; // rcx

  v3 = (IUnknown *)((char *)this + 504);
  if ( SHIsSameObject(*((struct IUnknown **)this + 63), *((struct IUnknown **)this + 62)) )
  {
    SafeRelease<IUpdatableItemSet>(v3);
  }
  else
  {
    CISFBand::_ReleaseMenuPopup(v5, (struct IMenuPopup **)v3);
  }
  CToolBand::SetSite(this, a2);
  if ( *((_QWORD *)this + 1) )
  {
    if ( !*((_QWORD *)this + 43) )
    {
      (*(void (__fastcall **)(char *, _QWORD))(*((_QWORD *)this + 13) + 56LL))(
        (char *)this + 104,
        *((_QWORD *)this + 10));
    }
    v6 = ((unsigned __int64)this + 16) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64);
  }
  else
  {
    v6 = 0LL;
  }
  IUnknown_SetOwner(*((_QWORD *)this + 40), v6);
  v7 = (_QWORD *)((char *)this + 544);
  v8 = *((_QWORD *)this + 68);
  if ( v8 && (*((_DWORD *)this + 128) & 0x400) != 0 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 24LL))(v8, 0LL);
  }
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 68);
  *((_DWORD *)this + 128) &= ~0x400u;
  if ( this != (CISFBand *)-544LL )
  {
    if ( *v7 )
    {
      return 0LL;
    }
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
