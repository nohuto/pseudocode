/*
 * XREFs of ?IsAnyPriorityFloorSet@tagTHREADINFO@@QEAA_NXZ
 * Callers:
 *     xxxDestroyThreadInfo
 * Callees:
 *     <none>
 */

bool __fastcall tagTHREADINFO::IsAnyPriorityFloorSet(tagTHREADINFO *this)
{
  tagTHREADINFO *v1; // rbx
  unsigned __int64 *v2; // rdi

  v1 = this;
  v2 = (unsigned __int64 *)((char *)this + 1784);
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx(v2, 0);
  LOBYTE(v1) = *((_WORD *)v1 + 896) != 0;
  ExReleasePushLockSharedEx(v2, 0);
  KeLeaveCriticalRegion();
  return (char)v1;
}
