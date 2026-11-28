/*
 * XREFs of ?GetSearchBoxTimerDelay@CViewFramework@@UEAAJPEAI@Z @ 0x18027AC10
 * Callers:
 *     <none>
 * Callees:
 *     memcmp_0 @ 0x18014A23A (memcmp_0.c)
 */

__int64 __fastcall CViewFramework::GetSearchBoxTimerDelay(CViewFramework *this, unsigned int *a2)
{
  *a2 = memcmp_0((char *)this + 144, &VIEW_GUID_SEARCHRESULTS, 0x10uLL) == 0 ? 0x64 : 0;
  return 0LL;
}
