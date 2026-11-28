/*
 * XREFs of ?GetInstallDate@CItemInstallOrderSortData@GridGrouping@@UEAA?AU_FILETIME@@XZ @ 0x180153810
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct _FILETIME __fastcall GridGrouping::CItemInstallOrderSortData::GetInstallDate(
        GridGrouping::CItemInstallOrderSortData *this,
        _QWORD *a2)
{
  *a2 = *((_QWORD *)this + 2);
  return (struct _FILETIME)a2;
}
