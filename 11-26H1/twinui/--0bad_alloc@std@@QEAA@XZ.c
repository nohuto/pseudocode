/*
 * XREFs of ??0bad_alloc@std@@QEAA@XZ @ 0x1801FE41C
 * Callers:
 *     ?__scrt_throw_std_bad_alloc@@YAXXZ @ 0x180106DCC (-__scrt_throw_std_bad_alloc@@YAXXZ.c)
 *     ?precreate_hstring_on_heap@impl@winrt@@YAPEAUshared_hstring_header@12@I@Z @ 0x180207B68 (-precreate_hstring_on_heap@impl@winrt@@YAPEAUshared_hstring_header@12@I@Z.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z @ 0x180208084 (-throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z.c)
 * Callees:
 *     ??0exception@std@@QEAA@QEBDH@Z @ 0x180115918 (--0exception@std@@QEAA@QEBDH@Z.c)
 */

std::bad_alloc *__fastcall std::bad_alloc::bad_alloc(std::bad_alloc *this)
{
  std::exception::exception(this, "bad allocation");
  *(_QWORD *)this = &std::bad_alloc::`vftable';
  return this;
}
