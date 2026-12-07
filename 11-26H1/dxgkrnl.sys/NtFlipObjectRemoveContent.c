/*
 * XREFs of NtFlipObjectRemoveContent
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     ?RemoveContent@CFlipManager@@QEAAJ_KPEAPEAVCDisableScanoutToken@@@Z
 *     ?ResolveHandle@FlipManagerObject@@KAJPEAXKDPEAPEAU1@@Z
 *     ?SendToTokenManager@CDisableScanoutToken@@SAJAEAPEAV1@@Z
 *     RtlCopyFromUser
 */

__int64 __fastcall NtFlipObjectRemoveContent(struct CDisableScanoutToken *a1, volatile void *a2)
{
  unsigned __int64 v3; // r14
  __int64 v4; // r8
  int v5; // ebx
  unsigned __int64 *v6; // rdi
  struct CDisableScanoutToken *v8; // [rsp+50h] [rbp+8h] BYREF
  struct FlipManagerObject *v9; // [rsp+60h] [rbp+18h] BYREF
  unsigned __int64 v10; // [rsp+68h] [rbp+20h] BYREF

  v8 = a1;
  if ( a1 && a2 )
  {
    v9 = 0LL;
    v10 = 0LL;
    RtlCopyFromUser(&v10, a2, 8uLL);
    v3 = v10;
    KeEnterCriticalRegion();
    v5 = FlipManagerObject::ResolveHandle(a1, 2u, v4, &v9);
    v6 = (unsigned __int64 *)v9;
    if ( v5 >= 0 )
    {
      v8 = 0LL;
      v5 = CPushLock::AcquireLockExclusive((PULONG_PTR)v9 + 5);
      if ( v5 >= 0 )
      {
        v5 = CFlipManager::RemoveContent((CFlipManager *)(v6 + 4), v3, &v8);
        CPushLock::ReleaseLock(v6 + 5);
      }
      CDisableScanoutToken::SendToTokenManager(&v8);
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
