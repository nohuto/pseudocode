/*
 * XREFs of ?_CreatePreviousYearRanges@CDateRangeGenerator@GridGrouping@@IEAAJAEBU_FILETIME@@0AEBUDateRange@2@PEAV?$CCoSimpleArray@UDateRange@GridGrouping@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UDateRange@GridGrouping@@@@@@@Z @ 0x1802C4BF0
 * Callers:
 *     ?GenerateDataRanges@CDateRangeGenerator@GridGrouping@@QEAAJAEBU_FILETIME@@PEAV?$CCoSimpleArray@UDateRange@GridGrouping@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UDateRange@GridGrouping@@@@@@@Z @ 0x1802C42A8 (-GenerateDataRanges@CDateRangeGenerator@GridGrouping@@QEAAJAEBU_FILETIME@@PEAV-$CCoSimpleArray@U.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UMOVING_TILE_INFO@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UMOVING_TILE_INFO@@@@V?$CSimpleArrayStandardCompareHelper@UMOVING_TILE_INFO@@@@V?$CSimpleArrayStandardMergeHelper@UMOVING_TILE_INFO@@@@@@QEAAJ_K0@Z @ 0x1802C2D30 (-_EnsureCapacity@-$CTSimpleArray@UMOVING_TILE_INFO@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UMOVING_TILE.c)
 *     ?HrFileTimeToSystemTime@GridGrouping@@YAJAEBU_FILETIME@@PEAU_SYSTEMTIME@@@Z @ 0x1802C46B8 (-HrFileTimeToSystemTime@GridGrouping@@YAJAEBU_FILETIME@@PEAU_SYSTEMTIME@@@Z.c)
 *     ?HrSystemTimeToFileTime@GridGrouping@@YAJAEBU_SYSTEMTIME@@PEAU_FILETIME@@@Z @ 0x1802C46E0 (-HrSystemTimeToFileTime@GridGrouping@@YAJAEBU_SYSTEMTIME@@PEAU_FILETIME@@@Z.c)
 */

__int64 __fastcall GridGrouping::CDateRangeGenerator::_CreatePreviousYearRanges(
        __int64 a1,
        const FILETIME *a2,
        struct _SYSTEMTIME *a3,
        __int64 a4,
        _QWORD *a5)
{
  int v7; // edx
  __int64 v8; // r8
  __int64 v9; // rbx
  struct _SYSTEMTIME *v10; // rax
  __int64 v11; // rax
  void *v12; // r8
  __int64 v13; // rax
  __int64 v14; // r8
  __int128 v16; // [rsp+28h] [rbp-41h]
  __int128 v17; // [rsp+28h] [rbp-41h]
  __int64 v18; // [rsp+38h] [rbp-31h]
  struct _SYSTEMTIME v19; // [rsp+40h] [rbp-29h] BYREF
  SYSTEMTIME v20; // [rsp+50h] [rbp-19h] BYREF
  SYSTEMTIME v21; // [rsp+68h] [rbp-1h] BYREF
  struct _FILETIME v22[2]; // [rsp+78h] [rbp+Fh] BYREF

  v22[0] = 0LL;
  v22[1] = 0LL;
  v7 = GridGrouping::HrFileTimeToSystemTime(a2, (_SYSTEMTIME *)v22, a3);
  if ( v7 >= 0 )
  {
    v21 = *(SYSTEMTIME *)&v22[0].dwLowDateTime;
    v9 = 0LL;
    for ( v21.wYear = LOWORD(v22[0].dwLowDateTime) - 1; v21.wYear >= 0x7DCu; --v21.wYear )
    {
      if ( v7 < 0 )
        break;
      v21.wMonth = 1;
      v21.wDay = 1;
      v7 = GridGrouping::HrSystemTimeToFileTime(&v21, (_FILETIME *)&v19, (struct _FILETIME *)v8);
      if ( v7 >= 0 )
      {
        *(_QWORD *)&v16 = *(_QWORD *)&v19.wYear;
        HIDWORD(v18) = 7;
        LOBYTE(v18) = 0;
        if ( v21.wYear == LOWORD(v22[0].dwLowDateTime) - 1 )
        {
          v10 = (struct _SYSTEMTIME *)a4;
          if ( *(_BYTE *)(a4 + 16) )
            v10 = a3;
          *((_QWORD *)&v16 + 1) = *(_QWORD *)&v10->wYear;
        }
        else
        {
          *((_QWORD *)&v16 + 1) = v9;
        }
        v11 = a5[1];
        v7 = 0;
        if ( v11 != a5[3]
          || (v7 = CTSimpleArray<MOVING_TILE_INFO,4294967294,CTPolicyCoTaskMem<MOVING_TILE_INFO>,CSimpleArrayStandardCompareHelper<MOVING_TILE_INFO>,CSimpleArrayStandardMergeHelper<MOVING_TILE_INFO>>::_EnsureCapacity(
                     (__int64)a5,
                     v11 + 1,
                     (void *)v8),
              v7 >= 0) )
        {
          ++a5[1];
          v8 = *a5 + 8 * (3LL * a5[1] - 3);
          if ( v8 )
          {
            *(_OWORD *)v8 = v16;
            *(_QWORD *)(v8 + 16) = v18;
          }
        }
      }
      v9 = *(_QWORD *)&v19.wYear;
    }
    *(_DWORD *)&v20.wYear = 67137;
    *(_QWORD *)&v20.wDayOfWeek = 0x10000LL;
    *(_DWORD *)&v20.wSecond = 0;
    v7 = GridGrouping::HrSystemTimeToFileTime(&v20, (_FILETIME *)&v19.wHour, (struct _FILETIME *)v8);
    if ( v7 >= 0 )
    {
      v7 = 0;
      *(_QWORD *)&v17 = *(_QWORD *)&v19.wHour;
      v13 = a5[1];
      HIDWORD(v18) = 8;
      LOBYTE(v18) = 0;
      *((_QWORD *)&v17 + 1) = v9;
      if ( v13 != a5[3]
        || (v7 = CTSimpleArray<MOVING_TILE_INFO,4294967294,CTPolicyCoTaskMem<MOVING_TILE_INFO>,CSimpleArrayStandardCompareHelper<MOVING_TILE_INFO>,CSimpleArrayStandardMergeHelper<MOVING_TILE_INFO>>::_EnsureCapacity(
                   (__int64)a5,
                   v13 + 1,
                   v12),
            v7 >= 0) )
      {
        ++a5[1];
        v14 = *a5 + 8 * (3LL * a5[1] - 3);
        if ( v14 )
        {
          *(_OWORD *)v14 = v17;
          *(_QWORD *)(v14 + 16) = v18;
        }
      }
    }
  }
  return (unsigned int)v7;
}
