/*
 * XREFs of ??0Exception@bond@@QEAA@AEBV01@@Z @ 0x18023EE98
 * Callers:
 *     ??0StreamException@bond@@QEAA@AEBU01@@Z @ 0x18023EE10 (--0StreamException@bond@@QEAA@AEBU01@@Z.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x18007CB20 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0exception@std@@QEAA@AEBV01@@Z @ 0x180111558 (--0exception@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
bond::Exception *__fastcall bond::Exception::Exception(bond::Exception *this, const struct bond::Exception *a2)
{
  std::exception::exception(this, a2);
  std::string::string((__int64)this + 24);
  *(_QWORD *)this = &bond::StreamException::`vftable';
  return this;
}
