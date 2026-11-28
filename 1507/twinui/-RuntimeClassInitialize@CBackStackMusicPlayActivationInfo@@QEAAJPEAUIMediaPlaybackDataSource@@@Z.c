/*
 * XREFs of ?RuntimeClassInitialize@CBackStackMusicPlayActivationInfo@@QEAAJPEAUIMediaPlaybackDataSource@@@Z @ 0x1801FC0E8
 * Callers:
 *     ??$MakeAndInitialize@VCBackStackMusicPlayActivationInfo@@V1@PEAUIMediaPlaybackDataSource@@@Details@WRL@Microsoft@@YAJPEAPEAVCBackStackMusicPlayActivationInfo@@$$QEAPEAUIMediaPlaybackDataSource@@@Z @ 0x1801F96BC (--$MakeAndInitialize@VCBackStackMusicPlayActivationInfo@@V1@PEAUIMediaPlaybackDataSource@@@Detai.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?CPlaybackManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180443EA0 (-CPlaybackManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CBackStackMusicPlayActivationInfo::RuntimeClassInitialize(_QWORD *pv, IUnknown *pUnk)
{
  const struct _GUID *v4; // rcx
  HRESULT Instance; // edi
  __int64 v6; // rdi
  IUnknown *v7; // r14
  IAgileReference *v8; // r14
  __int64 v9; // rdi
  IAgileReference *v10; // r14
  PTP_TIMER ThreadpoolTimer; // rax
  IAgileReference *ppAgileReference; // [rsp+50h] [rbp+30h] BYREF
  IUnknown *pUnka; // [rsp+60h] [rbp+40h] BYREF

  pv[9] = 0LL;
  pUnka = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnka);
  Instance = CPlaybackManager_CreateInstance(v4, (void **)&pUnka);
  if ( Instance >= 0 )
  {
    v6 = pv[19];
    v7 = pUnka;
    if ( v6 )
    {
      pv[19] = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    Instance = 0;
    if ( v7 )
    {
      ppAgileReference = 0LL;
      Instance = RoGetAgileReference(
                   AGILEREFERENCE_DEFAULT,
                   &GUID_a64a6c35_3367_439e_a713_93f78e365b7b,
                   v7,
                   &ppAgileReference);
      if ( Instance < 0 )
      {
        v8 = ppAgileReference;
      }
      else
      {
        v8 = (IAgileReference *)pv[19];
        pv[19] = ppAgileReference;
      }
      if ( v8 )
      {
        ppAgileReference = 0LL;
        ((void (__fastcall *)(IAgileReference *))v8->Release)(v8);
      }
    }
    if ( Instance >= 0 )
    {
      v9 = pv[26];
      if ( v9 )
      {
        pv[26] = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
      Instance = 0;
      if ( pUnk )
      {
        ppAgileReference = 0LL;
        Instance = RoGetAgileReference(
                     AGILEREFERENCE_DEFAULT,
                     &GUID_0f4521be_a0b8_4116_b3b1_bfecebaeebe6,
                     pUnk,
                     &ppAgileReference);
        if ( Instance < 0 )
        {
          v10 = ppAgileReference;
        }
        else
        {
          v10 = (IAgileReference *)pv[26];
          pv[26] = ppAgileReference;
        }
        if ( v10 )
        {
          ppAgileReference = 0LL;
          ((void (__fastcall *)(IAgileReference *))v10->Release)(v10);
        }
      }
      if ( Instance >= 0 )
      {
        ThreadpoolTimer = CreateThreadpoolTimer(
                            (PTP_TIMER_CALLBACK)lambda_3c92a2b91765e64a63d0f0a03506db64_::_helper_func_cdecl_,
                            pv,
                            0LL);
        pv[21] = ThreadpoolTimer;
        if ( ThreadpoolTimer )
          Instance = 0;
        else
          Instance = ResultFromKnownLastError();
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnka);
  return (unsigned int)Instance;
}
