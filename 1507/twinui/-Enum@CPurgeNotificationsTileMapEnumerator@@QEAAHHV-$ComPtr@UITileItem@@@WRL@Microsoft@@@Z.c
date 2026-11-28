/*
 * XREFs of ?Enum@CPurgeNotificationsTileMapEnumerator@@QEAAHHV?$ComPtr@UITileItem@@@WRL@Microsoft@@@Z @ 0x180327098
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_8e677a33a480d5d2c1fcb943f3f36adb_@@@?$CSimpleHashTable@IV?$ComPtr@UITileItem@@@WRL@Microsoft@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_8e677a33a480d5d2c1fcb943f3f36adb_@@AEBIAEAV?$ComPtr@UITileItem@@@WRL@Microsoft@@@Z @ 0x1803266B8 (--$s_EnumAdaptor@V_lambda_8e677a33a480d5d2c1fcb943f3f36adb_@@@-$CSimpleHashTable@IV-$ComPtr@UITi.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@W4TILE_LAYOUT_SIZE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@W4TILE_LAYOUT_SIZE@@@@V?$CSimpleArrayStandardCompareHelper@W4TILE_LAYOUT_SIZE@@@@V?$CSimpleArrayStandardMergeHelper@W4TILE_LAYOUT_SIZE@@@@@@QEAAJ_K0@Z @ 0x1802F3A20 (-_EnsureCapacity@-$CTSimpleArray@W4TILE_LAYOUT_SIZE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@W4TILE_LAYO.c)
 *     ??$_Add@AEBUTILE_PRELOAD_REQUEST@@@?$CTSimpleArray@UTILE_PRELOAD_REQUEST@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UTILE_PRELOAD_REQUEST@@@@V?$CSimpleArrayStandardCompareHelper@UTILE_PRELOAD_REQUEST@@@@V?$CSimpleArrayStandardMergeHelper@UTILE_PRELOAD_REQUEST@@@@@@QEAAJAEBUTILE_PRELOAD_REQUEST@@PEA_K@Z @ 0x180326590 (--$_Add@AEBUTILE_PRELOAD_REQUEST@@@-$CTSimpleArray@UTILE_PRELOAD_REQUEST@@$0PPPPPPPO@V-$CTPolicy.c)
 */

__int64 __fastcall CPurgeNotificationsTileMapEnumerator::Enum(_QWORD *a1, int a2, __int64 *a3)
{
  const WCHAR *v5; // rax
  __int64 v6; // rdi
  __int64 v7; // rax
  void *v8; // r8
  int v9; // edi
  __int64 v10; // rdx
  _DWORD *v11; // rdx
  void *v12; // rbx
  void *v14; // [rsp+30h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-18h] BYREF
  __int64 v16; // [rsp+40h] [rbp-10h]
  __int64 v17; // [rsp+48h] [rbp-8h]
  int v18; // [rsp+88h] [rbp+38h] BYREF
  int v19; // [rsp+90h] [rbp+40h] BYREF
  int v20; // [rsp+98h] [rbp+48h] BYREF

  v18 = a2;
  if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)*a3 + 64LL))(*a3, &v18) >= 0 )
  {
    if ( (_BYTE)v18 )
    {
      v5 = (const WCHAR *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*a3 + 72LL))(*a3);
      if ( CompareStringOrdinal(v5, -1, L"Microsoft.Windows.Desktop", -1, 1) != 2 )
      {
        v6 = *a3;
        pv = 0LL;
        v16 = 0LL;
        v17 = 0LL;
        v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 72LL))(v6);
        if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    (__int64)&pv,
                    v7,
                    0xFFFFFFFFFFFFFFFFuLL) >= 0
          && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)*a3 + 312LL))(*a3, &v19) >= 0
          && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)*a3 + 328LL))(*a3, &v20) >= 0 )
        {
          v9 = v19 != 0;
          if ( (unsigned int)(v20 - 1) <= 0xFFFFFFFD )
            v9 |= 2u;
          v10 = a1[5];
          if ( v10 != a1[7]
            || (int)CTSimpleArray<enum TILE_LAYOUT_SIZE,4294967294,CTPolicyCoTaskMem<enum TILE_LAYOUT_SIZE>,CSimpleArrayStandardCompareHelper<enum TILE_LAYOUT_SIZE>,CSimpleArrayStandardMergeHelper<enum TILE_LAYOUT_SIZE>>::_EnsureCapacity(
                      (__int64)(a1 + 4),
                      v10 + 1,
                      v8) >= 0 )
          {
            v11 = (_DWORD *)(a1[4] + 4 * a1[5]++);
            if ( v11 )
              *v11 = v9;
            v12 = pv;
            pv = 0LL;
            v17 = 0LL;
            v16 = 0LL;
            v14 = v12;
            if ( (int)CTSimpleArray<TILE_PRELOAD_REQUEST,4294967294,CTPolicyCoTaskMem<TILE_PRELOAD_REQUEST>,CSimpleArrayStandardCompareHelper<TILE_PRELOAD_REQUEST>,CSimpleArrayStandardMergeHelper<TILE_PRELOAD_REQUEST>>::_Add<TILE_PRELOAD_REQUEST const &>(
                        (__int64)a1,
                        &v14,
                        v8) < 0 )
              CoTaskMemFree(v12);
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pv);
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a3);
  return 1LL;
}
