/*
 * XREFs of ?InvokeMinimizeCommand@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z @ 0x1800A4380
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180030750 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x1800317F0 (-SiteUnk@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CShellChromeControls::InvokeMinimizeCommand(__int64 a1, __int64 a2)
{
  IUnknown **v4; // rax
  HRESULT v5; // ebx
  void *v6; // rcx
  int v7; // eax
  IUnknown **v8; // rax
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  int v11; // eax
  void *v13; // [rsp+20h] [rbp-10h] BYREF
  __int64 v14; // [rsp+28h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  int v16; // [rsp+50h] [rbp+20h] BYREF
  void *ppvOut; // [rsp+68h] [rbp+38h] BYREF

  v16 = 0;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
  v4 = (IUnknown **)CWRLObjectWithGITSite::SiteUnk(a1 - 136, &v13);
  v5 = IUnknown_QueryService(
         *v4,
         (const GUID *const)&SID_FullScreenManager,
         &GUID_f0093591_bfa3_471f_b9f0_f17f8a979c6d,
         &ppvOut);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v13);
  if ( v5 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppvOut + 64LL))(ppvOut, a2, &v16);
    v5 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x11D,
        (int)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
        (const char *)(unsigned int)v7);
LABEL_14:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
      return (unsigned int)v5;
    }
    if ( !v16 )
    {
      v5 = 0;
      goto LABEL_14;
    }
    v13 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
    v8 = (IUnknown **)CWRLObjectWithGITSite::SiteUnk(a1 - 136, &v14);
    v5 = IUnknown_QueryService(*v8, &stru_18041CA88, &GUID_103231ae_04cb_4e5e_b63d_e3ce47cd0f0a, &v13);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v14);
    if ( v5 >= 0 )
    {
      v11 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)v13 + 56LL))(v13, a2, 1LL);
      v5 = v11;
      if ( v11 >= 0 )
        goto LABEL_10;
      v9 = (unsigned int)v11;
      v10 = 290LL;
    }
    else
    {
      v9 = (unsigned int)v5;
      v10 = 289LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (int)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
      (const char *)v9);
LABEL_10:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
    goto LABEL_14;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x11C,
    (int)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
    (const char *)(unsigned int)v5);
  v6 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v5;
}
