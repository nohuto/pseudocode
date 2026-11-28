/*
 * XREFs of ?AddRef@CFSIconManager@@UEAAKXZ @ 0x180170910
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFSIconManager::AddRef(CFSIconManager *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 132);
}
