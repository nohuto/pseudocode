/*
 * XREFs of ?_CacheAppLayout@CBackstackManager@@AEAAJPEAUIAppLayout@@@Z @ 0x1801F85E4
 * Callers:
 *     ?_EnsureVisibleAppTimestampsForMonitor@CBackstackManager@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x1801F8744 (-_EnsureVisibleAppTimestampsForMonitor@CBackstackManager@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UITileViewSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileViewSink@@@Z @ 0x1800BF0A0 (--4-$ComPtr@UITileViewSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileViewSink@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEAUIImmersiveApplication@@UCachedAppLocation@CBackstackManager@@V?$CDefaultHashPolicy@PEAUIImmersiveApplication@@@@V?$CDefaultKeyCompare@PEAUIImmersiveApplication@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEAUIImmersiveApplication@@AEBUCachedAppLocation@CBackstackManager@@PEAU34@@Z @ 0x1801F83EC (-_AddUpdateItem@-$CSimpleHashTable@PEAUIImmersiveApplication@@UCachedAppLocation@CBackstackManag.c)
 */

__int64 __fastcall CBackstackManager::_CacheAppLayout(CBackstackManager *this, struct IAppLayout *a2)
{
  int v4; // esi
  __int64 v5; // rdx
  __int64 v7; // [rsp+30h] [rbp-79h] BYREF
  __int128 v8; // [rsp+38h] [rbp-71h]
  __int128 v9; // [rsp+48h] [rbp-61h]
  __int64 v10; // [rsp+58h] [rbp-51h] BYREF
  __int128 v11; // [rsp+60h] [rbp-49h]
  __int128 v12; // [rsp+70h] [rbp-39h]
  _BYTE v13[8]; // [rsp+80h] [rbp-29h] BYREF
  __int64 v14; // [rsp+88h] [rbp-21h] BYREF
  __int128 v15; // [rsp+98h] [rbp-11h]
  __int128 v16; // [rsp+C0h] [rbp+17h] BYREF

  (*(void (__fastcall **)(struct IAppLayout *, __int128 *))(*(_QWORD *)a2 + 24LL))(a2, &v16);
  v7 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  v4 = (*(__int64 (__fastcall **)(struct IAppLayout *, __int64 *))(*(_QWORD *)a2 + 112LL))(a2, &v7);
  if ( v4 >= 0 )
  {
    while ( (*(int (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)v7 + 24LL))(v7, 1LL, v13) >= 0 )
    {
      v10 = 0LL;
      v11 = 0LL;
      v12 = 0LL;
      Microsoft::WRL::ComPtr<ITileViewSink>::operator=(&v10, v14);
      v9 = v15;
      v8 = v16;
      v11 = v15;
      v12 = v16;
      CSimpleHashTable<IImmersiveApplication *,CBackstackManager::CachedAppLocation,CDefaultHashPolicy<IImmersiveApplication *>,CDefaultKeyCompare<IImmersiveApplication *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
        (__int64)this + 152,
        v5,
        (unsigned __int8 *)&v14,
        (__int64)&v10);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v10);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  return (unsigned int)v4;
}
