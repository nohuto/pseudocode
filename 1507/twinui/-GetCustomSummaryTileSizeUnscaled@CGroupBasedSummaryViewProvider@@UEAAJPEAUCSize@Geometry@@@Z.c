/*
 * XREFs of ?GetCustomSummaryTileSizeUnscaled@CGroupBasedSummaryViewProvider@@UEAAJPEAUCSize@Geometry@@@Z @ 0x180153CC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CGroupBasedSummaryViewProvider::GetCustomSummaryTileSizeUnscaled(
        CGroupBasedSummaryViewProvider *this,
        struct Geometry::CSize *a2)
{
  *(_QWORD *)a2 = *((_QWORD *)this + 4);
  return 0LL;
}
