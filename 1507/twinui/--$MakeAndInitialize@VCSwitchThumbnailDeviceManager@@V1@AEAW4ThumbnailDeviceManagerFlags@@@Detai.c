/*
 * XREFs of ??$MakeAndInitialize@VCSwitchThumbnailDeviceManager@@V1@AEAW4ThumbnailDeviceManagerFlags@@@Details@WRL@Microsoft@@YAJPEAPEAVCSwitchThumbnailDeviceManager@@AEAW4ThumbnailDeviceManagerFlags@@@Z @ 0x1800DBB0C
 * Callers:
 *     ?CSwitchThumbnailDeviceManager_CreateInstance@@YAJW4ThumbnailDeviceManagerFlags@@AEBU_GUID@@PEAPEAX@Z @ 0x1800DBA74 (-CSwitchThumbnailDeviceManager_CreateInstance@@YAJW4ThumbnailDeviceManagerFlags@@AEBU_GUID@@PEAP.c)
 * Callees:
 *     ?Attach@?$ComPtr@VSizeConversionViewInfo@@@WRL@Microsoft@@QEAAXPEAVSizeConversionViewInfo@@@Z @ 0x180004B64 (-Attach@-$ComPtr@VSizeConversionViewInfo@@@WRL@Microsoft@@QEAAXPEAVSizeConversionViewInfo@@@Z.c)
 *     ??0CSwitchThumbnailDeviceManager@@QEAA@XZ @ 0x1800C4ED4 (--0CSwitchThumbnailDeviceManager@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CSwitchThumbnailDeviceManager@@QEAAJW4ThumbnailDeviceManagerFlags@@@Z @ 0x1800C5508 (-RuntimeClassInitialize@CSwitchThumbnailDeviceManager@@QEAAJW4ThumbnailDeviceManagerFlags@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCSwitchThumbnailDeviceManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DBDCC (-InternalRelease@-$ComPtr@VCSwitchThumbnailDeviceManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSwitchThumbnailDeviceManager,CSwitchThumbnailDeviceManager,enum ThumbnailDeviceManagerFlags &>(
        _QWORD *a1,
        int *a2)
{
  CSwitchThumbnailDeviceManager *v4; // rax
  CSwitchThumbnailDeviceManager *v5; // rax
  int v6; // edx
  _DWORD *v7; // rbx
  int v8; // edi
  _DWORD *v10; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v10 = 0LL;
  v4 = (CSwitchThumbnailDeviceManager *)operator new(0xD8uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v5 = CSwitchThumbnailDeviceManager::CSwitchThumbnailDeviceManager(v4);
    Microsoft::WRL::ComPtr<SizeConversionViewInfo>::Attach(&v10, (__int64)v5);
    v6 = *a2;
    v7 = v10;
    v8 = CSwitchThumbnailDeviceManager::RuntimeClassInitialize(v10, v6);
    if ( v8 >= 0 )
    {
      if ( v7 )
        (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v7 + 8LL))(v7);
      *a1 = v7;
      v8 = 0;
    }
  }
  else
  {
    v8 = -2147024882;
  }
  Microsoft::WRL::ComPtr<CSwitchThumbnailDeviceManager>::InternalRelease(&v10);
  return (unsigned int)v8;
}
