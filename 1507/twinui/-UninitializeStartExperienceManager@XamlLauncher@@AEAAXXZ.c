/*
 * XREFs of ?UninitializeStartExperienceManager@XamlLauncher@@AEAAXXZ @ 0x18036E5F0
 * Callers:
 *     ?UnsubscribeFromServices@XamlLauncher@@UEAAJPEAUIServiceProvider@@@Z @ 0x18036E7D0 (-UnsubscribeFromServices@XamlLauncher@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall XamlLauncher::UninitializeStartExperienceManager(XamlLauncher *this)
{
  IUnknown **v1; // r14
  __int64 v3; // rdi
  int v4; // eax
  int v5; // eax
  int v6; // eax
  int v7; // eax
  int v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (IUnknown **)((char *)this + 80);
  v3 = *((_QWORD *)this + 10);
  if ( v3 )
  {
    if ( *((_QWORD *)this + 15) )
    {
      v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v3 + 168LL))(
             *((_QWORD *)this + 10),
             *((_QWORD *)this + 15));
      if ( v4 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x233,
          (__int64)"shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp",
          (const char *)(unsigned int)v4);
      *((_QWORD *)this + 15) = 0LL;
    }
    if ( *((_QWORD *)this + 16) )
    {
      v5 = ((__int64 (__fastcall *)(IUnknown *, _QWORD))(*v1)->__vftable[7].Release)(*v1, *((_QWORD *)this + 16));
      if ( v5 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x239,
          (__int64)"shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp",
          (const char *)(unsigned int)v5);
      *((_QWORD *)this + 16) = 0LL;
    }
    if ( *((_QWORD *)this + 17) )
    {
      v6 = ((__int64 (__fastcall *)(IUnknown *, _QWORD))(*v1)->__vftable[9].QueryInterface)(*v1, *((_QWORD *)this + 17));
      if ( v6 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x23F,
          (__int64)"shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp",
          (const char *)(unsigned int)v6);
      *((_QWORD *)this + 17) = 0LL;
    }
    if ( *((_QWORD *)this + 18) )
    {
      v7 = ((__int64 (__fastcall *)(IUnknown *, _QWORD))(*v1)->__vftable[9].Release)(*v1, *((_QWORD *)this + 18));
      if ( v7 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x245,
          (__int64)"shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp",
          (const char *)(unsigned int)v7);
      *((_QWORD *)this + 18) = 0LL;
    }
    if ( *((_QWORD *)this + 19) )
    {
      v8 = ((__int64 (__fastcall *)(IUnknown *, _QWORD))(*v1)->__vftable[8].AddRef)(*v1, *((_QWORD *)this + 19));
      if ( v8 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x24B,
          (__int64)"shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp",
          (const char *)(unsigned int)v8);
      *((_QWORD *)this + 19) = 0LL;
    }
    IUnknown_SetSite(*v1, 0LL);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v1);
  }
}
