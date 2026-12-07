/*
 * XREFs of IopRemoveHardErrorPacket
 * Callers:
 *     IopHardErrorThread
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 */

__int64 IopRemoveHardErrorPacket()
{
  KIRQL v0; // al
  __int64 v1; // rbx
  __int64 v2; // rdx

  v0 = KeAcquireSpinLockRaiseToDpc(&qword_140F86710);
  v1 = qword_140F86700;
  if ( *(__int64 **)(qword_140F86700 + 8) != &qword_140F86700
    || (v2 = *(_QWORD *)qword_140F86700, *(_QWORD *)(*(_QWORD *)qword_140F86700 + 8LL) != qword_140F86700) )
  {
    __fastfail(3u);
  }
  qword_140F86700 = *(_QWORD *)qword_140F86700;
  *(_QWORD *)(v2 + 8) = &qword_140F86700;
  IopCurrentHardError = v1;
  KeReleaseSpinLock(&qword_140F86710, v0);
  return v1;
}
