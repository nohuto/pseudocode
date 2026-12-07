/*
 * XREFs of NtFlipObjectPresentCancel
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?PresentCancel@CFlipManager@@QEAAJ_K@Z
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     ?ResolveHandle@FlipManagerObject@@KAJPEAXKDPEAPEAU1@@Z
 *     RtlCopyFromUser
 */

__int64 __fastcall NtFlipObjectPresentCancel(void *a1, volatile void *a2)
{
  __int64 v3; // rsi
  __int64 v4; // r8
  int v5; // ebx
  unsigned __int64 *v6; // rdi
  struct FlipManagerObject *v8; // [rsp+58h] [rbp+10h] BYREF
  __int64 v9; // [rsp+60h] [rbp+18h] BYREF

  v8 = 0LL;
  v3 = 0LL;
  if ( a2 )
  {
    v9 = 0LL;
    RtlCopyFromUser(&v9, a2, 8uLL);
    v3 = v9;
  }
  KeEnterCriticalRegion();
  v5 = FlipManagerObject::ResolveHandle(a1, 2u, v4, &v8);
  v6 = (unsigned __int64 *)v8;
  if ( v5 >= 0 )
  {
    v5 = CPushLock::AcquireLockExclusive((PULONG_PTR)v8 + 5);
    if ( v5 >= 0 )
    {
      v5 = CFlipManager::PresentCancel((CFlipManager *)(v6 + 4), v3);
      CPushLock::ReleaseLock(v6 + 5);
    }
  }
  if ( v6 )
  {
    ObfDereferenceObject(v6);
  }
  KeLeaveCriticalRegion();
  return (unsigned int)v5;
}
