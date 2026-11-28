/*
 * XREFs of ?s_RevokeService@CMediaPlaybackDataSourceService@@SAJXZ @ 0x1801FD85C
 * Callers:
 *     ??R?$CLambdaHandler@V_lambda_2f852d2b545be93c73f27fba725d5a18_@@@CCrashDetector@@UEAAXXZ @ 0x1801FA840 (--R-$CLambdaHandler@V_lambda_2f852d2b545be93c73f27fba725d5a18_@@@CCrashDetector@@UEAAXXZ.c)
 *     ?OnChange@CMediaPlaybackDataSourceService@@UEAAJW4NowPlayingSessionManagerNotificationType@@PEAUINowPlayingSessionInfo@@PEBG@Z @ 0x1801FB7D0 (-OnChange@CMediaPlaybackDataSourceService@@UEAAJW4NowPlayingSessionManagerNotificationType@@PEAU.c)
 *     ?_CleanUpFlow@CBackStackMusicPlayActivationInfo@@AEAAXXZ @ 0x1801FC7EC (-_CleanUpFlow@CBackStackMusicPlayActivationInfo@@AEAAXXZ.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     WPP_SF_d @ 0x1801F13A0 (WPP_SF_d.c)
 */

__int64 CMediaPlaybackDataSourceService::s_RevokeService(void)
{
  HRESULT v0; // esi
  LPVOID v1; // rdi
  HRESULT v2; // eax
  LPVOID v3; // rdi
  __int64 v5[3]; // [rsp+30h] [rbp-18h] BYREF
  unsigned int v6; // [rsp+70h] [rbp+28h] BYREF
  LPVOID ppv; // [rsp+78h] [rbp+30h] BYREF
  __int64 v8; // [rsp+80h] [rbp+38h] BYREF
  __int64 v9; // [rsp+88h] [rbp+40h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v0 = CoCreateInstance(
         &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
         0LL,
         0x404u,
         &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
         &ppv);
  if ( v0 >= 0 )
  {
    v5[0] = 0LL;
    v1 = ppv;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v5);
    if ( (*(int (__fastcall **)(LPVOID, GUID *, GUID *, __int64 *))(*(_QWORD *)v1 + 24LL))(
           v1,
           &GUID_0f4521be_a0b8_4116_b3b1_bfecebaeebe6,
           &GUID_527832f6_5fb1_414d_86cc_5bc1da0f4ed9,
           v5) >= 0 )
    {
      v0 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v5[0] + 32LL))(v5[0], &v6);
      if ( v0 >= 0 )
      {
        if ( v6 )
        {
          v9 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
          v0 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, __int64 *))ppv)(
                 ppv,
                 &GUID_cb728b20_f786_11ce_92ad_00aa00a74cd0,
                 &v9);
          if ( v0 >= 0 )
          {
            if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
              TemplateEventDescriptor(
                Microsoft_Windows_Immersive_ShellHandle,
                &BackStackMusicPlay_Revoke_Data_Source_Service);
            v2 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 32LL))(v9, v6);
            v8 = 0LL;
            v3 = ppv;
            v0 = v2;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
            if ( (*(int (__fastcall **)(LPVOID, GUID *, GUID *, __int64 *))(*(_QWORD *)v3 + 24LL))(
                   v3,
                   &GUID_41f9d2fb_7834_4ab6_8b1b_73e74064b465,
                   &GUID_41f9d2fb_7834_4ab6_8b1b_73e74064b465,
                   &v8) >= 0 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 40LL))(v8);
            if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 188) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 185) >= 4u )
            {
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 22),
                0xEu,
                (__int64)&WPP_9d6c808795470dba4a115aec5086a52b_Traceguids,
                v0);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v5);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v0;
}
