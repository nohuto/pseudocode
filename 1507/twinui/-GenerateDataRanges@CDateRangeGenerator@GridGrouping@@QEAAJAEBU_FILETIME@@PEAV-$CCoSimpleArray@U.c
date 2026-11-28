/*
 * XREFs of ?GenerateDataRanges@CDateRangeGenerator@GridGrouping@@QEAAJAEBU_FILETIME@@PEAV?$CCoSimpleArray@UDateRange@GridGrouping@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UDateRange@GridGrouping@@@@@@@Z @ 0x1802C42A8
 * Callers:
 *     ?_GetDateRanges@CSubGroupInstallOrderSortDataExtractor@GridGrouping@@AEAAJPEAPEAV?$CCoSimpleArray@UDateRange@GridGrouping@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UDateRange@GridGrouping@@@@@@@Z @ 0x1802C3B10 (-_GetDateRanges@CSubGroupInstallOrderSortDataExtractor@GridGrouping@@AEAAJPEAPEAV-$CCoSimpleArra.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UMOVING_TILE_INFO@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UMOVING_TILE_INFO@@@@V?$CSimpleArrayStandardCompareHelper@UMOVING_TILE_INFO@@@@V?$CSimpleArrayStandardMergeHelper@UMOVING_TILE_INFO@@@@@@QEAAJ_K0@Z @ 0x1802C2D30 (-_EnsureCapacity@-$CTSimpleArray@UMOVING_TILE_INFO@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UMOVING_TILE.c)
 *     ?_CreateEarlierThisMonthRange@CDateRangeGenerator@GridGrouping@@IEAAJAEBU_FILETIME@@0PEAUDateRange@2@@Z @ 0x1802C4740 (-_CreateEarlierThisMonthRange@CDateRangeGenerator@GridGrouping@@IEAAJAEBU_FILETIME@@0PEAUDateRan.c)
 *     ?_CreateEarlierThisWeekRange@CDateRangeGenerator@GridGrouping@@IEAAJAEBU_FILETIME@@0PEAUDateRange@2@@Z @ 0x1802C4834 (-_CreateEarlierThisWeekRange@CDateRangeGenerator@GridGrouping@@IEAAJAEBU_FILETIME@@0PEAUDateRang.c)
 *     ?_CreateEarlierThisYearRange@CDateRangeGenerator@GridGrouping@@IEAAJAEBU_FILETIME@@0PEAUDateRange@2@@Z @ 0x1802C48F8 (-_CreateEarlierThisYearRange@CDateRangeGenerator@GridGrouping@@IEAAJAEBU_FILETIME@@0PEAUDateRang.c)
 *     ?_CreateLastMonthRange@CDateRangeGenerator@GridGrouping@@IEAAJAEBU_FILETIME@@0AEBUDateRange@2@PEAU42@@Z @ 0x1802C49F0 (-_CreateLastMonthRange@CDateRangeGenerator@GridGrouping@@IEAAJAEBU_FILETIME@@0AEBUDateRange@2@PE.c)
 *     ?_CreateLastWeekRange@CDateRangeGenerator@GridGrouping@@IEAAJAEBU_FILETIME@@0AEBUDateRange@2@PEAU42@@Z @ 0x1802C4AF4 (-_CreateLastWeekRange@CDateRangeGenerator@GridGrouping@@IEAAJAEBU_FILETIME@@0AEBUDateRange@2@PEA.c)
 *     ?_CreatePreviousYearRanges@CDateRangeGenerator@GridGrouping@@IEAAJAEBU_FILETIME@@0AEBUDateRange@2@PEAV?$CCoSimpleArray@UDateRange@GridGrouping@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UDateRange@GridGrouping@@@@@@@Z @ 0x1802C4BF0 (-_CreatePreviousYearRanges@CDateRangeGenerator@GridGrouping@@IEAAJAEBU_FILETIME@@0AEBUDateRange@.c)
 *     ?_CreateTodayRange@CDateRangeGenerator@GridGrouping@@IEAAJAEBU_FILETIME@@PEAUDateRange@2@@Z @ 0x1802C4E0C (-_CreateTodayRange@CDateRangeGenerator@GridGrouping@@IEAAJAEBU_FILETIME@@PEAUDateRange@2@@Z.c)
 *     ?_CreateYesterdayRange@CDateRangeGenerator@GridGrouping@@IEAAJAEBU_FILETIME@@PEAUDateRange@2@@Z @ 0x1802C4EF0 (-_CreateYesterdayRange@CDateRangeGenerator@GridGrouping@@IEAAJAEBU_FILETIME@@PEAUDateRange@2@@Z.c)
 */

__int64 __fastcall GridGrouping::CDateRangeGenerator::GenerateDataRanges(
        GridGrouping::CDateRangeGenerator *a1,
        const struct _FILETIME *a2,
        _QWORD *a3)
{
  GridGrouping::CDateRangeGenerator *v4; // rcx
  int TodayRange; // ebx
  void *v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rax
  __int64 v9; // rdx
  void *v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // xmm1_8
  void *v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // xmm1_8
  void *v20; // r8
  __int64 v21; // rdx
  __int64 v22; // rax
  __int64 v23; // rdx
  void *v24; // r8
  __int64 v25; // rdx
  __int64 v26; // rax
  __int64 v27; // rdx
  __int64 v28; // xmm1_8
  void *v29; // r8
  __int64 v30; // rdx
  __int64 v31; // rax
  __int64 v32; // rdx
  void *v33; // r8
  __int64 v34; // rdx
  __int64 v35; // rax
  __int64 v36; // rdx
  __int64 v37; // xmm1_8
  char *v38; // r15
  void *v39; // r8
  _QWORD *v40; // r14
  __int64 v41; // rdx
  __int64 v42; // rdx
  LPVOID pv[2]; // [rsp+30h] [rbp-49h] BYREF
  __int64 v45; // [rsp+40h] [rbp-39h]
  __int64 v46; // [rsp+48h] [rbp-31h]
  __int128 v47; // [rsp+50h] [rbp-29h] BYREF
  __int64 v48; // [rsp+60h] [rbp-19h]
  struct _FILETIME v49[2]; // [rsp+68h] [rbp-11h] BYREF
  __int64 v50; // [rsp+78h] [rbp-1h]
  struct _FILETIME v51[2]; // [rsp+80h] [rbp+7h] BYREF
  __int64 v52; // [rsp+90h] [rbp+17h]
  struct _FILETIME v53[2]; // [rsp+98h] [rbp+1Fh] BYREF
  __int64 v54; // [rsp+A8h] [rbp+2Fh]

  TodayRange = GridGrouping::CDateRangeGenerator::_CreateTodayRange(a1, a2, (struct GridGrouping::DateRange *)v49);
  if ( TodayRange >= 0 )
  {
    v7 = a3[1];
    TodayRange = 0;
    if ( v7 != a3[3]
      || (TodayRange = CTSimpleArray<MOVING_TILE_INFO,4294967294,CTPolicyCoTaskMem<MOVING_TILE_INFO>,CSimpleArrayStandardCompareHelper<MOVING_TILE_INFO>,CSimpleArrayStandardMergeHelper<MOVING_TILE_INFO>>::_EnsureCapacity(
                         (__int64)a3,
                         v7 + 1,
                         v6),
          TodayRange >= 0) )
    {
      v8 = a3[1] + 1LL;
      a3[1] = v8;
      v9 = *a3 + 8 * (3 * v8 - 3);
      if ( v9 )
      {
        *(_OWORD *)v9 = *(_OWORD *)&v49[0].dwLowDateTime;
        *(_QWORD *)(v9 + 16) = v50;
      }
    }
    if ( TodayRange >= 0 )
    {
      TodayRange = GridGrouping::CDateRangeGenerator::_CreateYesterdayRange(
                     v4,
                     v49,
                     (struct GridGrouping::DateRange *)pv);
      if ( TodayRange >= 0 )
      {
        v11 = a3[1];
        TodayRange = 0;
        if ( v11 != a3[3]
          || (TodayRange = CTSimpleArray<MOVING_TILE_INFO,4294967294,CTPolicyCoTaskMem<MOVING_TILE_INFO>,CSimpleArrayStandardCompareHelper<MOVING_TILE_INFO>,CSimpleArrayStandardMergeHelper<MOVING_TILE_INFO>>::_EnsureCapacity(
                             (__int64)a3,
                             v11 + 1,
                             v10),
              TodayRange >= 0) )
        {
          v12 = a3[1] + 1LL;
          a3[1] = v12;
          v13 = *a3 + 8 * (3 * v12 - 3);
          if ( v13 )
          {
            v14 = v45;
            *(_OWORD *)v13 = *(_OWORD *)pv;
            *(_QWORD *)(v13 + 16) = v14;
          }
        }
        if ( TodayRange >= 0 )
        {
          TodayRange = GridGrouping::CDateRangeGenerator::_CreateEarlierThisWeekRange(
                         v4,
                         v49,
                         (const struct _FILETIME *)pv,
                         (struct GridGrouping::DateRange *)&v47);
          if ( TodayRange >= 0 )
          {
            v16 = a3[1];
            TodayRange = 0;
            if ( v16 != a3[3]
              || (TodayRange = CTSimpleArray<MOVING_TILE_INFO,4294967294,CTPolicyCoTaskMem<MOVING_TILE_INFO>,CSimpleArrayStandardCompareHelper<MOVING_TILE_INFO>,CSimpleArrayStandardMergeHelper<MOVING_TILE_INFO>>::_EnsureCapacity(
                                 (__int64)a3,
                                 v16 + 1,
                                 v15),
                  TodayRange >= 0) )
            {
              v17 = a3[1] + 1LL;
              a3[1] = v17;
              v18 = *a3 + 8 * (3 * v17 - 3);
              if ( v18 )
              {
                v19 = v48;
                *(_OWORD *)v18 = v47;
                *(_QWORD *)(v18 + 16) = v19;
              }
            }
            if ( TodayRange >= 0 )
            {
              TodayRange = GridGrouping::CDateRangeGenerator::_CreateLastWeekRange(
                             v4,
                             v49,
                             (const struct _FILETIME *)pv,
                             (const struct GridGrouping::DateRange *)&v47,
                             (struct GridGrouping::DateRange *)v51);
              if ( TodayRange >= 0 )
              {
                v21 = a3[1];
                TodayRange = 0;
                if ( v21 != a3[3]
                  || (TodayRange = CTSimpleArray<MOVING_TILE_INFO,4294967294,CTPolicyCoTaskMem<MOVING_TILE_INFO>,CSimpleArrayStandardCompareHelper<MOVING_TILE_INFO>,CSimpleArrayStandardMergeHelper<MOVING_TILE_INFO>>::_EnsureCapacity(
                                     (__int64)a3,
                                     v21 + 1,
                                     v20),
                      TodayRange >= 0) )
                {
                  v22 = a3[1] + 1LL;
                  a3[1] = v22;
                  v23 = *a3 + 8 * (3 * v22 - 3);
                  if ( v23 )
                  {
                    *(_OWORD *)v23 = *(_OWORD *)&v51[0].dwLowDateTime;
                    *(_QWORD *)(v23 + 16) = v52;
                  }
                }
                if ( TodayRange >= 0 )
                {
                  TodayRange = GridGrouping::CDateRangeGenerator::_CreateEarlierThisMonthRange(
                                 v4,
                                 v49,
                                 v51,
                                 (struct GridGrouping::DateRange *)&v47);
                  if ( TodayRange >= 0 )
                  {
                    v25 = a3[1];
                    TodayRange = 0;
                    if ( v25 != a3[3]
                      || (TodayRange = CTSimpleArray<MOVING_TILE_INFO,4294967294,CTPolicyCoTaskMem<MOVING_TILE_INFO>,CSimpleArrayStandardCompareHelper<MOVING_TILE_INFO>,CSimpleArrayStandardMergeHelper<MOVING_TILE_INFO>>::_EnsureCapacity(
                                         (__int64)a3,
                                         v25 + 1,
                                         v24),
                          TodayRange >= 0) )
                    {
                      v26 = a3[1] + 1LL;
                      a3[1] = v26;
                      v27 = *a3 + 8 * (3 * v26 - 3);
                      if ( v27 )
                      {
                        v28 = v48;
                        *(_OWORD *)v27 = v47;
                        *(_QWORD *)(v27 + 16) = v28;
                      }
                    }
                    if ( TodayRange >= 0 )
                    {
                      TodayRange = GridGrouping::CDateRangeGenerator::_CreateLastMonthRange(
                                     v4,
                                     v49,
                                     v51,
                                     (const struct GridGrouping::DateRange *)&v47,
                                     (struct GridGrouping::DateRange *)v53);
                      if ( TodayRange >= 0 )
                      {
                        v30 = a3[1];
                        TodayRange = 0;
                        if ( v30 != a3[3]
                          || (TodayRange = CTSimpleArray<MOVING_TILE_INFO,4294967294,CTPolicyCoTaskMem<MOVING_TILE_INFO>,CSimpleArrayStandardCompareHelper<MOVING_TILE_INFO>,CSimpleArrayStandardMergeHelper<MOVING_TILE_INFO>>::_EnsureCapacity(
                                             (__int64)a3,
                                             v30 + 1,
                                             v29),
                              TodayRange >= 0) )
                        {
                          v31 = a3[1] + 1LL;
                          a3[1] = v31;
                          v32 = *a3 + 8 * (3 * v31 - 3);
                          if ( v32 )
                          {
                            *(_OWORD *)v32 = *(_OWORD *)&v53[0].dwLowDateTime;
                            *(_QWORD *)(v32 + 16) = v54;
                          }
                        }
                        if ( TodayRange >= 0 )
                        {
                          TodayRange = GridGrouping::CDateRangeGenerator::_CreateEarlierThisYearRange(
                                         v4,
                                         v49,
                                         v53,
                                         (struct GridGrouping::DateRange *)&v47);
                          if ( TodayRange >= 0 )
                          {
                            v34 = a3[1];
                            TodayRange = 0;
                            if ( v34 != a3[3]
                              || (TodayRange = CTSimpleArray<MOVING_TILE_INFO,4294967294,CTPolicyCoTaskMem<MOVING_TILE_INFO>,CSimpleArrayStandardCompareHelper<MOVING_TILE_INFO>,CSimpleArrayStandardMergeHelper<MOVING_TILE_INFO>>::_EnsureCapacity(
                                                 (__int64)a3,
                                                 v34 + 1,
                                                 v33),
                                  TodayRange >= 0) )
                            {
                              v35 = a3[1] + 1LL;
                              a3[1] = v35;
                              v36 = *a3 + 8 * (3 * v35 - 3);
                              if ( v36 )
                              {
                                v37 = v48;
                                *(_OWORD *)v36 = v47;
                                *(_QWORD *)(v36 + 16) = v37;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  pv[0] = 0LL;
  pv[1] = 0LL;
  v45 = 0LL;
  v46 = 0LL;
  if ( TodayRange >= 0 )
  {
    v38 = 0LL;
    TodayRange = GridGrouping::CDateRangeGenerator::_CreatePreviousYearRanges(v4, v49, v53, &v47, pv);
    if ( TodayRange >= 0 )
    {
      v40 = pv[0];
      do
      {
        if ( v38 >= pv[1] )
          break;
        v41 = a3[1];
        TodayRange = 0;
        if ( v41 == a3[3] )
        {
          TodayRange = CTSimpleArray<MOVING_TILE_INFO,4294967294,CTPolicyCoTaskMem<MOVING_TILE_INFO>,CSimpleArrayStandardCompareHelper<MOVING_TILE_INFO>,CSimpleArrayStandardMergeHelper<MOVING_TILE_INFO>>::_EnsureCapacity(
                         (__int64)a3,
                         v41 + 1,
                         v39);
          if ( TodayRange < 0 )
            continue;
        }
        ++a3[1];
        v42 = *a3 + 8 * (3LL * a3[1] - 3);
        if ( v42 )
        {
          *(_OWORD *)v42 = *(_OWORD *)v40;
          *(_QWORD *)(v42 + 16) = v40[2];
        }
        ++v38;
        v40 += 3;
      }
      while ( TodayRange >= 0 );
    }
    if ( pv[0] )
      CoTaskMemFree(pv[0]);
  }
  return (unsigned int)TodayRange;
}
