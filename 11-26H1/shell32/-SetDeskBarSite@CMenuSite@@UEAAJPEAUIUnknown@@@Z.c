/*
 * XREFs of ?SetDeskBarSite@CMenuSite@@UEAAJPEAUIUnknown@@@Z @ 0x18055E810
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?Release@CMenuSite@@UEAAKXZ @ 0x18055E770 (-Release@CMenuSite@@UEAAKXZ.c)
 *     ?_CacheSubActiveBand@CMenuSite@@IEAAXPEAUIUnknown@@@Z @ 0x18055E968 (-_CacheSubActiveBand@CMenuSite@@IEAAXPEAUIUnknown@@@Z.c)
 *     ?_CreateSite@CMenuSite@@IEAAXPEAUHWND__@@@Z @ 0x18055EA68 (-_CreateSite@CMenuSite@@IEAAXPEAUHWND__@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMenuSite::SetDeskBarSite(CMenuSite *this, struct IUnknown *a2)
{
  CMenuSite *v2; // rsi
  __int64 v5; // rcx
  HWND v6; // rcx
  unsigned int v7; // ebx
  HWND phwnd; // [rsp+20h] [rbp-28h] BYREF

  ++*((_DWORD *)this + 26);
  v2 = (CMenuSite *)((char *)this - 8);
  if ( a2 )
  {
    SafeRelease<IUpdatableItemSet>((__int64 *)this + 8);
    phwnd = 0LL;
    IUnknown_GetWindow(a2, &phwnd);
    if ( phwnd )
    {
      CMenuSite::_CreateSite(v2, phwnd);
      *((_QWORD *)this + 8) = a2;
      ((void (__fastcall *)(struct IUnknown *))a2->lpVtbl->AddRef)(a2);
    }
  }
  else
  {
    v5 = *((_QWORD *)this + 10);
    if ( v5 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 48LL))(v5, 0LL);
    CMenuSite::_CacheSubActiveBand(v2, 0LL);
    v6 = (HWND)*((_QWORD *)this + 7);
    if ( v6 )
    {
      DestroyWindow(v6);
      *((_QWORD *)this + 7) = 0LL;
    }
    SafeRelease<IUpdatableItemSet>((__int64 *)this + 8);
  }
  v7 = *((_QWORD *)this + 7) == 0LL ? 0x80004005 : 0;
  CMenuSite::Release(v2);
  return v7;
}
