/*
 * XREFs of _boost::detail::shared_count::shared_count_char_const___bond::blob::deleter_std::shared_ptr_char_const_______::_1_::catch$5
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$shared_ptr@UViewInfoAuto@@@std@@QEAA@XZ
 *     ?_Decref@?$_Ptr_base@U_ExceptionHolder@details@Concurrency@@@std@@IEAAXXZ
 *     ?swap@?$shared_ptr@UViewInfoAuto@@@std@@QEAAXAEAV12@@Z
 *     _CxxThrowException_0
 */

void __fastcall __noreturn boost::detail::shared_count::shared_count_char_const___bond::blob::deleter_std::shared_ptr_char_const_______::_1_::catch_5(
        __int64 a1,
        __int64 a2)
{
  __int64 *v3; // rax

  *(_OWORD *)(a2 + 32) = 0LL;
  v3 = (__int64 *)std::shared_ptr<ViewInfoAuto>::shared_ptr<ViewInfoAuto>((_QWORD *)(a2 + 32));
  std::shared_ptr<ViewInfoAuto>::swap(v3, *(__int64 **)(a2 + 80));
  std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Decref((HSTRING_HEADER *)(a2 + 32));
  throw;
}
