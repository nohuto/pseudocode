/*
 * XREFs of _CAutoplayHandler::InvokeVerb_::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ??1AutoLock@CCritSecDelayInitBase@@QEAA@XZ
 */

void __fastcall CAutoplayHandler::InvokeVerb_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  CCritSecDelayInitBase::AutoLock::~AutoLock((LPCRITICAL_SECTION *)(a2 + 48));
}
