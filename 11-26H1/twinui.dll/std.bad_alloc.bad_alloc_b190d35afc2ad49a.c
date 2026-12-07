/*
 * XREFs of ??0bad_alloc@std@@QEAA@XZ
 * Callers:
 *     ?__scrt_throw_std_bad_alloc@@YAXXZ
 *     ?precreate_hstring_on_heap@impl@winrt@@YAPEAUshared_hstring_header@12@I@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 * Callees:
 *     ??0exception@std@@QEAA@QEBDH@Z
 */

std::bad_alloc *__fastcall std::bad_alloc::bad_alloc(std::bad_alloc *this)
{
  std::exception::exception(this, "bad allocation");
  *(_QWORD *)this = &std::bad_alloc::`vftable';
  return this;
}
