/*
 * XREFs of ?Connect@CWaitForNavigateComplete@@QEAAJHPEAUIShellBrowser@@@Z @ 0x18044A670
 * Callers:
 *     ?_NavAndSelect@CNavigateAndSelectAsync@@AEAAJPEAUIShellBrowser@@PEAUIShellItem@@@Z @ 0x18044AEA8 (-_NavAndSelect@CNavigateAndSelectAsync@@AEAAJPEAUIShellBrowser@@PEAUIShellItem@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CWaitForNavigateComplete::Connect(IUnknown *punk, BOOL fConnect, IUnknown *a3)
{
  HRESULT v6; // ebx
  void (*v7)(void); // rax
  unsigned int *v8; // r8
  HRESULT v9; // eax
  void *v11; // [rsp+30h] [rbp-38h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-30h] BYREF

  if ( punk[3].lpVtbl )
  {
    ppvOut = 0LL;
    if ( IUnknown_QueryService(a3, &IID_IWebBrowserApp, &GUID_00000000_0000_0000_c000_000000000046, &ppvOut) < 0 )
    {
      v11 = 0LL;
      v6 = IUnknown_QueryService(
             a3,
             (const GUID *const)&SID_STopLevelBrowser,
             &GUID_dfd3b6b5_c10c_4be9_85f6_a66969f402f6,
             &v11);
      if ( v6 < 0 )
        return (unsigned int)v6;
      v8 = (unsigned int *)&punk[2].lpVtbl + 1;
      if ( fConnect )
        v9 = (*(__int64 (__fastcall **)(void *, unsigned __int64, unsigned int *))(*(_QWORD *)v11 + 72LL))(
               v11,
               (unsigned __int64)&punk[1] & -(__int64)(punk != 0LL),
               v8);
      else
        v9 = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)v11 + 80LL))(v11, *v8);
      v6 = v9;
      v7 = *(void (**)(void))(*(_QWORD *)v11 + 16LL);
    }
    else
    {
      v6 = ConnectToConnectionPoint(punk, &DIID_DWebBrowserEvents, fConnect, (IUnknown *)ppvOut, (DWORD *)&punk[2], 0LL);
      v7 = *(void (**)(void))(*(_QWORD *)ppvOut + 16LL);
    }
    v7();
    return (unsigned int)v6;
  }
  return (unsigned int)-2147467259;
}
