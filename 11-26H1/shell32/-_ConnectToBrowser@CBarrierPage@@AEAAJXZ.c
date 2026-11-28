/*
 * XREFs of ?_ConnectToBrowser@CBarrierPage@@AEAAJXZ @ 0x1803C7C8C
 * Callers:
 *     ?SetSite@CBarrierPage@@UEAAJPEAUIUnknown@@@Z @ 0x1803C7BA0 (-SetSite@CBarrierPage@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?IUnknown_QueryCurrentItem@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18015D494 (-IUnknown_QueryCurrentItem@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CBarrierPage::_ConnectToBrowser(CBarrierPage *this)
{
  IUnknown *v2; // rcx
  IUnknown **v3; // rsi
  HRESULT Service; // edi
  const struct _GUID *v5; // rdx
  struct IUnknown *v6; // rcx
  void *v8; // [rsp+30h] [rbp-18h] BYREF

  v2 = (IUnknown *)*((_QWORD *)this + 27);
  v3 = (IUnknown **)((char *)this + 264);
  if ( v2 )
  {
    if ( IUnknown_QueryService(v2, &IID_IWebBrowserApp, &GUID_b196b284_bab4_101a_b69c_00aa00341d07, (void **)this + 33) >= 0
      || (Service = IUnknown_QueryService(
                      *((IUnknown **)this + 27),
                      (const GUID *const)&SID_STopLevelBrowser,
                      &GUID_b196b284_bab4_101a_b69c_00aa00341d07,
                      (void **)this + 33),
          Service >= 0) )
    {
      Service = ConnectToConnectionPoint(
                  (IUnknown *)(((unsigned __int64)this + 240) & -(__int64)(this != 0LL)),
                  &DIID_DWebBrowserEvents2,
                  1,
                  *v3,
                  (DWORD *)this + 64,
                  0LL);
      if ( Service >= 0 )
      {
        v6 = (struct IUnknown *)*((_QWORD *)this + 27);
        v8 = 0LL;
        Service = IUnknown_QueryCurrentItem(v6, v5, &v8);
        if ( Service >= 0 )
        {
          Service = (*(__int64 (__fastcall **)(void *, __int64, char *))(*(_QWORD *)v8 + 40LL))(
                      v8,
                      2147991553LL,
                      (char *)this + 248);
          (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
        }
      }
    }
  }
  else
  {
    Service = ConnectToConnectionPoint(
                (IUnknown *)(((unsigned __int64)this + 240) & -(__int64)(this != 0LL)),
                &DIID_DWebBrowserEvents2,
                0,
                *v3,
                (DWORD *)this + 64,
                0LL);
    SafeRelease<IUpdatableItemSet>((__int64 *)this + 33);
    CoTaskMemFree(*((LPVOID *)this + 31));
    *((_QWORD *)this + 31) = 0LL;
  }
  return (unsigned int)Service;
}
