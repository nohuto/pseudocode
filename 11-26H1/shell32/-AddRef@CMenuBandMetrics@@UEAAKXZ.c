/*
 * XREFs of ?AddRef@CMenuBandMetrics@@UEAAKXZ @ 0x180555330
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CMenuBandMetrics::AddRef(CMenuBandMetrics *this)
{
  return (unsigned int)++*((_DWORD *)this + 29);
}
