/*
 * XREFs of MiMirrorDiscardPageContents
 * Callers:
 *     MiMirrorBlackPhase
 * Callees:
 *     MiIterateOverPartitions
 *     MiMirrorDiscardTreePageContents
 */

__int64 MiMirrorDiscardPageContents()
{
  MiMirrorDiscardTreePageContents((_QWORD **)&qword_140E2EE38);
  MiMirrorDiscardTreePageContents((_QWORD **)&qword_140E2EE28);
  return MiIterateOverPartitions((__int64)MiFailInProgressZeroing, 0LL);
}
