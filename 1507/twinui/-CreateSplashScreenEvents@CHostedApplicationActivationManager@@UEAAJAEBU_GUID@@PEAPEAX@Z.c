/*
 * XREFs of ?CreateSplashScreenEvents@CHostedApplicationActivationManager@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801CC710
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

HRESULT __fastcall CHostedApplicationActivationManager::CreateSplashScreenEvents(
        CHostedApplicationActivationManager *this,
        const struct _GUID *a2,
        void **a3)
{
  LPVOID *ppv; // rsi
  HRESULT result; // eax

  *a3 = 0LL;
  ppv = (LPVOID *)((char *)this + 144);
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)this + 18);
  result = CoCreateInstance(&CLSID_SplashScreenEvents, 0LL, 1u, &GUID_0e8c8da1_11b5_4fad_975a_14f51015e07a, ppv);
  if ( result >= 0 )
  {
    result = (*(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)*ppv + 32LL))(*ppv);
    if ( result >= 0 )
      return (**(__int64 (__fastcall ***)(LPVOID, const struct _GUID *, void **))*ppv)(*ppv, a2, a3);
  }
  return result;
}
