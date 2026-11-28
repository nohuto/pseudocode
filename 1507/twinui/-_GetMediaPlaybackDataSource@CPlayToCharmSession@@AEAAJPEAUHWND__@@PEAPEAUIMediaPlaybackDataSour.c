/*
 * XREFs of ?_GetMediaPlaybackDataSource@CPlayToCharmSession@@AEAAJPEAUHWND__@@PEAPEAUIMediaPlaybackDataSource@@@Z @ 0x18047F500
 * Callers:
 *     ?_CreatePlayToSession@CPlayToCharmSession@@AEAAJPEAUHWND__@@PEBGPEAUIPlayToDeviceConnectionPriv@@@Z @ 0x18047EC70 (-_CreatePlayToSession@CPlayToCharmSession@@AEAAJPEAUHWND__@@PEBGPEAUIPlayToDeviceConnectionPriv@.c)
 * Callees:
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x180061884 (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x180061934 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CPlayToCharmSession::_GetMediaPlaybackDataSource(
        CPlayToCharmSession *this,
        HWND a2,
        struct IMediaPlaybackDataSource **a3)
{
  int v5; // ebx
  struct IMediaPlaybackDataSource *v6; // rax
  _QWORD Parameter[4]; // [rsp+20h] [rbp-20h] BYREF
  CPlayToCharmSession *v9; // [rsp+60h] [rbp+20h] BYREF
  struct IMediaPlaybackDataSource *v10; // [rsp+70h] [rbp+30h] BYREF
  __int64 v11; // [rsp+78h] [rbp+38h] BYREF

  v9 = this;
  *a3 = 0LL;
  CRPCTimeout::CRPCTimeout(Parameter, 0x3E8u);
  v11 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  v5 = CoreQueryWindowService(
         a2,
         &GUID_9b3c0f59_eecb_46d8_91f6_9c83e8a76a86,
         &GUID_9b3c0f59_eecb_46d8_91f6_9c83e8a76a86,
         &v11);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, CPlayToCharmSession **))(*(_QWORD *)v11 + 32LL))(v11, &v9);
    if ( v5 >= 0 )
    {
      if ( (int)v9 < 2 )
      {
        v5 = -2147023728;
      }
      else
      {
        v10 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
        v5 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v11)(
               v11,
               &GUID_0f4521be_a0b8_4116_b3b1_bfecebaeebe6,
               (__int64 *)&v10);
        if ( v5 >= 0 )
        {
          v6 = v10;
          v10 = 0LL;
          *a3 = v6;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
  return (unsigned int)v5;
}
