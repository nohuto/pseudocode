/*
 * XREFs of ?_EnsureTrackEvents@CExplorerBrowser@@AEAAJXZ
 * Callers:
 *     ?_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z
 *     ?Destroy@CExplorerBrowser@@UEAAJXZ
 *     ?QueryService@CExplorerBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ??0CPerfTrackProvider@@QEAA@PEAUIBrowserTrackEventsCallback@@@Z
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z
 *     ?SetExplorerReadyCallback@CPerfTrackProvider@@QEAAXPEAUHWND__@@I@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CExplorerBrowser::_EnsureTrackEvents(IUnknown **this)
{
  CPerfTrackProvider *v2; // rax
  HWND v3; // rdx
  void *ppvOut; // [rsp+28h] [rbp-20h] BYREF

  if ( !this[151] )
  {
    ppvOut = 0LL;
    IUnknown_QueryService(
      this[15],
      &IID_IBrowserTrackEventsCallback,
      &GUID_3934e4c2_8143_4e4c_a1dc_718f8563f337,
      &ppvOut);
    v2 = (CPerfTrackProvider *)wil::details::heap_allocator::allocate(0x78uLL);
    if ( v2 )
    {
      v2 = CPerfTrackProvider::CPerfTrackProvider(v2, (struct IBrowserTrackEventsCallback *)ppvOut);
    }
    this[151] = (IUnknown *)v2;
    if ( v2 )
    {
      v3 = (HWND)this[56];
      if ( v3 )
      {
        CPerfTrackProvider::SetExplorerReadyCallback(v2, v3, 0x401u);
      }
    }
    SafeRelease<IUpdatableItemSet>((IUnknown *)&ppvOut);
  }
  return this[151] == 0LL ? 0x8007000E : 0;
}
