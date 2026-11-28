/*
 * XREFs of ??0sp_counted_base@detail@boost@@QEAA@XZ @ 0x18023F2FC
 * Callers:
 *     ??$?0PEBDU?$deleter@V?$shared_ptr@$$CBD@std@@@blob@bond@@@shared_count@detail@boost@@QEAA@PEBDU?$deleter@V?$shared_ptr@$$CBD@std@@@blob@bond@@@Z @ 0x1802392B0 (--$-0PEBDU-$deleter@V-$shared_ptr@$$CBD@std@@@blob@bond@@@shared_count@detail@boost@@QEAA@PEBDU-.c)
 * Callees:
 *     <none>
 */

boost::detail::sp_counted_base *__fastcall boost::detail::sp_counted_base::sp_counted_base(
        boost::detail::sp_counted_base *this)
{
  *(_QWORD *)this = &boost::detail::sp_counted_base::`vftable';
  *((_DWORD *)this + 2) = 1;
  *((_DWORD *)this + 3) = 1;
  return this;
}
