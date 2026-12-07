/*
 * XREFs of _CDeviceEventHandler::s_LaunchDXP_::_1_::dtor$2
 * Callers:
 *     <none>
 * Callees:
 *     ??1AutoLock@CCritSecDelayInitBase@@QEAA@XZ
 */

void __fastcall CDeviceEventHandler::s_LaunchDXP_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  CCritSecDelayInitBase::AutoLock::~AutoLock((LPCRITICAL_SECTION *)(a2 + 64));
}
