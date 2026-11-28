/*
 * XREFs of ?AddRef@CISFMenuCallback@@W7EAAKXZ @ 0x1802C20D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CISFMenuCallback::AddRef(__int64 a1)
{
  return CDummyUnknown::AddRef((CDummyUnknown *)(a1 - 8));
}
