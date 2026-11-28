/*
 * XREFs of ?_ValidateCachedLogo@CLogoElement@@AEAAJW4LOGO_CACHE_TO_USE@@@Z @ 0x180360134
 * Callers:
 *     ?_CopyLogoToCache@CLogoElement@@AEAAJAEBUTILE_COMMON_TRAITS@@AEBUTILE_METRICS@@PEAUITileRenderingData@@PEAUISharedBitmap@@@Z @ 0x18035F170 (-_CopyLogoToCache@CLogoElement@@AEAAJAEBUTILE_COMMON_TRAITS@@AEBUTILE_METRICS@@PEAUITileRenderin.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CLogoElement::_ValidateCachedLogo(__int64 a1, int a2)
{
  int v2; // ebx
  __int64 v4; // rdi
  unsigned int v5; // esi
  __int64 v6; // rdi
  unsigned int v8; // [rsp+48h] [rbp+28h] BYREF
  __int64 v9; // [rsp+50h] [rbp+30h] BYREF

  v2 = 0;
  if ( a2 == 2 )
  {
    v4 = *(_QWORD *)(a1 + 192);
    v9 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
    v2 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 48LL))(v4, &v9);
    if ( v2 >= 0 )
    {
      v2 = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned int *))(*(_QWORD *)v9 + 80LL))(
             v9,
             *(_QWORD *)(a1 + 200),
             &v8);
      if ( v2 >= 0 )
      {
        if ( *(_DWORD *)(a1 + 212) == 2 )
        {
          v5 = 128;
        }
        else
        {
          v5 = 256;
          if ( *(_DWORD *)(a1 + 220) == 3 )
            v5 = 512;
        }
        v2 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v9 + 320LL))(v9, v8, v5, 0LL);
        if ( v2 >= 0 )
          v2 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 88LL))(v9, v8);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  }
  else if ( a2 == 1 )
  {
    v6 = *(_QWORD *)(a1 + 192);
    v9 = 0LL;
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v9);
    v2 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 96LL))(v6, &v9);
    if ( v2 >= 0 )
    {
      v2 = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned int *))(*(_QWORD *)v9 + 80LL))(
             v9,
             *(_QWORD *)(a1 + 200),
             &v8);
      if ( v2 >= 0 )
      {
        v2 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v9 + 208LL))(v9, v8, 64LL);
        if ( v2 >= 0 )
          v2 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 88LL))(v9, v8);
      }
    }
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v9);
  }
  return (unsigned int)v2;
}
