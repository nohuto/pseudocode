/*
 * XREFs of ?_BrowseInViewFromTL@CExplorerBrowser@@AEAAJKPEAUIStream@@PEAUIBindCtx@@@Z @ 0x180326F34
 * Callers:
 *     ?LoadHistory@CExplorerBrowser@@UEAAJPEAUIStream@@PEAUIBindCtx@@@Z @ 0x1803254A0 (-LoadHistory@CExplorerBrowser@@UEAAJPEAUIStream@@PEAUIBindCtx@@@Z.c)
 *     ?LoadHistoryPosition@CExplorerBrowser@@UEAAJPEAGK@Z @ 0x180325510 (-LoadHistoryPosition@CExplorerBrowser@@UEAAJPEAGK@Z.c)
 *     ?SetPositionCookie@CExplorerBrowser@@UEAAJK@Z @ 0x180326C80 (-SetPositionCookie@CExplorerBrowser@@UEAAJK@Z.c)
 * Callees:
 *     ?_UpdateTravelLog@CExplorerBrowser@@AEAAJHH@Z @ 0x180198280 (-_UpdateTravelLog@CExplorerBrowser@@AEAAJHH@Z.c)
 *     ?_NavigateNotifySuccess@CExplorerBrowser@@AEAAXXZ @ 0x180198368 (-_NavigateNotifySuccess@CExplorerBrowser@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CExplorerBrowser::_BrowseInViewFromTL(
        CExplorerBrowser *this,
        unsigned int a2,
        struct IStream *a3,
        struct IBindCtx *a4)
{
  int updated; // ebx
  __int64 v9; // rcx
  __int64 v10; // rax
  int v11; // eax
  __int64 *v13; // [rsp+30h] [rbp-38h] BYREF

  updated = -2147418113;
  if ( *((_QWORD *)this + 37) )
  {
    updated = CExplorerBrowser::_UpdateTravelLog(this, 1u, 0);
    if ( updated >= 0 )
    {
      v9 = *((_QWORD *)this + 37);
      v13 = 0LL;
      updated = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 **))(*(_QWORD *)v9 + 120LL))(
                  v9,
                  0LL,
                  &GUID_91a565c1_e38f_11d0_94bf_00a0c9055cbf,
                  &v13);
      if ( updated >= 0 )
      {
        v10 = *v13;
        if ( a3 )
          v11 = (*(__int64 (__fastcall **)(__int64 *, struct IStream *, struct IBindCtx *))(v10 + 32))(v13, a3, a4);
        else
          v11 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(v10 + 48))(v13, a2);
        updated = v11;
        (*(void (__fastcall **)(__int64 *))(*v13 + 16))(v13);
        if ( updated >= 0 )
          CExplorerBrowser::_NavigateNotifySuccess(this);
      }
    }
  }
  return (unsigned int)updated;
}
