/*
 * XREFs of ?_GetDateRanges@CSubGroupInstallOrderSortDataExtractor@GridGrouping@@AEAAJPEAPEAV?$CCoSimpleArray@UDateRange@GridGrouping@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UDateRange@GridGrouping@@@@@@@Z @ 0x1802C3B10
 * Callers:
 *     ?_GetDateRange@CSubGroupInstallOrderSortDataExtractor@GridGrouping@@AEAAJAEBU_FILETIME@@PEAUDateRange@2@@Z @ 0x1802C3A9C (-_GetDateRange@CSubGroupInstallOrderSortDataExtractor@GridGrouping@@AEAAJAEBU_FILETIME@@PEAUDate.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?GetFileTime@CLauncherSettings@@QEBA?AU_FILETIME@@PEBGAEBU2@@Z @ 0x18027F07C (-GetFileTime@CLauncherSettings@@QEBA-AU_FILETIME@@PEBGAEBU2@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UMOVING_TILE_INFO@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UMOVING_TILE_INFO@@@@V?$CSimpleArrayStandardCompareHelper@UMOVING_TILE_INFO@@@@V?$CSimpleArrayStandardMergeHelper@UMOVING_TILE_INFO@@@@@@QEAAJ_K0@Z @ 0x1802C2D30 (-_EnsureCapacity@-$CTSimpleArray@UMOVING_TILE_INFO@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UMOVING_TILE.c)
 *     ?GenerateDataRanges@CDateRangeGenerator@GridGrouping@@QEAAJAEBU_FILETIME@@PEAV?$CCoSimpleArray@UDateRange@GridGrouping@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UDateRange@GridGrouping@@@@@@@Z @ 0x1802C42A8 (-GenerateDataRanges@CDateRangeGenerator@GridGrouping@@QEAAJAEBU_FILETIME@@PEAV-$CCoSimpleArray@U.c)
 */

__int64 __fastcall GridGrouping::CSubGroupInstallOrderSortDataExtractor::_GetDateRanges(_QWORD *a1, _QWORD *a2)
{
  int Error; // ebx
  CLauncherSettings *v5; // rcx
  const struct _FILETIME *v6; // r8
  _FILETIME v7; // rcx
  unsigned __int64 v8; // r12
  void *v9; // r8
  _QWORD *v10; // rsi
  __int64 v11; // rdx
  __int64 v12; // rdx
  LPVOID pv; // [rsp+20h] [rbp-20h] BYREF
  unsigned __int64 v15; // [rsp+28h] [rbp-18h]
  __int64 v16; // [rsp+30h] [rbp-10h]
  __int64 v17; // [rsp+38h] [rbp-8h]
  _FILETIME LocalFileTime; // [rsp+80h] [rbp+40h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+90h] [rbp+50h] BYREF
  unsigned __int16 v20; // [rsp+98h] [rbp+58h] BYREF

  Error = 0;
  if ( a1[4] )
    goto LABEL_16;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  if ( FileTimeToLocalFileTime(&SystemTimeAsFileTime, &LocalFileTime)
    || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    pv = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    v7 = **(_FILETIME **)&CLauncherSettings::GetFileTime(v5, &v20, v6, &LocalFileTime);
    v17 = 0LL;
    LocalFileTime = v7;
    v8 = 0LL;
    Error = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))GridGrouping::CDateRangeGenerator::GenerateDataRanges)(
              v7,
              &LocalFileTime,
              &pv);
    if ( Error >= 0 )
    {
      v10 = pv;
      do
      {
        if ( v8 >= v15 )
          break;
        if ( !*((_BYTE *)v10 + 16) )
        {
          v11 = a1[4];
          Error = 0;
          if ( v11 != a1[6]
            || (Error = CTSimpleArray<MOVING_TILE_INFO,4294967294,CTPolicyCoTaskMem<MOVING_TILE_INFO>,CSimpleArrayStandardCompareHelper<MOVING_TILE_INFO>,CSimpleArrayStandardMergeHelper<MOVING_TILE_INFO>>::_EnsureCapacity(
                          (__int64)(a1 + 3),
                          v11 + 1,
                          v9),
                Error >= 0) )
          {
            ++a1[4];
            v12 = a1[3] + 8 * (3LL * a1[4] - 3);
            if ( v12 )
            {
              *(_OWORD *)v12 = *(_OWORD *)v10;
              *(_QWORD *)(v12 + 16) = v10[2];
            }
          }
        }
        ++v8;
        v10 += 3;
      }
      while ( Error >= 0 );
    }
    if ( pv )
      CoTaskMemFree(pv);
    if ( Error >= 0 )
LABEL_16:
      *a2 = a1 + 3;
  }
  return (unsigned int)Error;
}
