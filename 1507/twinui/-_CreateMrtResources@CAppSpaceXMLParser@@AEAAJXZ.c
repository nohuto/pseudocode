/*
 * XREFs of ?_CreateMrtResources@CAppSpaceXMLParser@@AEAAJXZ @ 0x1803117F0
 * Callers:
 *     ?_ProcessMRTResource@CAppSpaceXMLParser@@AEAAJW4MRT_RESOURCE_TYPE@@PEBG11PEAPEAG@Z @ 0x1803132D8 (-_ProcessMRTResource@CAppSpaceXMLParser@@AEAAJW4MRT_RESOURCE_TYPE@@PEBG11PEAPEAG@Z.c)
 * Callees:
 *     ?InitializeMRTResourceManager@TileUtils@@YAJPEAUIMrtResourceManager@@PEAUIPropertyStore@@@Z @ 0x18002A834 (-InitializeMRTResourceManager@TileUtils@@YAJPEAUIMrtResourceManager@@PEAUIPropertyStore@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIPropertyStore@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@@Details@12@@Z @ 0x18030FC4C (--$As@UIPropertyStore@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIProper.c)
 *     ??$As@UIShellItem@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Details@12@@Z @ 0x18030FCA0 (--$As@UIShellItem@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIShellItem@.c)
 *     ?_CleanupMrtResources@CAppSpaceXMLParser@@AEAAXXZ @ 0x1803115F8 (-_CleanupMrtResources@CAppSpaceXMLParser@@AEAAXXZ.c)
 *     ?InitializeMRTResourceManager@TileUtils@@YAJPEAUIMrtResourceManager@@PEAUIShellItem@@@Z @ 0x180326148 (-InitializeMRTResourceManager@TileUtils@@YAJPEAUIMrtResourceManager@@PEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CAppSpaceXMLParser::_CreateMrtResources(CAppSpaceXMLParser *this)
{
  HRESULT Instance; // ebx
  LPVOID *ppv; // r14
  _QWORD *v4; // rdi
  struct IShellItem *v5; // r8
  HRESULT v6; // eax
  struct IPropertyStore *v7; // r8
  LPVOID v8; // rsi
  LPVOID v9; // rsi
  struct IMrtResourceManager *v11; // [rsp+50h] [rbp+8h] BYREF
  struct IMrtResourceManager *v12; // [rsp+58h] [rbp+10h] BYREF

  Instance = 0;
  ppv = (LPVOID *)((char *)this + 200);
  if ( *((_QWORD *)this + 25) && *((_QWORD *)this + 26) && *((_QWORD *)this + 27) )
    return (unsigned int)Instance;
  v4 = (_QWORD *)((char *)this + 48);
  if ( *((_QWORD *)this + 6) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 25);
    Instance = CoCreateInstance(
                 &GUID_dbce7e40_7345_439d_b12c_114a11819a09,
                 0LL,
                 1u,
                 &GUID_130a2f65_2be7_4309_9a58_a9052ff2b61c,
                 ppv);
    if ( Instance >= 0 )
    {
      v12 = 0LL;
      v11 = 0LL;
      if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IShellItem>(v4, (__int64 *)&v12) < 0 )
      {
        if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IPropertyStore>(v4, (__int64 *)&v11) < 0 )
        {
          Instance = -2147024809;
          goto LABEL_12;
        }
        v6 = TileUtils::InitializeMRTResourceManager((TileUtils *)*ppv, (struct IPropertyStore *)v11, v7);
      }
      else
      {
        v6 = TileUtils::InitializeMRTResourceManager((TileUtils *)*ppv, v12, v5);
      }
      Instance = v6;
LABEL_12:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v11);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
LABEL_16:
      if ( Instance >= 0 )
      {
        v8 = *ppv;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 26);
        Instance = (*(__int64 (__fastcall **)(LPVOID, GUID *, char *))(*(_QWORD *)v8 + 72LL))(
                     v8,
                     &GUID_e3c22b30_8502_4b2f_9133_559674587e51,
                     (char *)this + 208);
        if ( Instance >= 0 )
        {
          v9 = *ppv;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 27);
          Instance = (*(__int64 (__fastcall **)(LPVOID, GUID *, char *))(*(_QWORD *)v9 + 56LL))(
                       v9,
                       &GUID_6e21e72b_b9b0_42ae_a686_983cf784edcd,
                       (char *)this + 216);
          if ( Instance >= 0 )
            return (unsigned int)Instance;
        }
      }
    }
LABEL_19:
    CAppSpaceXMLParser::_CleanupMrtResources(this);
    return (unsigned int)Instance;
  }
  if ( *((_QWORD *)this + 16) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 25);
    Instance = CoCreateInstance(
                 &GUID_dbce7e40_7345_439d_b12c_114a11819a09,
                 0LL,
                 1u,
                 &GUID_130a2f65_2be7_4309_9a58_a9052ff2b61c,
                 ppv);
    if ( Instance >= 0 )
    {
      Instance = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)*ppv + 40LL))(*ppv, *((_QWORD *)this + 16));
      goto LABEL_16;
    }
    goto LABEL_19;
  }
  return 2147500037LL;
}
