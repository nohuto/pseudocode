/*
 * XREFs of ?_ConnectToBrowser@CBarrierPage@@AEAAJXZ @ 0x1803EBEA0
 * Callers:
 *     ?SetSite@CBarrierPage@@UEAAJPEAUIUnknown@@@Z @ 0x1803EBD60 (-SetSite@CBarrierPage@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180031318 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     IUnknown_QueryCurrentItem @ 0x180061E88 (IUnknown_QueryCurrentItem.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CBarrierPage::_ConnectToBrowser(CBarrierPage *this)
{
  IUnknown *v2; // rcx
  IUnknown **v3; // rbx
  int Service; // esi
  CDefView *v5; // rdx
  void *v7; // [rsp+30h] [rbp-18h] BYREF

  v2 = (IUnknown *)*((_QWORD *)this + 26);
  v3 = (IUnknown **)((char *)this + 256);
  if ( v2 )
  {
    if ( IUnknown_QueryService(v2, &IID_IWebBrowserApp, &GUID_b196b284_bab4_101a_b69c_00aa00341d07, (void **)this + 32) >= 0
      || (Service = IUnknown_QueryService(
                      *((IUnknown **)this + 26),
                      (const GUID *const)&SID_STopLevelBrowser,
                      &GUID_b196b284_bab4_101a_b69c_00aa00341d07,
                      (void **)this + 32),
          Service >= 0) )
    {
      Service = ConnectToConnectionPoint(
                  (IUnknown *)this + 29,
                  &DIID_DWebBrowserEvents2,
                  1,
                  *v3,
                  (DWORD *)this + 62,
                  0LL);
      if ( Service >= 0 )
      {
        Service = IUnknown_QueryCurrentItem(*((IUnknown **)this + 26), v5, &v7);
        if ( Service >= 0 )
        {
          Service = (*(__int64 (__fastcall **)(void *, __int64, char *))(*(_QWORD *)v7 + 40LL))(
                      v7,
                      2147991553LL,
                      (char *)this + 240);
          (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
        }
      }
    }
  }
  else
  {
    Service = ConnectToConnectionPoint((IUnknown *)this + 29, &DIID_DWebBrowserEvents2, 0, *v3, (DWORD *)this + 62, 0LL);
    SafeRelease<IShellItemArray>((__int64 *)this + 32);
    CoTaskMemFree(*((LPVOID *)this + 30));
    *((_QWORD *)this + 30) = 0LL;
  }
  return (unsigned int)Service;
}
