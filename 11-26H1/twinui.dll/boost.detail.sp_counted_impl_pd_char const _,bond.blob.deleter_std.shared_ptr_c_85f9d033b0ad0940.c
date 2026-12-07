/*
 * XREFs of ?dispose@?$sp_counted_impl_pd@PEBDU?$deleter@V?$shared_ptr@$$CBD@std@@@blob@bond@@@detail@boost@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$shared_ptr@UViewInfoAuto@@@std@@QEAA@XZ
 *     ?_Decref@?$_Ptr_base@U_ExceptionHolder@details@Concurrency@@@std@@IEAAXXZ
 *     ?swap@?$shared_ptr@UViewInfoAuto@@@std@@QEAAXAEAV12@@Z
 */

void boost::detail::sp_counted_impl_pd<char const *,bond::blob::deleter<std::shared_ptr<char const>>>::dispose()
{
  __int64 *v0; // rax
  __int64 v1; // rdx
  __int128 v2; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0LL;
  v0 = (__int64 *)std::shared_ptr<ViewInfoAuto>::shared_ptr<ViewInfoAuto>(&v2);
  std::shared_ptr<ViewInfoAuto>::swap(v0, (__int64 *)(v1 + 24));
  std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Decref((__int64)&v2);
}
