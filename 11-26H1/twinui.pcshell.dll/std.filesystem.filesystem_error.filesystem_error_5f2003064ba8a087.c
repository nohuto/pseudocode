/*
 * XREFs of ??0filesystem_error@filesystem@std@@QEAA@AEBV012@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??0exception@std@@QEAA@AEBV01@@Z
 */

// Hidden C++ exception states: #wind=3
std::filesystem::filesystem_error *__fastcall std::filesystem::filesystem_error::filesystem_error(
        std::filesystem::filesystem_error *this,
        const struct std::filesystem::filesystem_error *a2)
{
  std::exception::exception(this, a2);
  *(_QWORD *)this = &std::_System_error::`vftable';
  *(_OWORD *)((char *)this + 24) = *(_OWORD *)((char *)a2 + 24);
  *(_QWORD *)this = &std::filesystem::filesystem_error::`vftable';
  std::wstring::wstring((_QWORD *)this + 5, (__int64 **)a2 + 5);
  std::wstring::wstring((_QWORD *)this + 9, (__int64 **)a2 + 9);
  std::string::string((_QWORD *)this + 13, (__int64 **)a2 + 13);
  return this;
}
