/*
 * XREFs of ??0CObjectCLSID@@QEAA@PEBU_GUID@@@Z @ 0x1804E5290
 * Callers:
 *     CDeskHtmlProp_CreateInstance @ 0x1804E5A10 (CDeskHtmlProp_CreateInstance.c)
 *     ??0CBackPropSheetPage@@QEAA@XZ @ 0x18050E118 (--0CBackPropSheetPage@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

CObjectCLSID *__fastcall CObjectCLSID::CObjectCLSID(CObjectCLSID *this, const struct _GUID *a2)
{
  CObjectCLSID *result; // rax

  *(_QWORD *)this = &CObjectCLSID::`vftable';
  result = this;
  *(_OWORD *)((char *)this + 8) = PPID_Background;
  return result;
}
