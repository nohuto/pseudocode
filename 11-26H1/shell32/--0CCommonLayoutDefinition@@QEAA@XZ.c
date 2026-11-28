/*
 * XREFs of ??0CCommonLayoutDefinition@@QEAA@XZ @ 0x18017E9D4
 * Callers:
 *     CCommonLayoutDefinition_CreateInstance @ 0x18017E960 (CCommonLayoutDefinition_CreateInstance.c)
 * Callees:
 *     <none>
 */

CCommonLayoutDefinition *__fastcall CCommonLayoutDefinition::CCommonLayoutDefinition(CCommonLayoutDefinition *this)
{
  *((_DWORD *)this + 6) = 1;
  *(_QWORD *)this = &CCommonLayoutDefinition::`vftable'{for `ICommonLayoutDefinition'};
  *((_QWORD *)this + 1) = &CCommonLayoutDefinition::`vftable'{for `IFrameLayoutDefinition'};
  *((_QWORD *)this + 2) = &CCommonLayoutDefinition::`vftable'{for `ILayoutProperties'};
  return this;
}
