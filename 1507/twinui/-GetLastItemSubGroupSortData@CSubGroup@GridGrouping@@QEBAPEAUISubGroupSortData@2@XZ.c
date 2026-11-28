/*
 * XREFs of ?GetLastItemSubGroupSortData@CSubGroup@GridGrouping@@QEBAPEAUISubGroupSortData@2@XZ @ 0x1802C4094
 * Callers:
 *     ?Compare@CAlphabeticGroupSorter@GridGrouping@@UEAAHPEBVCSubGroup@2@0@Z @ 0x1802C1BF0 (-Compare@CAlphabeticGroupSorter@GridGrouping@@UEAAHPEBVCSubGroup@2@0@Z.c)
 *     ?CompareWithItem@CAlphabeticGroupSorter@GridGrouping@@UEAAHPEBVCSubGroup@2@PEBVCGroupItem@2@@Z @ 0x1802C2540 (-CompareWithItem@CAlphabeticGroupSorter@GridGrouping@@UEAAHPEBVCSubGroup@2@PEBVCGroupItem@2@@Z.c)
 * Callees:
 *     <none>
 */

struct GridGrouping::ISubGroupSortData *__fastcall GridGrouping::CSubGroup::GetLastItemSubGroupSortData(
        GridGrouping::CSubGroup *this)
{
  __int64 v1; // rdx
  struct GridGrouping::ISubGroupSortData *result; // rax

  v1 = *((_QWORD *)this + 1);
  result = 0LL;
  if ( v1 )
    return *(struct GridGrouping::ISubGroupSortData **)(*(_QWORD *)(*(_QWORD *)this + 8 * v1 - 8) + 8LL);
  return result;
}
