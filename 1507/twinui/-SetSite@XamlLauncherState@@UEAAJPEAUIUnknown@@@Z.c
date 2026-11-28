/*
 * XREFs of ?SetSite@XamlLauncherState@@UEAAJPEAUIUnknown@@@Z @ 0x1800B7070
 * Callers:
 *     ?SubscribeToServices@XamlLauncher@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800B45A0 (-SubscribeToServices@XamlLauncher@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall XamlLauncherState::SetSite(XamlLauncherState *this, struct IUnknown *a2)
{
  void **v4; // rsi
  HRESULT Service; // eax
  unsigned __int32 v6; // ebx
  char *v7; // r15
  __int64 v9; // rdx
  unsigned int v10; // esi
  unsigned int v11; // esi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !a2 )
  {
    v10 = *((_DWORD *)this + 58);
    if ( v10 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 30) + 32LL))(*((_QWORD *)this + 30), v10);
      *((_DWORD *)this + 58) = 0;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((char *)this + 240);
    v11 = *((_DWORD *)this + 59);
    if ( v11 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 13) + 40LL))(*((_QWORD *)this + 13), v11);
      *((_DWORD *)this + 59) = 0;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((char *)this + 104);
    return 0LL;
  }
  v4 = (void **)((char *)this + 240);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((char *)this + 240);
  Service = IUnknown_QueryService(
              a2,
              &IID_IImmersiveWindowMessageService,
              &GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
              v4);
  v6 = Service;
  if ( Service < 0 )
  {
    v9 = 186LL;
  }
  else
  {
    if ( this )
      v7 = (char *)this + 32;
    else
      v7 = 0LL;
    Service = (*(__int64 (__fastcall **)(void *, _QWORD, char *, char *))(*(_QWORD *)*v4 + 24LL))(
                *v4,
                0LL,
                v7,
                (char *)this + 232);
    v6 = Service;
    if ( Service < 0 )
    {
      v9 = 187LL;
    }
    else
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((char *)this + 104);
      Service = IUnknown_QueryService(
                  a2,
                  &IID_IImmersiveSessionIdleDetector,
                  &GUID_a340ae45_86bf_4c9c_b6c8_6109ca1e2f29,
                  (void **)this + 13);
      v6 = Service;
      if ( Service < 0 )
      {
        v9 = 189LL;
      }
      else
      {
        Service = (*(__int64 (__fastcall **)(_QWORD, char *, char *))(**((_QWORD **)this + 13) + 32LL))(
                    *((_QWORD *)this + 13),
                    (char *)this + 40,
                    (char *)this + 236);
        v6 = Service;
        if ( Service >= 0 )
          return 0LL;
        v9 = 190LL;
      }
    }
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v9,
    (__int64)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
    (const char *)(unsigned int)Service);
  return v6;
}
