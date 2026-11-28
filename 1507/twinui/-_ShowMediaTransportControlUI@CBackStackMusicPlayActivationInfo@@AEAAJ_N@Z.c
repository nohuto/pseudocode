/*
 * XREFs of ?_ShowMediaTransportControlUI@CBackStackMusicPlayActivationInfo@@AEAAJ_N@Z @ 0x1801FD09C
 * Callers:
 *     ?PrepareForAppActivation@CBackStackMusicPlayActivationInfo@@UEAAJPEAUHSTRING__@@@Z @ 0x1801FB9B0 (-PrepareForAppActivation@CBackStackMusicPlayActivationInfo@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     Template_z @ 0x18002F624 (Template_z.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18007C53C (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?s_ProfferService@CMediaPlaybackDataSourceService@@SAJPEAUIMediaPlaybackDataSource@@@Z @ 0x1801FD6CC (-s_ProfferService@CMediaPlaybackDataSourceService@@SAJPEAUIMediaPlaybackDataSource@@@Z.c)
 *     WPP_SF_qd @ 0x1801FDC90 (WPP_SF_qd.c)
 */

__int64 __fastcall CBackStackMusicPlayActivationInfo::_ShowMediaTransportControlUI(const wchar_t **this)
{
  HRESULT v2; // ebx
  LPVOID v3; // rdi
  __int64 v5; // [rsp+50h] [rbp+20h] BYREF
  LPVOID ppv; // [rsp+60h] [rbp+30h] BYREF
  struct IMediaPlaybackDataSource *v7; // [rsp+68h] [rbp+38h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_z((__int64)this, &BackStackMusicPlay_Show_MTC_UI, this[16]);
  v7 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  v2 = AgileGitPtr::CopyLocal((AgileGitPtr *)(this + 26), &GUID_0f4521be_a0b8_4116_b3b1_bfecebaeebe6, (void **)&v7);
  if ( v2 >= 0 )
  {
    v2 = CMediaPlaybackDataSourceService::s_ProfferService(v7);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 26);
    if ( v2 >= 0 )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      v2 = CoCreateInstance(
             &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
             0LL,
             0x404u,
             &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
             &ppv);
      if ( v2 >= 0 )
      {
        v5 = 0LL;
        v3 = ppv;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
        v2 = (*(__int64 (__fastcall **)(LPVOID, GUID *, GUID *, __int64 *))(*(_QWORD *)v3 + 24LL))(
               v3,
               &GUID_41f9d2fb_7834_4ab6_8b1b_73e74064b465,
               &GUID_41f9d2fb_7834_4ab6_8b1b_73e74064b465,
               &v5);
        if ( v2 >= 0 )
        {
          v2 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 24LL))(v5, 4LL);
          if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 188) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 185) >= 4u )
          {
            WPP_SF_qd(
              *((_QWORD *)WPP_GLOBAL_Control + 22),
              30LL,
              &WPP_9d6c808795470dba4a115aec5086a52b_Traceguids,
              this,
              v2);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  return (unsigned int)v2;
}
