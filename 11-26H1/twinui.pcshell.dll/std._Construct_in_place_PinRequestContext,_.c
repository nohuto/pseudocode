/*
 * XREFs of ??$_Construct_in_place@VPinRequestContext@@$$V@std@@YAXAEAVPinRequestContext@@@Z
 * Callers:
 *     ??$make_shared@VPinRequestContext@@$$V@std@@YA?AV?$shared_ptr@VPinRequestContext@@@0@XZ
 * Callees:
 *     ??0PinRequestContext@@QEAA@XZ
 */

PinRequestContext *__fastcall std::_Construct_in_place<PinRequestContext,>(PinRequestContext *a1)
{
  *(_OWORD *)a1 = 0LL;
  *((_OWORD *)a1 + 1) = 0LL;
  *((_OWORD *)a1 + 2) = 0LL;
  return PinRequestContext::PinRequestContext(a1);
}
