/*
 * XREFs of ?Enum@CAppListEnumerator@@QEAAHHV?$ComPtr@UITileItem@@@WRL@Microsoft@@@Z @ 0x18032CEE4
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_44930fe1d6e91b3d0a9f4c39c3ccc6e1_@@@?$CSimpleHashTable@IV?$ComPtr@UITileItem@@@WRL@Microsoft@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_44930fe1d6e91b3d0a9f4c39c3ccc6e1_@@AEBIAEAV?$ComPtr@UITileItem@@@WRL@Microsoft@@@Z @ 0x18032CA78 (--$s_EnumAdaptor@V_lambda_44930fe1d6e91b3d0a9f4c39c3ccc6e1_@@@-$CSimpleHashTable@IV-$ComPtr@UITi.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?ProcessTileItem@CAppListEnumerator@@QEAAJPEBGV?$ComPtr@UITileItem@@@WRL@Microsoft@@PEAUtagTILE_NOTIFICATION_REQUEST@@@Z @ 0x18032E5FC (-ProcessTileItem@CAppListEnumerator@@QEAAJPEBGV-$ComPtr@UITileItem@@@WRL@Microsoft@@PEAUtagTILE_.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UtagTILE_NOTIFICATION_REQUEST@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UtagTILE_NOTIFICATION_REQUEST@@@@V?$CSimpleArrayStandardCompareHelper@UtagTILE_NOTIFICATION_REQUEST@@@@V?$CSimpleArrayStandardMergeHelper@UtagTILE_NOTIFICATION_REQUEST@@@@@@QEAAJ_K0@Z @ 0x18032FAF8 (-_EnsureCapacity@-$CTSimpleArray@UtagTILE_NOTIFICATION_REQUEST@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@.c)
 *     s_TileSupportsNotifications @ 0x180330EAC (s_TileSupportsNotifications.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180466584 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

__int64 __fastcall CAppListEnumerator::Enum(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v5; // rdi
  __int64 v6; // rax
  void *v7; // r15
  __int64 v8; // rdx
  _QWORD *v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // r8
  LPVOID pv; // [rsp+20h] [rbp-50h] BYREF
  __int64 v14; // [rsp+28h] [rbp-48h]
  __int64 v15; // [rsp+30h] [rbp-40h]
  __int64 v16; // [rsp+38h] [rbp-38h] BYREF
  _OWORD v17[2]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v18; // [rsp+60h] [rbp-10h]

  if ( (unsigned __int8)s_TileSupportsNotifications(*a3, *(unsigned int *)(a1 + 64)) || (*(_BYTE *)(a1 + 68) & 2) != 0 )
  {
    v5 = *a3;
    pv = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 72LL))(v5);
    if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (__int64)&pv,
                v6,
                0xFFFFFFFFFFFFFFFFuLL) >= 0 )
    {
      v7 = pv;
      pv = 0LL;
      v15 = 0LL;
      v14 = 0LL;
      v8 = *(_QWORD *)(a1 + 40);
      if ( v8 == *(_QWORD *)(a1 + 56)
        && (int)CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                  a1 + 32,
                  v8 + 1) < 0 )
      {
        CoTaskMemFree(v7);
      }
      else
      {
        v9 = (_QWORD *)(*(_QWORD *)(a1 + 32) + 8 * (*(_QWORD *)(a1 + 40))++);
        if ( v9 )
          *v9 = v7;
        if ( !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)*a3 + 400LL))(*a3)
          || (*(_BYTE *)(a1 + 68) & 1) != 0 )
        {
          memset_0(v17, 0, 0x28uLL);
          v16 = *a3;
          Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v16);
          if ( (int)CAppListEnumerator::ProcessTileItem(a1, v7, &v16, v17, pv, v14, v15) >= 0 )
          {
            v10 = *(_QWORD *)(a1 + 8);
            if ( v10 != *(_QWORD *)(a1 + 24)
              || (int)CTSimpleArray<tagTILE_NOTIFICATION_REQUEST,4294967294,CTPolicyCoTaskMem<tagTILE_NOTIFICATION_REQUEST>,CSimpleArrayStandardCompareHelper<tagTILE_NOTIFICATION_REQUEST>,CSimpleArrayStandardMergeHelper<tagTILE_NOTIFICATION_REQUEST>>::_EnsureCapacity(
                        a1,
                        v10 + 1) >= 0 )
            {
              ++*(_QWORD *)(a1 + 8);
              v11 = *(_QWORD *)a1 + 8 * (5LL * *(_QWORD *)(a1 + 8) - 5);
              if ( v11 )
              {
                *(_OWORD *)v11 = v17[0];
                *(_OWORD *)(v11 + 16) = v17[1];
                *(_QWORD *)(v11 + 32) = v18;
              }
              LOBYTE(v10) = 1;
              (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)*a3 + 408LL))(*a3, v10);
            }
          }
        }
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pv);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a3);
  return 1LL;
}
