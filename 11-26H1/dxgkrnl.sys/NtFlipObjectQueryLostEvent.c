/*
 * XREFs of NtFlipObjectQueryLostEvent
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     ?ResolveHandle@FlipManagerObject@@KAJPEAXKDPEAPEAU1@@Z
 *     RtlCopyToUser
 */

__int64 __fastcall NtFlipObjectQueryLostEvent(void *a1, volatile void *Destination)
{
  struct FlipManagerObject *v4; // rdi
  __int64 v5; // r8
  int v6; // ebx
  HANDLE Source; // [rsp+60h] [rbp+8h] BYREF
  struct FlipManagerObject *v9; // [rsp+70h] [rbp+18h] BYREF

  v4 = 0LL;
  v9 = 0LL;
  Source = 0LL;
  KeEnterCriticalRegion();
  if ( !a1 || (v6 = 0, !Destination) )
  {
    v6 = -1073741811;
  }
  if ( v6 >= 0 )
  {
    v6 = FlipManagerObject::ResolveHandle(a1, 0, v5, &v9);
    v4 = v9;
    if ( v6 >= 0 )
    {
      v6 = CPushLock::AcquireLockExclusive((PULONG_PTR)v9 + 5);
      if ( v6 >= 0 )
      {
        v6 = ObOpenObjectByPointer(*((PVOID *)v4 + 44), 0, 0LL, 0x100001u, (POBJECT_TYPE)ExEventObjectType, 1, &Source);
        CPushLock::ReleaseLock((PULONG_PTR)v4 + 5);
      }
      if ( v6 >= 0 )
      {
        RtlCopyToUser(Destination, &Source, 8uLL);
        Source = 0LL;
      }
    }
  }
  if ( Source )
  {
    ObCloseHandle(Source, 1);
  }
  if ( v4 )
  {
    ObfDereferenceObject(v4);
  }
  KeLeaveCriticalRegion();
  return (unsigned int)v6;
}
