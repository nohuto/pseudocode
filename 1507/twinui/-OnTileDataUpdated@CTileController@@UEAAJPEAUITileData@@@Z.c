/*
 * XREFs of ?OnTileDataUpdated@CTileController@@UEAAJPEAUITileData@@@Z @ 0x18058E270
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_CalculateRealizationRegionAtBeginning@CTileController@@AEAA?AUCSegment1D@Geometry@@XZ @ 0x18011695C (-_CalculateRealizationRegionAtBeginning@CTileController@@AEAA-AUCSegment1D@Geometry@@XZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Contains@?$CSet@I@@QEBAJAEBI@Z @ 0x1802B4088 (-Contains@-$CSet@I@@QEBAJAEBI@Z.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@IKV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBIAEBKPEAK@Z @ 0x180588FB4 (-_AddUpdateItem@-$CSimpleHashTable@IKV-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@I@@VCDefault.c)
 *     ??$As@UITileRenderingData@@@?$ComPtr@UITileRenderingDataBase@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UITileRenderingData@@@WRL@Microsoft@@@Details@12@@Z @ 0x18058A238 (--$As@UITileRenderingData@@@-$ComPtr@UITileRenderingDataBase@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@IV?$ComPtr@UITileData@@@WRL@Microsoft@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBIAEBV?$ComPtr@UITileData@@@WRL@Microsoft@@PEAV234@@Z @ 0x1805906CC (-_AddUpdateItem@-$CSimpleHashTable@IV-$ComPtr@UITileData@@@WRL@Microsoft@@V-$CDefaultHashPolicy@.c)
 *     ?_UpdateTileData@CTileController@@AEAAJPEAUITileData@@@Z @ 0x18059236C (-_UpdateTileData@CTileController@@AEAAJPEAUITileData@@@Z.c)
 */

__int64 __fastcall CTileController::OnTileDataUpdated(CTileController *this, struct ITileData *a2)
{
  unsigned int v4; // r15d
  __int64 v5; // rdi
  __int64 v6; // rdx
  int updated; // ebx
  struct ITileData *v9; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v10; // [rsp+38h] [rbp-28h] BYREF
  int v11; // [rsp+3Ch] [rbp-24h] BYREF
  _BYTE v12[4]; // [rsp+40h] [rbp-20h] BYREF
  _BYTE v13[4]; // [rsp+44h] [rbp-1Ch] BYREF
  __int128 v14; // [rsp+48h] [rbp-18h] BYREF

  v10 = (*(__int64 (__fastcall **)(struct ITileData *))(*(_QWORD *)a2 + 24LL))(a2);
  v4 = v10;
  if ( (int)CSet<unsigned int>::Contains((__int64 *)this + 22, (__int64)&v10) < 0 )
  {
    updated = 0;
  }
  else if ( *((_BYTE *)this + 164)
         || *((_BYTE *)this + 253)
         || *((char *)this + 120) >= 0
         || (int)CSet<unsigned int>::Contains((__int64 *)this + 26, (__int64)&v10) >= 0
         || (CTileController::_CalculateRealizationRegionAtBeginning((__int64)this - 16, &v9),
             v5 = *((_QWORD *)this + 16),
             v14 = 0LL,
             (*(int (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _QWORD, __int128 *))(*(_QWORD *)v5 + 32LL))(
               v5,
               v4,
               0LL,
               0LL,
               0LL,
               &v14) >= 0)
         && (int)v9 < SDWORD2(v14)
         && SHIDWORD(v9) > (int)v14 )
  {
    updated = CTileController::_UpdateTileData((CTileController *)((char *)this - 16), a2);
  }
  else
  {
    v9 = a2;
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v9);
    updated = CSimpleHashTable<unsigned int,Microsoft::WRL::ComPtr<ITileData>,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                (char *)this + 648,
                v6,
                &v10,
                &v9);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  }
  if ( updated >= 0 )
  {
    v9 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
    updated = (*(__int64 (__fastcall **)(struct ITileData *, struct ITileData **))(*(_QWORD *)a2 + 40LL))(a2, &v9);
    if ( updated >= 0 )
    {
      *(_QWORD *)&v14 = 0LL;
      if ( (int)Microsoft::WRL::ComPtr<ITileRenderingDataBase>::As<ITileRenderingData>(&v9, (__int64 *)&v14) >= 0 )
      {
        updated = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(*(_QWORD *)v14 + 64LL))(v14, v12);
        if ( updated >= 0 )
        {
          updated = (*(__int64 (__fastcall **)(_QWORD, int *, _BYTE *))(*(_QWORD *)v14 + 112LL))(v14, &v11, v13);
          if ( updated >= 0 )
            updated = CSimpleHashTable<unsigned int,unsigned long,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                        (__int64)this + 96,
                        0,
                        &v10,
                        &v11);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  }
  return (unsigned int)updated;
}
