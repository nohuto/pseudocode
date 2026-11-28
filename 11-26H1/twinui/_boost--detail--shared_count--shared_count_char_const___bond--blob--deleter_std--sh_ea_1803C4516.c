/*
 * XREFs of _boost::detail::shared_count::shared_count_char_const___bond::blob::deleter_std::shared_ptr_char_const_______::_1_::catch$5 @ 0x1803C4516
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$shared_ptr@UViewInfoAuto@@@std@@QEAA@XZ @ 0x180021AAC (--0-$shared_ptr@UViewInfoAuto@@@std@@QEAA@XZ.c)
 *     ?_Decref@?$_Ptr_base@U_ExceptionHolder@details@Concurrency@@@std@@IEAAXXZ @ 0x1800F27E0 (-_Decref@-$_Ptr_base@U_ExceptionHolder@details@Concurrency@@@std@@IEAAXXZ.c)
 *     ?swap@?$shared_ptr@UViewInfoAuto@@@std@@QEAAXAEAV12@@Z @ 0x1800F2800 (-swap@-$shared_ptr@UViewInfoAuto@@@std@@QEAAXAEAV12@@Z.c)
 *     _CxxThrowException_0 @ 0x180107068 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn boost::detail::shared_count::shared_count_char_const___bond::blob::deleter_std::shared_ptr_char_const_______::_1_::catch_5(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rax

  *(_OWORD *)(a2 + 32) = 0LL;
  v3 = std::shared_ptr<ViewInfoAuto>::shared_ptr<ViewInfoAuto>((void *)(a2 + 32));
  std::shared_ptr<ViewInfoAuto>::swap(v3, *(_QWORD *)(a2 + 80));
  std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Decref(a2 + 32);
  throw;
}
