/*
 * XREFs of ?Run@CScaleZoomLogosTask@@UEAAJXZ @ 0x180338D50
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UISharedBitmap@@@@YAXPEAPEAUISharedBitmap@@@Z @ 0x180024450 (--$SafeRelease@UISharedBitmap@@@@YAXPEAPEAUISharedBitmap@@@Z.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18004C920 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?Close@?$HandleT@UHBITMAPTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x180063B90 (-Close@-$HandleT@UHBITMAPTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QE.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?BitmapScale@TileBitmapHelpers@@YAJPEAUHBITMAP__@@UtagSIZE@@W4WICBitmapInterpolationMode@@PEAPEAU2@@Z @ 0x18010B320 (-BitmapScale@TileBitmapHelpers@@YAJPEAUHBITMAP__@@UtagSIZE@@W4WICBitmapInterpolationMode@@PEAPEA.c)
 *     ?InternalRelease@?$ComPtr@UITileCacheManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18012F3A8 (-InternalRelease@-$ComPtr@UITileCacheManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UITileCacheManager@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012F480 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UITileCacheManager@@U-$InterfaceList@VFtmBase@WR.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetScaledSizeForCachedZoomLogo@@YA?AUtagSIZE@@U1@0II@Z @ 0x180343BF8 (-GetScaledSizeForCachedZoomLogo@@YA-AUtagSIZE@@U1@0II@Z.c)
 */

__int64 __fastcall CScaleZoomLogosTask::Run(CScaleZoomLogosTask *this)
{
  unsigned int v2; // r14d
  __int64 v3; // rbx
  int Instance; // edi
  __int64 (__fastcall *v5)(__int64, const GUID *, __int64 *); // rbx
  int v6; // eax
  unsigned int i; // r13d
  __int64 v8; // r12
  __int64 v9; // rdi
  HBITMAP ScaledSizeForCachedZoomLogo; // rax
  int v11; // r8d
  int v12; // r9d
  struct tagSIZE v13; // r11
  HBITMAP v14; // rbx
  __int64 v15; // rdi
  __int64 v16; // rsi
  __int64 *v17; // rcx
  __int64 v19; // [rsp+40h] [rbp-29h] BYREF
  __int64 v20; // [rsp+48h] [rbp-21h] BYREF
  void *v21; // [rsp+50h] [rbp-19h] BYREF
  void **v22; // [rsp+58h] [rbp-11h] BYREF
  enum WICBitmapInterpolationMode v23[2]; // [rsp+60h] [rbp-9h] BYREF
  void **v24; // [rsp+68h] [rbp-1h] BYREF
  HBITMAP v25[10]; // [rsp+70h] [rbp+7h] BYREF
  unsigned int v26; // [rsp+D0h] [rbp+67h] BYREF
  unsigned int v27; // [rsp+D8h] [rbp+6Fh] BYREF
  int v28; // [rsp+E0h] [rbp+77h] BYREF
  unsigned int v29; // [rsp+E8h] [rbp+7Fh] BYREF

  *((_DWORD *)this + 22) = 1;
  v2 = 0;
  v19 = 0LL;
  Microsoft::WRL::ComPtr<ITileCacheManager>::InternalRelease(&v19);
  v3 = 0LL;
  v19 = 0LL;
  Instance = -2147418113;
  if ( CTileCacheManager::s_pCacheManager )
  {
    v5 = **(__int64 (__fastcall ***)(__int64, const GUID *, __int64 *))CTileCacheManager::s_pCacheManager;
    if ( v5 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileCacheManager,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      v6 = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileCacheManager,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
             (__int64)CTileCacheManager::s_pCacheManager,
             &GUID_ecda57f3_f7c9_4cb9_833e_f779af3ced4e,
             &v19);
    else
      v6 = v5((__int64)CTileCacheManager::s_pCacheManager, &GUID_ecda57f3_f7c9_4cb9_833e_f779af3ced4e, &v19);
    v3 = v19;
    Instance = v6;
  }
  if ( Instance >= 0 && v3 )
  {
    v20 = 0LL;
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v20);
    Instance = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v3 + 104LL))(v3, &v20);
    if ( Instance >= 0 )
    {
      for ( i = 0; i < *((_DWORD *)this + 12); ++i )
      {
        v8 = 32LL * i;
        Instance = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned int *))(*(_QWORD *)v20 + 80LL))(
                     v20,
                     *(_QWORD *)(v8 + *((_QWORD *)this + 7)),
                     &v29);
        if ( Instance >= 0 )
        {
          v9 = v20;
          v24 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
          v22 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
          v27 = 0;
          v26 = 0;
          v25[0] = 0LL;
          *(_QWORD *)v23 = 0LL;
          v28 = 0;
          Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::Close((__int64)&v24);
          Instance = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, unsigned int *, unsigned int *, HBITMAP *, int *))(*(_QWORD *)v9 + 176LL))(
                       v9,
                       v29,
                       64LL,
                       &v27,
                       &v26,
                       v25,
                       &v28);
          ScaledSizeForCachedZoomLogo = (HBITMAP)GetScaledSizeForCachedZoomLogo(
                                                   *(struct tagSIZE *)(*((_QWORD *)this + 7) + v8 + 24),
                                                   *(struct tagSIZE *)(*((_QWORD *)this + 7) + v8 + 16),
                                                   v27,
                                                   v26);
          v14 = ScaledSizeForCachedZoomLogo;
          if ( Instance >= 0
            && v28
            && (v11 != (_DWORD)ScaledSizeForCachedZoomLogo || v12 != HIDWORD(ScaledSizeForCachedZoomLogo)) )
          {
            Instance = CoCreateInstance(
                         &CLSID_SharedBitmap,
                         0LL,
                         1u,
                         &GUID_091162a4_bc96_411f_aae8_c5122cd03363,
                         (LPVOID *)(v8 + *(_QWORD *)&v13 + 8LL));
            if ( Instance >= 0 )
            {
              Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::Close((__int64)&v22);
              Instance = TileBitmapHelpers::BitmapScale(v25[0], v14, (struct tagSIZE)1LL, (HBITMAP *)v23);
              if ( Instance >= 0 )
              {
                v15 = *(_QWORD *)v23;
                v16 = *(_QWORD *)(*((_QWORD *)this + 7) + v8 + 8);
                *(_QWORD *)v23 = 0LL;
                Instance = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v16 + 48LL))(v16, v15, 2LL);
              }
            }
          }
          v22 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
          Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::Close((__int64)&v22);
          v24 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
          Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::Close((__int64)&v24);
          if ( Instance >= 0 )
            continue;
        }
        v17 = (__int64 *)(v8 + *((_QWORD *)this + 7) + 8LL);
        if ( *v17 )
          SafeRelease<ISharedBitmap>(v17);
      }
    }
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v20);
  }
  v21 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
  v21 = 0LL;
  if ( *((_QWORD *)this + 5)
    && (int)CMarshaledInterface::_Unmarshal((LPSTREAM **)this + 5, &GUID_169c1c92_89d9_4484_aff9_90ce38731dc8, &v21, 1) >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)v21 + 40LL))(
                 v21,
                 *((unsigned int *)this + 12),
                 *((_QWORD *)this + 7));
  }
  if ( *((_DWORD *)this + 12) )
  {
    do
    {
      SafeRelease<ISharedBitmap>((__int64 *)(32LL * v2 + *((_QWORD *)this + 7) + 8LL));
      CoTaskMemFree(*(LPVOID *)(*((_QWORD *)this + 7) + 32LL * v2++));
    }
    while ( v2 < *((_DWORD *)this + 12) );
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
  Microsoft::WRL::ComPtr<ITileCacheManager>::InternalRelease(&v19);
  return (unsigned int)Instance;
}
