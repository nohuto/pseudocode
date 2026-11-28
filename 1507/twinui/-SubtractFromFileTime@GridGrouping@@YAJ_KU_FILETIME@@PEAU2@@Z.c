/*
 * XREFs of ?SubtractFromFileTime@GridGrouping@@YAJ_KU_FILETIME@@PEAU2@@Z @ 0x1802C4708
 * Callers:
 *     ?_CreateEarlierThisWeekRange@CDateRangeGenerator@GridGrouping@@IEAAJAEBU_FILETIME@@0PEAUDateRange@2@@Z @ 0x1802C4834 (-_CreateEarlierThisWeekRange@CDateRangeGenerator@GridGrouping@@IEAAJAEBU_FILETIME@@0PEAUDateRang.c)
 *     ?_CreateLastWeekRange@CDateRangeGenerator@GridGrouping@@IEAAJAEBU_FILETIME@@0AEBUDateRange@2@PEAU42@@Z @ 0x1802C4AF4 (-_CreateLastWeekRange@CDateRangeGenerator@GridGrouping@@IEAAJAEBU_FILETIME@@0AEBUDateRange@2@PEA.c)
 *     ?_CreateYesterdayRange@CDateRangeGenerator@GridGrouping@@IEAAJAEBU_FILETIME@@PEAUDateRange@2@@Z @ 0x1802C4EF0 (-_CreateYesterdayRange@CDateRangeGenerator@GridGrouping@@IEAAJAEBU_FILETIME@@PEAUDateRange@2@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GridGrouping::SubtractFromFileTime(
        GridGrouping *this,
        unsigned __int64 a2,
        struct _FILETIME a3,
        struct _FILETIME *a4)
{
  unsigned __int64 v4; // rax
  unsigned int v5; // ecx

  if ( a2 < (unsigned __int64)this )
  {
    return (unsigned int)-2147024362;
  }
  else
  {
    v4 = a2 - (_QWORD)this;
    v5 = 0;
    **(_QWORD **)&a3 = v4;
  }
  return v5;
}
