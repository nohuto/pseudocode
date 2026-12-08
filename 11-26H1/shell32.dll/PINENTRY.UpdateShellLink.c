/*
 * XREFs of ?UpdateShellLink@PINENTRY@@QEAAJXZ
 * Callers:
 *     ?ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z
 *     ?PinShellLink@CPinnedList@@UEAAJPEBGPEAUIShellLinkW@@@Z
 *     ?ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@@PEAPEAU3@@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall PINENTRY::UpdateShellLink(PINENTRY *this)
{
  IUnknown *ppv; // rbx
  HRESULT Instance; // esi

  ppv = (IUnknown *)((char *)this + 8);
  *((_DWORD *)this + 6) = 0;
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 1);
  Instance = CoCreateInstance(
               &CLSID_ShellLink,
               0LL,
               3u,
               &GUID_000214f9_0000_0000_c000_000000000046,
               (LPVOID *)&ppv->lpVtbl);
  if ( Instance >= 0 )
  {
    SetLinkFlags((__int64)ppv->lpVtbl, 0x800000LL, 0x800000LL);
    Instance = (*((__int64 (__fastcall **)(struct IUnknownVtbl *, _QWORD))ppv->lpVtbl->QueryInterface + 5))(
                 ppv->lpVtbl,
                 *(_QWORD *)this);
    if ( Instance < 0 )
    {
      *((_DWORD *)this + 6) = 0;
      SafeRelease<IUpdatableItemSet>(ppv);
    }
  }
  return (unsigned int)Instance;
}
