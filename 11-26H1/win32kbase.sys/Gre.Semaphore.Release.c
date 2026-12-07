/*
 * XREFs of ?Release@Semaphore@Gre@@QEAAXH@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Gre::Semaphore::Release(_KSEMAPHORE *this, LONG a2)
{
  KeReleaseSemaphore(this, 0, a2, 0);
}
