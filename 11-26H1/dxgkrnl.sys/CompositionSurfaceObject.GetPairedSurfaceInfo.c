/*
 * XREFs of ?GetPairedSurfaceInfo@CompositionSurfaceObject@@UEBAJAEAIAEA_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     _guard_dispatch_icall
 */

__int64 __fastcall CompositionSurfaceObject::GetPairedSurfaceInfo(
        CompositionSurfaceObject *this,
        unsigned int *a2,
        unsigned __int64 *a3)
{
  unsigned __int64 *v6; // rdi
  __int64 (__fastcall ***v7)(_QWORD, unsigned int *, unsigned __int64 *); // rcx
  unsigned int v8; // ebx

  KeEnterCriticalRegion();
  v6 = (unsigned __int64 *)((char *)this + 16);
  ExAcquirePushLockSharedEx((PULONG_PTR)this + 2, 0);
  v7 = (__int64 (__fastcall ***)(_QWORD, unsigned int *, unsigned __int64 *))*((_QWORD *)this + 20);
  if ( v7 )
  {
    v8 = (**v7)(v7, a2, a3);
  }
  else
  {
    v8 = -1073741811;
  }
  CPushLock::ReleaseLock(v6);
  return v8;
}
