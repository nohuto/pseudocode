/*
 * XREFs of ?_SetupWebcamDialogParameters@CAccountPictureCamera@DataModel@SystemSettings@@AEAAJPEAUICameraCaptureUI@Capture@Media@Windows@@@Z @ 0x1801B614C
 * Callers:
 *     ?_OpenWebcamDialog@CAccountPictureCamera@DataModel@SystemSettings@@AEAAJPEAUHWND__@@@Z @ 0x1801B4DC0 (-_OpenWebcamDialog@CAccountPictureCamera@DataModel@SystemSettings@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CAccountPictureCamera::_SetupWebcamDialogParameters(
        SystemSettings::DataModel::CAccountPictureCamera *this,
        struct Windows::Media::Capture::ICameraCaptureUI *a2)
{
  int v3; // ebx
  __int64 v4; // rdx
  SystemSettings::DataModel::CAccountPictureCamera *v6; // [rsp+60h] [rbp+20h] BYREF
  __int64 v7; // [rsp+68h] [rbp+28h] BYREF

  v6 = this;
  v7 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  v3 = (*(__int64 (__fastcall **)(struct Windows::Media::Capture::ICameraCaptureUI *, __int64 *))(*(_QWORD *)a2 + 48LL))(
         a2,
         &v7);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v7 + 104LL))(
           v7,
           _mm_unpacklo_ps((__m128)LODWORD(FLOAT_1_0), (__m128)LODWORD(FLOAT_1_0)).m128_u64[0]);
    if ( v3 >= 0 )
    {
      v6 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
      v3 = (*(__int64 (__fastcall **)(struct Windows::Media::Capture::ICameraCaptureUI *, SystemSettings::DataModel::CAccountPictureCamera **))(*(_QWORD *)a2 + 56LL))(
             a2,
             &v6);
      if ( v3 >= 0 )
      {
        v3 = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CAccountPictureCamera *, _QWORD))(*(_QWORD *)v6 + 72LL))(
               v6,
               0LL);
        if ( v3 >= 0 )
        {
          v3 = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CAccountPictureCamera *))(*(_QWORD *)v6 + 88LL))(v6);
          if ( v3 >= 0 )
          {
            LOBYTE(v4) = 1;
            v3 = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CAccountPictureCamera *, __int64))(*(_QWORD *)v6 + 104LL))(
                   v6,
                   v4);
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  return (unsigned int)v3;
}
