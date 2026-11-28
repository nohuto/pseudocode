/*
 * XREFs of ?Run@CLoadCachedTilesTask@@UEAAJXZ @ 0x1803386A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18004C920 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UITileCache@@@WRL@Microsoft@@IEAAKXZ @ 0x180100730 (-InternalRelease@-$ComPtr@UITileCache@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UITileCacheManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18012F3A8 (-InternalRelease@-$ComPtr@UITileCacheManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UITileCacheManager@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012F480 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UITileCacheManager@@U-$InterfaceList@VFtmBase@WR.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UITileCache@@@?$ComPtr@UITileCacheStartView@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UITileCache@@@WRL@Microsoft@@@Details@12@@Z @ 0x18033855C (--$As@UITileCache@@@-$ComPtr@UITileCacheStartView@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@U.c)
 *     ?_PreloadCache@CLoadCachedTilesTask@@AEAAJPEAUITileCache@@@Z @ 0x180338A8C (-_PreloadCache@CLoadCachedTilesTask@@AEAAJPEAUITileCache@@@Z.c)
 */

__int64 __fastcall CLoadCachedTilesTask::Run(CLoadCachedTilesTask *this)
{
  unsigned int v1; // r14d
  struct ITileCache *v2; // rdx
  char v4; // r12
  int v5; // edi
  __int64 v6; // rbx
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, const GUID *, __int64 *); // rbx
  int v9; // eax
  int v10; // eax
  __int64 v12; // [rsp+60h] [rbp+40h] BYREF
  void *v13; // [rsp+68h] [rbp+48h] BYREF
  struct ITileCache *v14; // [rsp+70h] [rbp+50h] BYREF
  __int64 v15; // [rsp+78h] [rbp+58h] BYREF

  v1 = 0;
  *((_DWORD *)this + 22) = 1;
  v2 = 0LL;
  v4 = 0;
  v14 = 0LL;
  v5 = 0;
  v12 = 0LL;
  if ( *((_QWORD *)this + 12) )
  {
    v6 = *((_QWORD *)this + 12);
    if ( !v6 )
    {
LABEL_26:
      v5 = CLoadCachedTilesTask::_PreloadCache(this, v2);
      goto LABEL_27;
    }
    v15 = *((_QWORD *)this + 12);
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v15);
    v15 = v12;
    v12 = v6;
    Microsoft::WRL::ComPtr<ITileCacheManager>::InternalRelease(&v15);
    v7 = v12;
  }
  else
  {
    Microsoft::WRL::ComPtr<ITileCacheManager>::InternalRelease(&v12);
    v7 = 0LL;
    v12 = 0LL;
    v5 = -2147418113;
    if ( CTileCacheManager::s_pCacheManager )
    {
      v8 = **(__int64 (__fastcall ***)(__int64, const GUID *, __int64 *))CTileCacheManager::s_pCacheManager;
      if ( v8 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileCacheManager,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
        v9 = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileCacheManager,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
               (__int64)CTileCacheManager::s_pCacheManager,
               &GUID_ecda57f3_f7c9_4cb9_833e_f779af3ced4e,
               &v12);
      else
        v9 = v8((__int64)CTileCacheManager::s_pCacheManager, &GUID_ecda57f3_f7c9_4cb9_833e_f779af3ced4e, &v12);
      v7 = v12;
      v5 = v9;
    }
    if ( v5 < 0 )
      goto LABEL_27;
  }
  if ( v7 )
  {
    switch ( *((_DWORD *)this + 23) )
    {
      case 1:
        v15 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
        v10 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 56LL))(v7, &v15);
        break;
      case 2:
        v15 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
        v10 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 72LL))(v7, &v15);
        break;
      case 3:
        v15 = 0LL;
        Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v15);
        v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 104LL))(v7, &v15);
        if ( v5 >= 0 )
        {
          v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 224LL))(v15);
          v4 = 1;
        }
        Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v15);
        goto LABEL_23;
      default:
        v5 = -2147418113;
        goto LABEL_27;
    }
    v5 = v10;
    if ( v10 >= 0 )
      v5 = Microsoft::WRL::ComPtr<ITileCacheStartView>::As<ITileCache>(&v15, &v14);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  }
LABEL_23:
  if ( v5 >= 0 && !v4 )
  {
    v2 = v14;
    goto LABEL_26;
  }
LABEL_27:
  Microsoft::WRL::ComPtr<ITileCache>::InternalRelease(&v14);
  v13 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  v13 = 0LL;
  if ( *((_QWORD *)this + 5)
    && (int)CMarshaledInterface::_Unmarshal((LPSTREAM **)this + 5, &GUID_169c1c92_89d9_4484_aff9_90ce38731dc8, &v13, 1) >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v13 + 24LL))(
           v13,
           *((unsigned int *)this + 12),
           *((_QWORD *)this + 7),
           *((unsigned int *)this + 23));
  }
  if ( *((_DWORD *)this + 12) )
  {
    do
      CoTaskMemFree(*(LPVOID *)(*((_QWORD *)this + 7) + 8LL * v1++));
    while ( v1 < *((_DWORD *)this + 12) );
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  Microsoft::WRL::ComPtr<ITileCache>::InternalRelease(&v14);
  Microsoft::WRL::ComPtr<ITileCacheManager>::InternalRelease(&v12);
  return (unsigned int)v5;
}
