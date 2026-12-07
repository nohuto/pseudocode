/*
 * XREFs of NtFlipObjectRemovePoolBuffer
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     ?RemovePoolBuffer@CFlipManager@@QEAAJ_K@Z
 *     ?ResolveHandle@FlipManagerObject@@KAJPEAXKDPEAPEAU1@@Z
 *     RtlCopyFromUser
 */

__int64 __fastcall NtFlipObjectRemovePoolBuffer(void *a1, volatile void *a2)
{
  unsigned __int64 v3; // r14
  __int64 v4; // r8
  int v5; // ebx
  unsigned __int64 *v6; // rdi
  struct FlipManagerObject *v8; // [rsp+60h] [rbp+18h] BYREF
  unsigned __int64 v9; // [rsp+68h] [rbp+20h] BYREF

  if ( a1 && a2 )
  {
    v8 = 0LL;
    v9 = 0LL;
    RtlCopyFromUser(&v9, a2, 8uLL);
    v3 = v9;
    KeEnterCriticalRegion();
    v5 = FlipManagerObject::ResolveHandle(a1, 2u, v4, &v8);
    v6 = (unsigned __int64 *)v8;
    if ( v5 >= 0 )
    {
      v5 = CPushLock::AcquireLockExclusive((PULONG_PTR)v8 + 5);
      if ( v5 >= 0 )
      {
        v5 = CFlipManager::RemovePoolBuffer((CFlipManager *)(v6 + 4), v3);
        CPushLock::ReleaseLock(v6 + 5);
      }
    }
    if ( v6 )
    {
      ObfDereferenceObject(v6);
    }
    KeLeaveCriticalRegion();
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)v5;
}
