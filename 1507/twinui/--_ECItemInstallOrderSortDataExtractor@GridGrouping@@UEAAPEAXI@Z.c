/*
 * XREFs of ??_ECItemInstallOrderSortDataExtractor@GridGrouping@@UEAAPEAXI@Z @ 0x1802BDD70
 * Callers:
 *     <none>
 * Callees:
 *     ??1CItemInstallOrderSortDataExtractor@GridGrouping@@UEAA@XZ @ 0x1802BDC24 (--1CItemInstallOrderSortDataExtractor@GridGrouping@@UEAA@XZ.c)
 */

GridGrouping::CItemInstallOrderSortDataExtractor *__fastcall GridGrouping::CItemInstallOrderSortDataExtractor::`vector deleting destructor'(
        GridGrouping::CItemInstallOrderSortDataExtractor *this,
        volatile int *a2)
{
  char v2; // bl

  v2 = (char)a2;
  GridGrouping::CItemInstallOrderSortDataExtractor::~CItemInstallOrderSortDataExtractor(this, a2);
  if ( (v2 & 1) != 0 )
    operator delete(this);
  return this;
}
