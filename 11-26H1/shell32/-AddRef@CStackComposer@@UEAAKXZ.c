/*
 * XREFs of ?AddRef@CStackComposer@@UEAAKXZ @ 0x18053B9F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CStackComposer::AddRef(CStackComposer *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 30);
}
