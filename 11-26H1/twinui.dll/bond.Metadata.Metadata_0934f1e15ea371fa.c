/*
 * XREFs of ??0Metadata@bond@@QEAA@AEBU01@@Z
 * Callers:
 *     ??$_Uninitialized_copy@PEAUFieldDef@bond@@PEAU12@V?$allocator@UFieldDef@bond@@@std@@@std@@YAPEAUFieldDef@bond@@PEAU12@00AEAV?$allocator@UFieldDef@bond@@@0@@Z
 *     ??$_Uninitialized_copy@PEAUStructDef@bond@@PEAU12@V?$allocator@UStructDef@bond@@@std@@@std@@YAPEAUStructDef@bond@@PEAU12@00AEAV?$allocator@UStructDef@bond@@@0@@Z
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??0?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAA@AEBV01@@Z
 */

// Hidden C++ exception states: #wind=4
bond::Metadata *__fastcall bond::Metadata::Metadata(bond::Metadata *this, const struct bond::Metadata *a2)
{
  std::string::string(this, (__int64)a2);
  std::string::string((_QWORD *)this + 4, (__int64)a2 + 32);
  std::map<std::string,std::string>::map<std::string,std::string>((__int64 *)this + 8, (_QWORD *)a2 + 8);
  *((_DWORD *)this + 20) = *((_DWORD *)a2 + 20);
  *((_QWORD *)this + 11) = *((_QWORD *)a2 + 11);
  *((_QWORD *)this + 12) = *((_QWORD *)a2 + 12);
  *((_QWORD *)this + 13) = *((_QWORD *)a2 + 13);
  std::string::string((_QWORD *)this + 14, (__int64)a2 + 112);
  std::wstring::wstring((_QWORD *)this + 18, (__int64)a2 + 144);
  *((_BYTE *)this + 176) = *((_BYTE *)a2 + 176);
  return this;
}
