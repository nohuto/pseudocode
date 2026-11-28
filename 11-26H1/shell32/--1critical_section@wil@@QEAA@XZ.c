/*
 * XREFs of ??1critical_section@wil@@QEAA@XZ @ 0x1801DF6FC
 * Callers:
 *     _CompositionDevice::CompositionDevice_::_1_::dtor$2 @ 0x1805CE767 (_CompositionDevice--CompositionDevice_--_1_--dtor$2.c)
 *     _Composition::Composition_::_1_::dtor$3 @ 0x1805CF974 (_Composition--Composition_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall wil::critical_section::~critical_section(LPCRITICAL_SECTION lpCriticalSection)
{
  DeleteCriticalSection(lpCriticalSection);
}
