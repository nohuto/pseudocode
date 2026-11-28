/*
 * XREFs of ?Run@CLogoLoadTask@@UEAAJXZ @ 0x180338210
 * Callers:
 *     <none>
 * Callees:
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18004C920 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?DoImageLoad@CLogoLoadTask@@QEAAJPEAPEAUISharedBitmap@@@Z @ 0x180103EF0 (-DoImageLoad@CLogoLoadTask@@QEAAJPEAPEAUISharedBitmap@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CLogoLoadTask::Run(CLogoLoadTask *this)
{
  int v2; // eax
  int v3; // r15d
  int v4; // esi
  void *v6; // [rsp+50h] [rbp+30h] BYREF
  struct ISharedBitmap *v7; // [rsp+58h] [rbp+38h] BYREF

  *((_DWORD *)this + 16) = 1;
  v7 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v7);
  v2 = CLogoLoadTask::DoImageLoad(this, &v7);
  v6 = 0LL;
  v3 = v2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
  v6 = 0LL;
  v4 = -2147467259;
  if ( *((_QWORD *)this + 6) )
  {
    v4 = CMarshaledInterface::_Unmarshal((LPSTREAM **)this + 6, &GUID_1c7abae7_65ae_47dd_86ea_0ad9f033364a, &v6, 1);
    if ( v4 >= 0 )
    {
      if ( v3 < 0 )
        (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)v6 + 32LL))(v6, (unsigned int)v3);
      else
        (*(void (__fastcall **)(void *, struct ISharedBitmap *))(*(_QWORD *)v6 + 24LL))(v6, v7);
    }
  }
  *((_DWORD *)this + 16) = 4;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v7);
  return (unsigned int)v4;
}
