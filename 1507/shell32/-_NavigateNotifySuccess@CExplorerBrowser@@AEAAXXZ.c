/*
 * XREFs of ?_NavigateNotifySuccess@CExplorerBrowser@@AEAAXXZ @ 0x1800F4904
 * Callers:
 *     ?Exec@CExplorerBrowser@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x1800F37E0 (-Exec@CExplorerBrowser@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 *     ?_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800F3DF8 (-_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?_BrowseInViewFromTL@CExplorerBrowser@@AEAAJKPEAUIStream@@PEAUIBindCtx@@@Z @ 0x180398E0C (-_BrowseInViewFromTL@CExplorerBrowser@@AEAAJKPEAUIStream@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800AD390 (DPA_GetPtr.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800C4BE4 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ?GetTravelLog@CExplorerBrowser@@UEAAJPEAPEAUITravelLog@@@Z @ 0x1800F38B0 (-GetTravelLog@CExplorerBrowser@@UEAAJPEAPEAUITravelLog@@@Z.c)
 *     ?_SaveTopView@CExplorerBrowser@@AEAAXXZ @ 0x1800F4BBC (-_SaveTopView@CExplorerBrowser@@AEAAXXZ.c)
 *     ?FindConnectionPoint@CExplorerBrowser@@UEAAJAEBU_GUID@@PEAPEAUIConnectionPoint@@@Z @ 0x1800F64B0 (-FindConnectionPoint@CExplorerBrowser@@UEAAJAEBU_GUID@@PEAPEAUIConnectionPoint@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_PopulateWithWalkResults@CExplorerBrowser@@AEAAJW4EXPLORER_BROWSER_FILL_FLAGS@@PEAUIUnknown@@@Z @ 0x180399494 (-_PopulateWithWalkResults@CExplorerBrowser@@AEAAJW4EXPLORER_BROWSER_FILL_FLAGS@@PEAUIUnknown@@@Z.c)
 */

void __fastcall CExplorerBrowser::_NavigateNotifySuccess(CExplorerBrowser *this)
{
  char *v2; // rax
  char *v3; // r15
  char *v4; // r15
  struct IUnknown *v5; // r8
  int i; // edi
  _DWORD *v7; // rax
  PVOID Ptr; // rax
  __int64 SecuritySet; // [rsp+28h] [rbp-59h]
  __int64 SecuritySeta; // [rsp+28h] [rbp-59h]
  struct IConnectionPoint *v11; // [rsp+48h] [rbp-39h] BYREF
  struct ITravelLog *v12; // [rsp+50h] [rbp-31h] BYREF
  _QWORD v13[3]; // [rsp+58h] [rbp-29h] BYREF
  __int16 v14; // [rsp+70h] [rbp-11h] BYREF
  __int64 v15; // [rsp+78h] [rbp-9h]
  _BYTE v16[48]; // [rsp+88h] [rbp+7h] BYREF

  if ( (int)CExplorerBrowser::FindConnectionPoint(
              (CExplorerBrowser *)((char *)this + 144),
              &DIID_DWebBrowserEvents2,
              &v11) >= 0 )
  {
    v15 = 0LL;
    memset(v13, 0, sizeof(v13));
    v14 = 8;
    v2 = 0LL;
    if ( this )
      v2 = (char *)this + 16;
    if ( !(unsigned int)SHPackDispParams(v13, v16, 2LL, 9LL, v2) )
      IConnectionPoint_InvokeWithCancel(v11, 252LL, v13, 0LL, 0LL, 16396, &v14);
    if ( CExplorerBrowser::GetTravelLog((LPVOID *)this + 17, &v12) >= 0 )
    {
      if ( this )
        v3 = (char *)this + 16;
      else
        v3 = 0LL;
      ((__int64 (__fastcall *)(struct ITravelLog *, char *, __int64, _QWORD))v12->lpVtbl->GetTravelEntry)(
        v12,
        v3,
        0xFFFFFFFFLL,
        0LL);
      LODWORD(SecuritySet) = 2;
      if ( !(unsigned int)SHPackDispParams(v13, v16, 2LL, 3LL, SecuritySet) )
        IConnectionPoint_SimpleInvoke(v11, 105LL, v13);
      if ( this )
        v4 = (char *)this + 16;
      else
        v4 = 0LL;
      ((__int64 (__fastcall *)(struct ITravelLog *, char *, __int64))v12->lpVtbl->GetTravelEntry)(v12, v4, 1LL);
      LODWORD(SecuritySeta) = 1;
      if ( !(unsigned int)SHPackDispParams(v13, v16, 2LL, 3LL, SecuritySeta) )
        IConnectionPoint_SimpleInvoke(v11, 105LL, v13);
      ((void (__fastcall *)(struct ITravelLog *))v12->lpVtbl->Release)(v12);
    }
    ((void (__fastcall *)(struct IConnectionPoint *))v11->lpVtbl->Release)(v11);
  }
  v5 = (struct IUnknown *)*((_QWORD *)this + 75);
  if ( v5 && *((_QWORD *)this + 77) )
  {
    CExplorerBrowser::_PopulateWithWalkResults(this, *((enum EXPLORER_BROWSER_FILL_FLAGS *)this + 73), v5);
    SafeRelease<IUnknown>((ElementWrapper **)this + 75);
  }
  if ( *((_QWORD *)this + 58) )
  {
    for ( i = 0; ; ++i )
    {
      v7 = (_DWORD *)*((_QWORD *)this + 58);
      if ( v7 )
        LODWORD(v7) = *v7;
      if ( i >= (int)v7 )
        break;
      Ptr = g_pfn_DPA_GetPtr(*((HDPA *)this + 58), i);
      if ( Ptr )
        (*(void (__fastcall **)(PVOID, _QWORD))(*(_QWORD *)Ptr + 40LL))(Ptr, *((_QWORD *)this + 39));
    }
  }
  if ( *((char *)this + 288) >= 0 )
    CExplorerBrowser::_SaveTopView(this);
}
