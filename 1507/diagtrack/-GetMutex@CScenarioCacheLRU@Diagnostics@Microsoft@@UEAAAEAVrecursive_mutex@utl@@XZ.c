/*
 * XREFs of ?GetMutex@CScenarioCacheLRU@Diagnostics@Microsoft@@UEAAAEAVrecursive_mutex@utl@@XZ @ 0x1800394B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct utl::recursive_mutex *__fastcall Microsoft::Diagnostics::CScenarioCacheLRU::GetMutex(
        Microsoft::Diagnostics::CScenarioCacheLRU *this)
{
  return (Microsoft::Diagnostics::CScenarioCacheLRU *)((char *)this + 168);
}
