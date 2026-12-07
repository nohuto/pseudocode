/*
 * XREFs of ??1critical_section@wil@@QEAA@XZ
 * Callers:
 *     _Composition::Composition_::_1_::dtor$3
 *     _CompositionDevice::CompositionDevice_::_1_::dtor$2
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall wil::critical_section::~critical_section(LPCRITICAL_SECTION lpCriticalSection)
{
  DeleteCriticalSection(lpCriticalSection);
}
