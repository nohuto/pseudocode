/*
 * XREFs of _CompositionDevice::CompositionDevice_::_1_::dtor$2 @ 0x1805CE767
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CompositionDevice::CompositionDevice_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  wil::critical_section::~critical_section((LPCRITICAL_SECTION)(*(_QWORD *)(a2 + 48) + 32LL));
}
