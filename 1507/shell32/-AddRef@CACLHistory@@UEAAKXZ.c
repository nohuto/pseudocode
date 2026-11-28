/*
 * XREFs of ?AddRef@CACLHistory@@UEAAKXZ @ 0x18016C1D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CACLHistory::AddRef(CACLHistory *this)
{
  return (unsigned int)++*((_DWORD *)this + 2);
}
