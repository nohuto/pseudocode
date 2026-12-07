/*
 * XREFs of NtFlipObjectConsumerBeginProcessPresent
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?ConsumerBeginProcessPresent@CFlipManager@@QEAAJPEAI0@Z
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     ?ResolveHandle@FlipManagerObject@@KAJPEAXKDPEAPEAU1@@Z
 *     RtlCopyToUser
 */

__int64 __fastcall NtFlipObjectConsumerBeginProcessPresent(void *a1, volatile void *Destination, volatile void *a3)
{
  __int64 v6; // r8
  int v7; // ebx
  unsigned __int64 *v8; // rdi
  PVOID Object; // [rsp+20h] [rbp-28h] BYREF
  unsigned int Source; // [rsp+50h] [rbp+8h] BYREF
  unsigned int v12; // [rsp+68h] [rbp+20h] BYREF

  if ( a1 && Destination && a3 )
  {
    Object = 0LL;
    Source = 0;
    v12 = 0;
    KeEnterCriticalRegion();
    v7 = FlipManagerObject::ResolveHandle(a1, 1u, v6, (struct FlipManagerObject **)&Object);
    if ( v7 >= 0 )
    {
      v8 = (unsigned __int64 *)Object;
      v7 = CPushLock::AcquireLockExclusive((PULONG_PTR)Object + 5);
      if ( v7 >= 0 )
      {
        v7 = CFlipManager::ConsumerBeginProcessPresent((CFlipManager *)(v8 + 4), &Source, &v12);
        CPushLock::ReleaseLock(v8 + 5);
      }
    }
    if ( v7 >= 0 )
    {
      RtlCopyToUser(Destination, &Source, 4uLL);
      RtlCopyToUser(a3, &v12, 4uLL);
    }
    if ( Object )
    {
      ObfDereferenceObject(Object);
    }
    KeLeaveCriticalRegion();
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)v7;
}
