/*
 * XREFs of ??1Variant@bond@@QEAA@XZ @ 0x1800213D4
 * Callers:
 *     ??1Metadata@bond@@QEAA@XZ @ 0x1800211D0 (--1Metadata@bond@@QEAA@XZ.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x18002183C (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 */

void __fastcall bond::Variant::~Variant(bond::Variant *this)
{
  std::wstring::~wstring((char *)this + 56);
  std::string::~string((__int64)this + 24);
}
