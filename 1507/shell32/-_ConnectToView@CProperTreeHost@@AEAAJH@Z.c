/*
 * XREFs of ?_ConnectToView@CProperTreeHost@@AEAAJH@Z @ 0x18009A078
 * Callers:
 *     ?SetSite@CProperTreeHost@@UEAAJPEAUIUnknown@@@Z @ 0x18009C6C0 (-SetSite@CProperTreeHost@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180031318 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CProperTreeHost::_ConnectToView(IUnknown **this, BOOL a2)
{
  CProperTreeHost *v3; // rsi
  HRESULT Service; // r14d
  IUnknown **v6; // rdi
  __int64 v7; // [rsp+30h] [rbp-20h] BYREF
  __int64 v8; // [rsp+38h] [rbp-18h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-10h] BYREF

  v3 = (CProperTreeHost *)this;
  if ( a2 )
  {
    if ( this[51] )
    {
      v6 = this + 57;
      if ( IUnknown_QueryService(
             this[55],
             &IID_IWebBrowserApp,
             &GUID_b196b284_bab4_101a_b69c_00aa00341d07,
             (void **)this + 57) >= 0
        || (Service = IUnknown_QueryService(
                        *((IUnknown **)v3 + 55),
                        (const GUID *const)&SID_STopLevelBrowser,
                        &GUID_b196b284_bab4_101a_b69c_00aa00341d07,
                        (void **)v6),
            Service >= 0) )
      {
        Service = ConnectToConnectionPoint(
                    (IUnknown *)v3 + 48,
                    &DIID_DWebBrowserEvents2,
                    a2,
                    *v6,
                    (DWORD *)v3 + 109,
                    0LL);
      }
    }
    else
    {
      Service = -2147467259;
    }
  }
  else
  {
    if ( this )
      this += 48;
    Service = ConnectToConnectionPoint(
                (IUnknown *)this,
                &DIID_DWebBrowserEvents2,
                0,
                *((IUnknown **)v3 + 57),
                (DWORD *)v3 + 109,
                0LL);
    SafeRelease<IShellItemArray>((__int64 *)v3 + 57);
  }
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&ppvOut);
  if ( IUnknown_QueryService(
         *((IUnknown **)v3 + 55),
         &IID_IFileDialogPrivate,
         &GUID_d56a2092_7dbf_4144_a110_c2963a709832,
         &ppvOut) >= 0 )
  {
    v7 = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v7);
    if ( (**(int (__fastcall ***)(void *, GUID *, __int64 *))ppvOut)(
           ppvOut,
           &GUID_9cc22886_dc8e_11d2_b1d0_00c04f8eeb3e,
           &v7) >= 0 )
    {
      v8 = 0LL;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v8);
      if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))v3 + 51))(
             *((_QWORD *)v3 + 51),
             &GUID_c0a651f5_b48b_11d2_b5ed_006097c686f6,
             &v8) >= 0 )
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 24LL))(v8, v7);
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v8);
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v7);
  }
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)Service;
}
