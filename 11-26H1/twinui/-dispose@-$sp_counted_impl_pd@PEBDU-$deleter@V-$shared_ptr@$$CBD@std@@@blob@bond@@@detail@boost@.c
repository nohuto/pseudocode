/*
 * XREFs of ?dispose@?$sp_counted_impl_pd@PEBDU?$deleter@V?$shared_ptr@$$CBD@std@@@blob@bond@@@detail@boost@@UEAAXXZ @ 0x180244BC0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$shared_ptr@UViewInfoAuto@@@std@@QEAA@XZ @ 0x180021AAC (--0-$shared_ptr@UViewInfoAuto@@@std@@QEAA@XZ.c)
 *     ?_Decref@?$_Ptr_base@U_ExceptionHolder@details@Concurrency@@@std@@IEAAXXZ @ 0x1800F27E0 (-_Decref@-$_Ptr_base@U_ExceptionHolder@details@Concurrency@@@std@@IEAAXXZ.c)
 *     ?swap@?$shared_ptr@UViewInfoAuto@@@std@@QEAAXAEAV12@@Z @ 0x1800F2800 (-swap@-$shared_ptr@UViewInfoAuto@@@std@@QEAAXAEAV12@@Z.c)
 */

void boost::detail::sp_counted_impl_pd<char const *,bond::blob::deleter<std::shared_ptr<char const>>>::dispose()
{
  __int64 v0; // rax
  __int64 v1; // rdx
  __int128 v2; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0LL;
  v0 = std::shared_ptr<ViewInfoAuto>::shared_ptr<ViewInfoAuto>(&v2);
  std::shared_ptr<ViewInfoAuto>::swap(v0, v1 + 24);
  std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Decref((__int64)&v2);
}
