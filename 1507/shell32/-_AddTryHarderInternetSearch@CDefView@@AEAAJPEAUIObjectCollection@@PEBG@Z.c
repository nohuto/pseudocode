/*
 * XREFs of ?_AddTryHarderInternetSearch@CDefView@@AEAAJPEAUIObjectCollection@@PEBG@Z @ 0x18027E8A8
 * Callers:
 *     ?_AddTryHarderItemsFromView@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x18027EC18 (-_AddTryHarderItemsFromView@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_GetTryHarderItems@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180283E54 (-_GetTryHarderItems@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004AC50 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     CreateTryHarderItemInternet @ 0x18022D750 (CreateTryHarderItemInternet.c)
 */

__int64 __fastcall CDefView::_AddTryHarderInternetSearch(
        IUnknown **this,
        struct IObjectCollection *a2,
        const unsigned __int16 *a3)
{
  int TryHarderItemInternet; // esi
  unsigned int v7; // r14d
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rax
  unsigned int v11; // edi
  __int64 SecuritySet; // [rsp+20h] [rbp-58h]
  LPVOID pv; // [rsp+30h] [rbp-48h] BYREF
  BOOL v15[2]; // [rsp+38h] [rbp-40h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-38h] BYREF

  TryHarderItemInternet = 0;
  ppvOut = 0LL;
  v7 = SHWindowsPolicy(&POLID_NoSearchInternetTryHarderButton);
  if ( !v7
    && IUnknown_QueryService(
         this[17],
         (const GUID *const)&SID_SCommDlgBrowser,
         &GUID_10339516_2894_11d2_9039_00c04f8eeb3e,
         &ppvOut) < 0 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( a3[v10] );
    v11 = v10 + 5;
    TryHarderItemInternet = _AllocStringWorker<CTCoAllocPolicy>(
                              v9,
                              v8,
                              0LL,
                              (unsigned int)(v10 + 5),
                              SecuritySet,
                              (char **)&pv);
    if ( TryHarderItemInternet >= 0 )
    {
      TryHarderItemInternet = StringCchPrintfW((unsigned __int16 *)pv, v11, L"\"? %s\"", a3);
      if ( TryHarderItemInternet >= 0 )
      {
        TryHarderItemInternet = CreateTryHarderItemInternet(
                                  6u,
                                  (const unsigned __int16 *)pv,
                                  0LL,
                                  (__int64)&GUID_5e8a79a2_8188_41cd_962b_9c74e3c5d20c,
                                  v15);
        if ( TryHarderItemInternet >= 0 )
        {
          ((void (__fastcall *)(struct IObjectCollection *, _QWORD))a2->lpVtbl->AddObject)(a2, *(_QWORD *)v15);
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v15 + 16LL))(*(_QWORD *)v15);
        }
      }
      CoTaskMemFree(pv);
    }
  }
  SafeRelease<IUpdatableItemSet>((__int64 *)&ppvOut);
  WinSqmSetDWORD(0LL, 3456LL, v7);
  return (unsigned int)TryHarderItemInternet;
}
