/*
 * XREFs of IopCheckHardErrorEmpty
 * Callers:
 *     IopHardErrorThread
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 */

char IopCheckHardErrorEmpty()
{
  KIRQL v0; // al
  char v1; // bl

  v0 = KeAcquireSpinLockRaiseToDpc(&qword_140F86710);
  IopCurrentHardError = 0LL;
  if ( (__int64 *)qword_140F86700 == &qword_140F86700 )
  {
    v1 = 0;
    byte_140F86738 = 0;
  }
  else
  {
    v1 = 1;
  }
  KeReleaseSpinLock(&qword_140F86710, v0);
  return v1;
}
