/*
 * XREFs of ?_NavigateNotifySuccess@CExplorerBrowser@@AEAAXXZ
 * Callers:
 *     ?_BrowseInViewFromTL@CExplorerBrowser@@AEAAJKPEAUIStream@@PEAUIBindCtx@@@Z
 *     ?_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z
 *     ?Exec@CExplorerBrowser@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ?_PopulateWithWalkResults@CExplorerBrowser@@AEAAJW4EXPLORER_BROWSER_FILL_FLAGS@@PEAUIUnknown@@@Z
 *     ?_SaveTopView@CExplorerBrowser@@AEAAXXZ
 *     ?GetTravelLog@CExplorerBrowser@@UEAAJPEAPEAUITravelLog@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DPA_GetPtr
 *     memcmp_0
 */

void __fastcall CExplorerBrowser::_NavigateNotifySuccess(CExplorerBrowser *this)
{
  HRESULT v2; // eax
  struct IUnknown *v3; // r8
  int i; // edi
  struct _DPA *v5; // rcx
  int v6; // eax
  PVOID Ptr; // rax
  __int64 v8; // [rsp+20h] [rbp-69h]
  __int64 v9; // [rsp+20h] [rbp-69h]
  __int64 v10; // [rsp+28h] [rbp-61h]
  __int64 v11; // [rsp+28h] [rbp-61h]
  __int64 v12; // [rsp+28h] [rbp-61h]
  __int64 v13; // [rsp+30h] [rbp-59h]
  __int64 v14; // [rsp+30h] [rbp-59h]
  void *ppv; // [rsp+40h] [rbp-49h] BYREF
  struct ITravelLog *v16; // [rsp+48h] [rbp-41h] BYREF
  __int128 v17; // [rsp+50h] [rbp-39h] BYREF
  __int64 v18; // [rsp+60h] [rbp-29h]
  __int128 v19; // [rsp+68h] [rbp-21h] BYREF
  __int64 v20; // [rsp+78h] [rbp-11h]
  _BYTE v21[48]; // [rsp+80h] [rbp-9h] BYREF

  ppv = 0LL;
  if ( !memcmp_0(&DIID_DWebBrowserEvents2, &DIID_DWebBrowserEvents2, 0x10uLL) )
  {
    v2 = QISearch((char *)this + 536, &stru_1805F5080, &GUID_b196b286_bab4_101a_b69c_00aa00341d07, &ppv);
  }
  else
  {
    v2 = -2147220992;
  }
  if ( v2 >= 0 )
  {
    v18 = 0LL;
    v17 = 8uLL;
    v20 = 0LL;
    LODWORD(v10) = 16396;
    v19 = 0LL;
    if ( !(unsigned int)SHPackDispParams(
                          (__int64)&v19,
                          (__int64)v21,
                          2LL,
                          9LL,
                          ((unsigned __int64)this + 16) & -(__int64)(this != 0LL),
                          v10,
                          (__int64)&v17) )
    {
      IConnectionPoint_InvokeWithCancel((__int64)ppv, 252LL, (__int64)&v19, 0LL, 0LL);
    }
    v16 = 0LL;
    if ( CExplorerBrowser::GetTravelLog((LPVOID *)this + 17, &v16) >= 0 )
    {
      LODWORD(v13) = (((unsigned int (__fastcall *)(struct ITravelLog *, unsigned __int64, __int64, _QWORD))v16->lpVtbl->GetTravelEntry)(
                        v16,
                        ((unsigned __int64)this + 16) & -(__int64)(this != 0LL),
                        0xFFFFFFFFLL,
                        0LL) != 0)
                   - 1;
      LODWORD(v11) = 11;
      LODWORD(v8) = 2;
      if ( !(unsigned int)SHPackDispParams((__int64)&v19, (__int64)v21, 2LL, 3LL, v8, v11, v13) )
      {
        IConnectionPoint_SimpleInvoke((__int64)ppv, 105LL, (__int64)&v19);
      }
      LODWORD(v14) = (((unsigned int (__fastcall *)(struct ITravelLog *, _QWORD, __int64))v16->lpVtbl->GetTravelEntry)(
                        v16,
                        ((unsigned __int64)this + 16) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64),
                        1LL) != 0)
                   - 1;
      LODWORD(v12) = 11;
      LODWORD(v9) = 1;
      if ( !(unsigned int)SHPackDispParams((__int64)&v19, (__int64)v21, 2LL, 3LL, v9, v12, v14) )
      {
        IConnectionPoint_SimpleInvoke((__int64)ppv, 105LL, (__int64)&v19);
      }
      ((void (__fastcall *)(struct ITravelLog *))v16->lpVtbl->Release)(v16);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  v3 = (struct IUnknown *)*((_QWORD *)this + 75);
  if ( v3 && *((_QWORD *)this + 77) )
  {
    CExplorerBrowser::_PopulateWithWalkResults(this, *((enum EXPLORER_BROWSER_FILL_FLAGS *)this + 73), v3);
    SafeRelease<IUpdatableItemSet>((IUnknown *)this + 75);
  }
  if ( *((_QWORD *)this + 58) )
  {
    for ( i = 0; ; ++i )
    {
      v5 = (struct _DPA *)*((_QWORD *)this + 58);
      v6 = v5 ? *(_DWORD *)v5 : 0;
      if ( i >= v6 )
      {
        break;
      }
      Ptr = DPA_GetPtr(v5, i);
      if ( Ptr )
      {
        (*(void (__fastcall **)(PVOID, _QWORD))(*(_QWORD *)Ptr + 40LL))(Ptr, *((_QWORD *)this + 39));
      }
    }
  }
  if ( *((char *)this + 288) >= 0 )
  {
    CExplorerBrowser::_SaveTopView(this);
  }
}
