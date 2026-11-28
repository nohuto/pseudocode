/*
 * XREFs of ?_NotifyTabletModePositionerOfPosChange@CKeyboardOcclusionMitigation@@AEAAXPEAUHWND__@@AEBUtagRECT@@@Z @ 0x18024EA7C
 * Callers:
 *     ?_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z @ 0x18007FF4C (-_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z.c)
 *     ?_RestorePreviousWindowState@CKeyboardOcclusionMitigation@@AEAA_N_K_N@Z @ 0x18024EE08 (-_RestorePreviousWindowState@CKeyboardOcclusionMitigation@@AEAA_N_K_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIShareWindowServerManager@ShareWindow@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DB0E8 (-InternalRelease@-$ComPtr@UIShareWindowServerManager@ShareWindow@Shell@Internal@Windows@@@WRL@Mi.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ @ 0x18016E76C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall CKeyboardOcclusionMitigation::_NotifyTabletModePositionerOfPosChange(
        CKeyboardOcclusionMitigation *this,
        HWND a2,
        const struct tagRECT *a3)
{
  __int64 v5; // rdi
  int (__fastcall *v6)(__int64, HWND, __int64 *); // rbx
  __int64 v7; // rbx
  int (__fastcall *v8)(__int64, IUnknown **); // rdi
  void *ppvOut[2]; // [rsp+20h] [rbp-20h] BYREF
  __int128 v10; // [rsp+30h] [rbp-10h] BYREF
  __int64 v11; // [rsp+60h] [rbp+20h] BYREF
  IUnknown *punk; // [rsp+78h] [rbp+38h] BYREF

  v11 = 0LL;
  v5 = *((_QWORD *)this + 29);
  if ( v5 )
  {
    v6 = *(int (__fastcall **)(__int64, HWND, __int64 *))(*(_QWORD *)v5 + 48LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v11);
    if ( v6(v5, a2, &v11) >= 0 )
    {
      punk = 0LL;
      v7 = v11;
      v8 = *(int (__fastcall **)(__int64, IUnknown **))(*(_QWORD *)v11 + 80LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&punk);
      if ( v8(v7, &punk) >= 0 )
      {
        if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl) )
        {
          ppvOut[0] = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppvOut);
          if ( IUnknown_QueryService(
                 punk,
                 &GUID_975d55f5_ce62_42c0_868a_eda817f3871e,
                 &GUID_a8e97fa4_540d_48a9_aac2_3b6140069a32,
                 ppvOut) >= 0 )
          {
            v10 = (__int128)*a3;
            (*(void (__fastcall **)(void *, __int64, __int128 *))(*(_QWORD *)ppvOut[0] + 24LL))(ppvOut[0], v11, &v10);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppvOut);
        }
        if ( (unsigned int)IsGamingFullScreenExperienceActive() )
        {
          ppvOut[0] = 0LL;
          Microsoft::WRL::ComPtr<Windows::Internal::Shell::ShareWindow::IShareWindowServerManager>::InternalRelease((__int64 *)ppvOut);
          if ( IUnknown_QueryService(
                 punk,
                 &GUID_e0e78cc4_82f7_4d70_bd5c_217e39804a26,
                 &GUID_e0e78cc4_82f7_4d70_bd5c_217e39804a26,
                 ppvOut) >= 0 )
          {
            v10 = (__int128)*a3;
            (*(void (__fastcall **)(void *, __int64, __int128 *))(*(_QWORD *)ppvOut[0] + 88LL))(ppvOut[0], v11, &v10);
          }
          Microsoft::WRL::ComPtr<Windows::Internal::Shell::ShareWindow::IShareWindowServerManager>::InternalRelease((__int64 *)ppvOut);
        }
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&punk);
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v11);
}
