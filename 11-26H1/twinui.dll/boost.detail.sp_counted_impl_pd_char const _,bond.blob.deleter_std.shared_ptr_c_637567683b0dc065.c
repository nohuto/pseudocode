/*
 * XREFs of ??1?$sp_counted_impl_pd@PEBDU?$deleter@V?$shared_ptr@$$CBD@std@@@blob@bond@@@detail@boost@@UEAA@XZ
 * Callers:
 *     ??_G?$sp_counted_impl_pd@PEBDU?$deleter@V?$shared_ptr@$$CBD@std@@@blob@bond@@@detail@boost@@UEAAPEAXI@Z
 * Callees:
 *     ?_Decref@?$_Ptr_base@U_ExceptionHolder@details@Concurrency@@@std@@IEAAXXZ
 */

void **__fastcall boost::detail::sp_counted_impl_pd<char const *,bond::blob::deleter<std::shared_ptr<char const>>>::~sp_counted_impl_pd<char const *,bond::blob::deleter<std::shared_ptr<char const>>>(
        _QWORD *a1)
{
  void **result; // rax

  std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Decref((HSTRING_HEADER *)a1 + 1);
  result = &boost::detail::sp_counted_base::`vftable';
  *a1 = &boost::detail::sp_counted_base::`vftable';
  return result;
}
