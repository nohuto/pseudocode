/*
 * XREFs of ?CreateSplashScreenEvents@ComponentUIHostedActivationManager@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803E3320
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall ComponentUIHostedActivationManager::CreateSplashScreenEvents(
        ComponentUIHostedActivationManager *this,
        const struct _GUID *a2,
        void **a3)
{
  LPVOID *ppv; // rsi
  HRESULT Instance; // eax
  unsigned __int32 v7; // ebx
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a3 = 0LL;
  ppv = (LPVOID *)((char *)this + 312);
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)this + 39);
  Instance = CoCreateInstance(&CLSID_SplashScreenEvents, 0LL, 1u, &GUID_0e8c8da1_11b5_4fad_975a_14f51015e07a, ppv);
  v7 = Instance;
  if ( Instance < 0 )
  {
    v8 = 562LL;
LABEL_3:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v8,
      (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
      (const char *)(unsigned int)Instance);
    return v7;
  }
  Instance = (*(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)*ppv + 32LL))(*ppv);
  v7 = Instance;
  if ( Instance < 0 )
  {
    v8 = 563LL;
    goto LABEL_3;
  }
  Instance = (**(__int64 (__fastcall ***)(LPVOID, const struct _GUID *, void **))*ppv)(*ppv, a2, a3);
  v7 = Instance;
  if ( Instance < 0 )
  {
    v8 = 564LL;
    goto LABEL_3;
  }
  return 0LL;
}
