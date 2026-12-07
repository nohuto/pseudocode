/*
 * XREFs of ?AddRef@CISFMenuCallback@@W7EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CDummyUnknown@@UEAAKXZ
 */

__int64 __fastcall CISFMenuCallback::AddRef(__int64 a1)
{
  return CDummyUnknown::AddRef((CDummyUnknown *)(a1 - 8));
}
