/*
 * XREFs of ?_CreateLastWeekRange@CDateRangeGenerator@GridGrouping@@IEAAJAEBU_FILETIME@@0AEBUDateRange@2@PEAU42@@Z @ 0x1802C4AF4
 * Callers:
 *     ?GenerateDataRanges@CDateRangeGenerator@GridGrouping@@QEAAJAEBU_FILETIME@@PEAV?$CCoSimpleArray@UDateRange@GridGrouping@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UDateRange@GridGrouping@@@@@@@Z @ 0x1802C42A8 (-GenerateDataRanges@CDateRangeGenerator@GridGrouping@@QEAAJAEBU_FILETIME@@PEAV-$CCoSimpleArray@U.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?HrFileTimeToSystemTime@GridGrouping@@YAJAEBU_FILETIME@@PEAU_SYSTEMTIME@@@Z @ 0x1802C46B8 (-HrFileTimeToSystemTime@GridGrouping@@YAJAEBU_FILETIME@@PEAU_SYSTEMTIME@@@Z.c)
 *     ?SubtractFromFileTime@GridGrouping@@YAJ_KU_FILETIME@@PEAU2@@Z @ 0x1802C4708 (-SubtractFromFileTime@GridGrouping@@YAJ_KU_FILETIME@@PEAU2@@Z.c)
 */

__int64 __fastcall GridGrouping::CDateRangeGenerator::_CreateLastWeekRange(
        GridGrouping::CDateRangeGenerator *this,
        const struct _FILETIME *a2,
        struct _SYSTEMTIME *a3,
        const struct GridGrouping::DateRange *a4,
        struct GridGrouping::DateRange *a5)
{
  int v5; // ebx
  struct _FILETIME *v8; // r9
  _QWORD *v9; // r9
  __int128 v11; // [rsp+20h] [rbp-30h]
  _SYSTEMTIME v12; // [rsp+38h] [rbp-18h] BYREF

  v5 = 0;
  v11 = 0uLL;
  if ( *((_BYTE *)a4 + 16) )
  {
    if ( (int)GridGrouping::HrFileTimeToSystemTime(a2, &v12, a3) >= 0
      && (int)GridGrouping::SubtractFromFileTime(
                (GridGrouping *)(864000000000LL * (v12.wDayOfWeek + 7LL)),
                (unsigned __int64)*a2,
                (struct _FILETIME)&v12,
                v8) >= 0 )
    {
      *(_QWORD *)&v11 = *(_QWORD *)&v12.wYear;
      *((_QWORD *)&v11 + 1) = *(_QWORD *)&a3->wYear;
    }
    goto LABEL_7;
  }
  v5 = GridGrouping::SubtractFromFileTime(
         (GridGrouping *)0x58028E44000LL,
         *(_QWORD *)a4,
         (struct _FILETIME)&v12,
         (struct _FILETIME *)a4);
  if ( v5 >= 0 )
  {
    *(_QWORD *)&v11 = *(_QWORD *)&v12.wYear;
    *((_QWORD *)&v11 + 1) = *v9;
LABEL_7:
    *(_OWORD *)a5 = v11;
    *((_QWORD *)a5 + 2) = 0x300000000LL;
  }
  return (unsigned int)v5;
}
