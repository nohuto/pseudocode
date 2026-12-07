/*
 * XREFs of ??0CCommonLayoutModifier@@QEAA@XZ
 * Callers:
 *     CCommonLayoutModifier_CreateInstance
 * Callees:
 *     <none>
 */

CCommonLayoutModifier *__fastcall CCommonLayoutModifier::CCommonLayoutModifier(CCommonLayoutModifier *this)
{
  *((_DWORD *)this + 4) = 1;
  *(_QWORD *)this = &CCommonLayoutModifier::`vftable'{for `ICommonLayoutModifier'};
  *((_QWORD *)this + 1) = &CCommonLayoutModifier::`vftable'{for `ILayoutModifier'};
  return this;
}
