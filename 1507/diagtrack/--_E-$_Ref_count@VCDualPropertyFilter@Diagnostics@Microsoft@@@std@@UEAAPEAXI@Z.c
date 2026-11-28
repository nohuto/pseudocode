/*
 * XREFs of ??_E?$_Ref_count@VCDualPropertyFilter@Diagnostics@Microsoft@@@std@@UEAAPEAXI@Z @ 0x180007BC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Ref_count<Microsoft::Diagnostics::CDualPropertyFilter>::`vector deleting destructor'(
        _QWORD *a1,
        char a2)
{
  *a1 = &std::_Ref_count_base::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
