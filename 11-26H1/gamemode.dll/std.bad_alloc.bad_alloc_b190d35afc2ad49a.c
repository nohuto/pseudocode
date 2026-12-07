/*
 * XREFs of ??0bad_alloc@std@@QEAA@XZ
 * Callers:
 *     ?__scrt_throw_std_bad_alloc@@YAXXZ
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     ?trim_hresult_message@impl@winrt@@YA?AUhstring@2@QEB_WI@Z
 * Callees:
 *     <none>
 */

std::bad_alloc *__fastcall std::bad_alloc::bad_alloc(std::bad_alloc *this)
{
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 1) = "bad allocation";
  *(_QWORD *)this = &std::bad_alloc::`vftable';
  return this;
}
