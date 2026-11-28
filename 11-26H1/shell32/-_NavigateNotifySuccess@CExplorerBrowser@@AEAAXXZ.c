/*
 * XREFs of ?_NavigateNotifySuccess@CExplorerBrowser@@AEAAXXZ @ 0x180198368
 * Callers:
 *     ?_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x18011BCE4 (-_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?Exec@CExplorerBrowser@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x1801BDD40 (-Exec@CExplorerBrowser@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 *     ?_BrowseInViewFromTL@CExplorerBrowser@@AEAAJKPEAUIStream@@PEAUIBindCtx@@@Z @ 0x180326F34 (-_BrowseInViewFromTL@CExplorerBrowser@@AEAAJKPEAUIStream@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 *     ?_SaveTopView@CExplorerBrowser@@AEAAXXZ @ 0x18015B430 (-_SaveTopView@CExplorerBrowser@@AEAAXXZ.c)
 *     ?GetTravelLog@CExplorerBrowser@@UEAAJPEAPEAUITravelLog@@@Z @ 0x180198690 (-GetTravelLog@CExplorerBrowser@@UEAAJPEAPEAUITravelLog@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1802ABB38 (memcmp_0.c)
 *     ?_PopulateWithWalkResults@CExplorerBrowser@@AEAAJW4EXPLORER_BROWSER_FILL_FLAGS@@PEAUIUnknown@@@Z @ 0x180327A00 (-_PopulateWithWalkResults@CExplorerBrowser@@AEAAJW4EXPLORER_BROWSER_FILL_FLAGS@@PEAUIUnknown@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CExplorerBrowser::_NavigateNotifySuccess(CExplorerBrowser *this)
{
  HRESULT v2; // eax
  struct IUnknown *v3; // r8
  int i; // edi
  struct _DPA *v5; // rcx
  int v6; // eax
  PVOID Ptr; // rax
  void *ppv; // [rsp+40h] [rbp-49h] BYREF
  struct ITravelLog *v9; // [rsp+48h] [rbp-41h] BYREF
  __int128 v10; // [rsp+50h] [rbp-39h]
  __int64 v11; // [rsp+60h] [rbp-29h]
  __int128 v12; // [rsp+68h] [rbp-21h] BYREF
  __int64 v13; // [rsp+78h] [rbp-11h]
  _BYTE v14[48]; // [rsp+80h] [rbp-9h] BYREF

  ppv = 0LL;
  if ( !memcmp_0(&DIID_DWebBrowserEvents2, &DIID_DWebBrowserEvents2, 0x10uLL) )
    v2 = QISearch((char *)this + 536, &stru_1805F5080, &GUID_b196b286_bab4_101a_b69c_00aa00341d07, &ppv);
  else
    v2 = -2147220992;
  if ( v2 >= 0 )
  {
    v11 = 0LL;
    v10 = 8uLL;
    v13 = 0LL;
    v12 = 0LL;
    if ( !(unsigned int)SHPackDispParams(&v12, v14, 2LL) )
      IConnectionPoint_InvokeWithCancel(ppv, 252LL, &v12, 0LL, 0LL);
    v9 = 0LL;
    if ( (int)CExplorerBrowser::GetTravelLog((CExplorerBrowser *)((char *)this + 136), &v9) >= 0 )
    {
      ((__int64 (__fastcall *)(struct ITravelLog *, unsigned __int64, __int64, _QWORD))v9->lpVtbl->GetTravelEntry)(
        v9,
        ((unsigned __int64)this + 16) & -(__int64)(this != 0LL),
        0xFFFFFFFFLL,
        0LL);
      if ( !(unsigned int)SHPackDispParams(&v12, v14, 2LL) )
        IConnectionPoint_SimpleInvoke(ppv, 105LL, &v12);
      ((__int64 (__fastcall *)(struct ITravelLog *, _QWORD, __int64))v9->lpVtbl->GetTravelEntry)(
        v9,
        ((unsigned __int64)this + 16) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64),
        1LL);
      if ( !(unsigned int)SHPackDispParams(&v12, v14, 2LL) )
        IConnectionPoint_SimpleInvoke(ppv, 105LL, &v12);
      ((void (__fastcall *)(struct ITravelLog *))v9->lpVtbl->Release)(v9);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  v3 = (struct IUnknown *)*((_QWORD *)this + 75);
  if ( v3 && *((_QWORD *)this + 77) )
  {
    CExplorerBrowser::_PopulateWithWalkResults(this, *((enum EXPLORER_BROWSER_FILL_FLAGS *)this + 73), v3);
    SafeRelease<IUpdatableItemSet>((__int64 *)this + 75);
  }
  if ( *((_QWORD *)this + 58) )
  {
    for ( i = 0; ; ++i )
    {
      v5 = (struct _DPA *)*((_QWORD *)this + 58);
      v6 = v5 ? *(_DWORD *)v5 : 0;
      if ( i >= v6 )
        break;
      Ptr = DPA_GetPtr(v5, i);
      if ( Ptr )
        (*(void (__fastcall **)(PVOID, _QWORD))(*(_QWORD *)Ptr + 40LL))(Ptr, *((_QWORD *)this + 39));
    }
  }
  if ( *((char *)this + 288) >= 0 )
    CExplorerBrowser::_SaveTopView(this);
}
