/*
 * XREFs of ?IsInputThread@CInputThreadBase@@QEBA_NXZ
 * Callers:
 *     IsKSTThread
 * Callees:
 *     <none>
 */

bool __fastcall CInputThreadBase::IsInputThread(CInputThreadBase *this)
{
  CInputThreadBase *v1; // rbx
  unsigned __int64 *v2; // rdi

  v1 = this;
  v2 = (unsigned __int64 *)((char *)this + 8);
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx(v2, 0);
  LOBYTE(v1) = (unsigned int)PsGetCurrentThreadId() == *((_DWORD *)v1 + 10);
  ExReleasePushLockSharedEx(v2, 0);
  KeLeaveCriticalRegion();
  return (char)v1;
}
