/*
 * XREFs of ??1?$pair@_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@QEAA@XZ @ 0x1800F27D0
 * Callers:
 *     _std::find_if_std::_List_iterator_std::_List_val_std::_List_simple_types_std::pair___int64_const__std::shared_ptr_ViewInfoAuto___________lambda_960577aeb4300bf5967ab1a5306790ae____::_1_::dtor$0 @ 0x1803C08C0 (_std--find_if_std--_List_iterator_std--_List_val_std--_List_simple_types_std--pair___int64_const.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::pair<__int64,std::shared_ptr<ViewInfoAuto>>::~pair<__int64,std::shared_ptr<ViewInfoAuto>>(
        __int64 a1)
{
  return std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Decref(a1 + 8);
}
