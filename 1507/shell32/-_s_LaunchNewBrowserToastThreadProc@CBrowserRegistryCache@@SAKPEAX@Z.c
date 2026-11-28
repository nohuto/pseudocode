/*
 * XREFs of ?_s_LaunchNewBrowserToastThreadProc@CBrowserRegistryCache@@SAKPEAX@Z @ 0x1803D0E20
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_IsBrowserChoiceWWARunning@@YA_NXZ @ 0x1803D0C70 (-_IsBrowserChoiceWWARunning@@YA_NXZ.c)
 *     ?_IsDefaultBrowserIE@@YA_NXZ @ 0x1803D0D30 (-_IsDefaultBrowserIE@@YA_NXZ.c)
 *     SHExtCoCreateLocalServerFromRegKey @ 0x1804E8DE0 (SHExtCoCreateLocalServerFromRegKey.c)
 *     ?UnpinInternetExplorerFromStart@@YAJXZ @ 0x1805953D4 (-UnpinInternetExplorerFromStart@@YAJXZ.c)
 */

__int64 __fastcall CBrowserRegistryCache::_s_LaunchNewBrowserToastThreadProc(_BYTE *a1, __int64 a2, __int64 a3)
{
  char v4; // r14
  char IsDefaultBrowserIE; // si
  IUnknown *pUnk; // [rsp+30h] [rbp-28h] BYREF

  v4 = 0;
  if ( !*(_WORD *)a1 || !_IsBrowserChoiceWWARunning() )
    goto LABEL_14;
  pUnk = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&pUnk);
  if ( CoCreateInstance(
         &CLSID_ApplicationAssociationRegistration,
         0LL,
         1u,
         &GUID_229d59e2_f94a_402e_9a9f_3b84a1aced77,
         (LPVOID *)&pUnk) >= 0 )
  {
    v4 = 1;
    IsDefaultBrowserIE = _IsDefaultBrowserIE();
    ((void (__fastcall *)(IUnknown *, _BYTE *))pUnk->lpVtbl[2].QueryInterface)(pUnk, a1);
    if ( IsDefaultBrowserIE )
      UnpinInternetExplorerFromStart();
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&pUnk);
  if ( !v4 )
  {
LABEL_14:
    if ( a1[520] )
    {
      pUnk = 0LL;
      if ( (int)SHExtCoCreateLocalServerFromRegKey(a1, a2, a3, &pUnk) >= 0 )
      {
        CoAllowSetForegroundWindow(pUnk, 0LL);
        ((void (__fastcall *)(IUnknown *, _QWORD, const wchar_t *, __int64))pUnk->lpVtbl[1].QueryInterface)(
          pUnk,
          0LL,
          L"http:",
          28LL);
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&pUnk);
    }
  }
  CoTaskMemFree(a1);
  return 0LL;
}
