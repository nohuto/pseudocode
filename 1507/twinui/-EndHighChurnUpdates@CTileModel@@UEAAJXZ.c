/*
 * XREFs of ?EndHighChurnUpdates@CTileModel@@UEAAJXZ @ 0x180113530
 * Callers:
 *     ?OnManipulationCompleted@COptimizationController@CTileController@@QEAAJXZ @ 0x18012319C (-OnManipulationCompleted@COptimizationController@CTileController@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_UpdateNewlyRealizedTiles@CTileModel@@AEAAJ_KPEAIAEBV?$CSet@I@@PEAV2@@Z @ 0x180113370 (-_UpdateNewlyRealizedTiles@CTileModel@@AEAAJ_KPEAIAEBV-$CSet@I@@PEAV2@@Z.c)
 *     ??1?$CSet@I@@QEAA@XZ @ 0x1801140F0 (--1-$CSet@I@@QEAA@XZ.c)
 *     ?AppendToArray@?$CSet@I@@QEAAJPEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@@Z @ 0x180114110 (-AppendToArray@-$CSet@I@@QEAAJPEAV-$CCoSimpleArray@I$0PPPPPPPO@V-$CSimpleArrayStandardCompareHel.c)
 *     ?SubscribeToTileItemEvents@CTileItemDataSource@@UEAAJ_KPEBI@Z @ 0x180125140 (-SubscribeToTileItemEvents@CTileItemDataSource@@UEAAJ_KPEBI@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x18012739C (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ??$As@UIGridLiveTileDataProvider@@@?$ComPtr@UILiveTileDataProvider@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIGridLiveTileDataProvider@@@WRL@Microsoft@@@Details@12@@Z @ 0x18012D614 (--$As@UIGridLiveTileDataProvider@@@-$ComPtr@UILiveTileDataProvider@@@WRL@Microsoft@@QEBAJV-$ComP.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Enumerate@I_NV_lambda_98e39ae1cfe15eb1427697abf5e092f5_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_98e39ae1cfe15eb1427697abf5e092f5_@@@Z @ 0x1802B37D0 (--$Enumerate@I_NV_lambda_98e39ae1cfe15eb1427697abf5e092f5_@@@SimpleHashTableHelpers@@YA_NAEBV-$C.c)
 */

__int64 __fastcall CTileModel::EndHighChurnUpdates(CTileModel *this)
{
  unsigned int v1; // ebx
  bool v3; // zf
  CTileItemDataSource *v4; // rbx
  __int64 (__fastcall *v5)(CTileItemDataSource *__hidden, unsigned __int64, const unsigned int *); // rdi
  int v6; // eax
  __int128 v8; // [rsp+30h] [rbp-50h]
  __int128 v9; // [rsp+48h] [rbp-38h] BYREF
  __int64 *v10; // [rsp+58h] [rbp-28h]
  unsigned int *v11; // [rsp+60h] [rbp-20h] BYREF
  unsigned __int64 v12; // [rsp+68h] [rbp-18h]
  __int64 v13; // [rsp+70h] [rbp-10h]
  __int64 v14; // [rsp+78h] [rbp-8h]
  int updated; // [rsp+A0h] [rbp+20h] BYREF
  __int64 v16; // [rsp+A8h] [rbp+28h] BYREF
  __int64 v17; // [rsp+B0h] [rbp+30h] BYREF

  v1 = 0;
  v3 = (*((_QWORD *)this + 18))-- == 1LL;
  updated = 0;
  if ( v3 )
  {
    v11 = 0LL;
    v12 = 0LL;
    v13 = 0LL;
    v14 = 0LL;
    updated = CSet<unsigned int>::AppendToArray((char *)this + 96, &v11);
    if ( updated >= 0 )
    {
      v17 = 0LL;
      updated = CTileModel::_UpdateNewlyRealizedTiles((__int64)this - 48, v12, (__int64)v11, (_DWORD **)this + 19, &v17);
      if ( updated >= 0 )
      {
        v16 = 0LL;
        updated = Microsoft::WRL::ComPtr<ILiveTileDataProvider>::As<IGridLiveTileDataProvider>((char *)this + 24, &v16);
        if ( updated >= 0 )
        {
          *(_QWORD *)&v8 = &updated;
          if ( v17 )
          {
            *((_QWORD *)&v8 + 1) = (char *)this - 48;
            v9 = v8;
            v10 = &v16;
            SimpleHashTableHelpers::Enumerate<unsigned int,bool,_lambda_98e39ae1cfe15eb1427697abf5e092f5_>(v17, &v9);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
        if ( updated >= 0 )
        {
          v4 = (CTileItemDataSource *)*((_QWORD *)this + 4);
          v5 = *(__int64 (__fastcall **)(CTileItemDataSource *__hidden, unsigned __int64, const unsigned int *))(*(_QWORD *)v4 + 120LL);
          if ( v5 == CTileItemDataSource::SubscribeToTileItemEvents )
            v6 = CTileItemDataSource::SubscribeToTileItemEvents(v4, v12, v11);
          else
            v6 = v5(v4, v12, v11);
          updated = v6;
        }
      }
      CSet<unsigned int>::~CSet<unsigned int>(&v17);
    }
    CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll(&v11);
    return (unsigned int)updated;
  }
  return v1;
}
