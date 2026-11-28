/*
 * XREFs of ?GetDataItemExtractor@CNameSubGroupFactory@GridGrouping@@MEAAJPEAUISubGroupSortData@2@PEAPEAUIDataExtractor@2@@Z @ 0x1802BE670
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall GridGrouping::CNameSubGroupFactory::GetDataItemExtractor(
        GridGrouping::CNameSubGroupFactory *this,
        struct GridGrouping::ISubGroupSortData *a2,
        struct GridGrouping::IDataExtractor **a3)
{
  return (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct GridGrouping::IDataExtractor **))this + 4))(
           *((_QWORD *)this + 4),
           &GUID_5e0a8d76_dd53_419c_ba44_cc0cbe98f97c,
           a3);
}
