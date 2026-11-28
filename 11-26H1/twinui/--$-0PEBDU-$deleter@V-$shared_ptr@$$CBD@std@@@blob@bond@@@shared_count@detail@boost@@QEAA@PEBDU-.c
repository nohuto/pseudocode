/*
 * XREFs of ??$?0PEBDU?$deleter@V?$shared_ptr@$$CBD@std@@@blob@bond@@@shared_count@detail@boost@@QEAA@PEBDU?$deleter@V?$shared_ptr@$$CBD@std@@@blob@bond@@@Z @ 0x1802392B0
 * Callers:
 *     ??$?0$$CBDVshared_ptr@std@@@blob@bond@@QEAA@AEBV?$shared_ptr@$$CBD@std@@I@Z @ 0x180238E04 (--$-0$$CBDVshared_ptr@std@@@blob@bond@@QEAA@AEBV-$shared_ptr@$$CBD@std@@I@Z.c)
 * Callees:
 *     ??0?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@QEAA@$$QEAV01@@Z @ 0x18004AFA4 (--0-$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@QE.c)
 *     ?_Decref@?$_Ptr_base@U_ExceptionHolder@details@Concurrency@@@std@@IEAAXXZ @ 0x1800F27E0 (-_Decref@-$_Ptr_base@U_ExceptionHolder@details@Concurrency@@@std@@IEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180106AB4 (--2@YAPEAX_K@Z.c)
 *     ??0sp_counted_base@detail@boost@@QEAA@XZ @ 0x18023F2FC (--0sp_counted_base@detail@boost@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall boost::detail::shared_count::shared_count(_QWORD *a1, __int64 a2, _QWORD *a3)
{
  boost::detail::sp_counted_base *v6; // rax
  _QWORD *v7; // r9
  __int64 v8; // r9
  _QWORD *result; // rax
  __int64 v10; // rax
  __int128 v11; // [rsp+20h] [rbp-18h] BYREF

  *a1 = 0LL;
  try
  {
    v6 = (boost::detail::sp_counted_base *)operator new(0x28uLL);
    boost::detail::sp_counted_base::sp_counted_base(v6);
    *v7 = &boost::detail::sp_counted_impl_pd<char const *,bond::blob::deleter<std::shared_ptr<char const>>>::`vftable';
    v7[2] = a2;
    std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>(
      v7 + 3,
      a3);
    *a1 = v8;
    std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Decref((__int64)a3);
    result = a1;
  }
  catch ( ... )
  {
    v11 = 0LL;
    v10 = std::shared_ptr<ViewInfoAuto>::shared_ptr<ViewInfoAuto>(&v11);
    std::shared_ptr<ViewInfoAuto>::swap(v10, (__int64)a3);
    std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Decref((__int64)&v11);
    throw;
  }
  return result;
}
