/*
 * XREFs of ??0invalid_operation@pplx@@QEAA@AEBV01@@Z @ 0x1800FE098
 * Callers:
 *     <none>
 * Callees:
 *     ??0exception@@QEAA@AEBV0@@Z_0 @ 0x18000D4BC (--0exception@@QEAA@AEBV0@@Z_0.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x1800FDCB8 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
pplx::invalid_operation *__fastcall pplx::invalid_operation::invalid_operation(
        pplx::invalid_operation *this,
        const struct pplx::invalid_operation *a2)
{
  exception::exception(this, a2);
  *(_QWORD *)this = &pplx::invalid_operation::`vftable';
  std::string::string((_QWORD *)this + 3, (_QWORD *)a2 + 3);
  return this;
}
