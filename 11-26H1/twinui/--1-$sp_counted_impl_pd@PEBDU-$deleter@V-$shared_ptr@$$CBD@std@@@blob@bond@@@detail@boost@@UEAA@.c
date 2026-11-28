/*
 * XREFs of ??1?$sp_counted_impl_pd@PEBDU?$deleter@V?$shared_ptr@$$CBD@std@@@blob@bond@@@detail@boost@@UEAA@XZ @ 0x18023F8A8
 * Callers:
 *     ??_G?$sp_counted_impl_pd@PEBDU?$deleter@V?$shared_ptr@$$CBD@std@@@blob@bond@@@detail@boost@@UEAAPEAXI@Z @ 0x180240AE0 (--_G-$sp_counted_impl_pd@PEBDU-$deleter@V-$shared_ptr@$$CBD@std@@@blob@bond@@@detail@boost@@UEAA.c)
 * Callees:
 *     ?_Decref@?$_Ptr_base@U_ExceptionHolder@details@Concurrency@@@std@@IEAAXXZ @ 0x1800F27E0 (-_Decref@-$_Ptr_base@U_ExceptionHolder@details@Concurrency@@@std@@IEAAXXZ.c)
 */

void **__fastcall boost::detail::sp_counted_impl_pd<char const *,bond::blob::deleter<std::shared_ptr<char const>>>::~sp_counted_impl_pd<char const *,bond::blob::deleter<std::shared_ptr<char const>>>(
        _QWORD *a1)
{
  void **result; // rax

  std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Decref((__int64)(a1 + 3));
  result = &boost::detail::sp_counted_base::`vftable';
  *a1 = &boost::detail::sp_counted_base::`vftable';
  return result;
}
