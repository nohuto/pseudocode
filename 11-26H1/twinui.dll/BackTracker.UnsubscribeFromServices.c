/*
 * XREFs of ?UnsubscribeFromServices@BackTracker@@UEAAJPEAUIServiceProvider@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Destroy@BackTracker@@AEAAXXZ
 */

__int64 __fastcall BackTracker::UnsubscribeFromServices(BackTracker *this, struct IServiceProvider *a2)
{
  BackTracker::Destroy((BackTracker *)((char *)this - 24));
  return 0LL;
}
