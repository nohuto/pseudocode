/*
 * XREFs of ?GetKind@CLastWokenThread@@QEAA?AW4LastWokenThreadKind@@XZ
 * Callers:
 *     ?GetKind@LastWokenThread@@YA?AW4LastWokenThreadKind@@XZ
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CLastWokenThread::GetKind(unsigned __int64 *a1)
{
  unsigned __int64 v2; // rcx
  BOOL v3; // ebx

  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx(a1, 0);
  v2 = a1[1];
  v3 = 0;
  if ( v2 )
  {
    v3 = PsGetProcessDebugPort(**(_QWORD **)(v2 + 456)) != 0;
  }
  ExReleasePushLockSharedEx(a1, 0);
  KeLeaveCriticalRegion();
  return v3;
}
