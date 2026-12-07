/*
 * XREFs of MmGetPagedPoolCommitPointer
 * Callers:
 *     KdInitSystem
 * Callees:
 *     <none>
 */

__int64 *MmGetPagedPoolCommitPointer()
{
  return &qword_140E369D0;
}
