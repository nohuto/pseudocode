/*
 * XREFs of ?GetFirstItemSubGroupSortData@CSubGroup@GridGrouping@@QEBAPEAUISubGroupSortData@2@XZ @ 0x1802C3FE4
 * Callers:
 *     ?Compare@CAlphabeticGroupSorter@GridGrouping@@UEAAHPEBVCSubGroup@2@0@Z @ 0x1802C1BF0 (-Compare@CAlphabeticGroupSorter@GridGrouping@@UEAAHPEBVCSubGroup@2@0@Z.c)
 *     ?CompareWithItem@CAlphabeticGroupSorter@GridGrouping@@UEAAHPEBVCSubGroup@2@PEBVCGroupItem@2@@Z @ 0x1802C2540 (-CompareWithItem@CAlphabeticGroupSorter@GridGrouping@@UEAAHPEBVCSubGroup@2@PEBVCGroupItem@2@@Z.c)
 * Callees:
 *     <none>
 */

struct GridGrouping::ISubGroupSortData *__fastcall GridGrouping::CSubGroup::GetFirstItemSubGroupSortData(
        GridGrouping::CSubGroup *this)
{
  struct GridGrouping::ISubGroupSortData *result; // rax

  result = 0LL;
  if ( *((_QWORD *)this + 1) )
    return *(struct GridGrouping::ISubGroupSortData **)(**(_QWORD **)this + 8LL);
  return result;
}
