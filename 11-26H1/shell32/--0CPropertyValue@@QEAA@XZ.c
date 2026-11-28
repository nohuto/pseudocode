/*
 * XREFs of ??0CPropertyValue@@QEAA@XZ @ 0x180091A68
 * Callers:
 *     ?_AppendProperty@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z @ 0x18009074C (-_AppendProperty@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPrope.c)
 *     ?CreatePropertyValue@@YAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x180091718 (-CreatePropertyValue@@YAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?v_GetValue@CIconListControl@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180091810 (-v_GetValue@CIconListControl@@EEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

CPropertyValue *__fastcall CPropertyValue::CPropertyValue(CPropertyValue *this)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CPropertyValue::`vftable';
  *((_OWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((PROPERTYKEY *)this + 2) = PKEY_Null;
  return this;
}
