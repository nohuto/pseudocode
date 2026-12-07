/*
 * XREFs of NtFlipObjectDisconnectEndpoint
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?ProcessConsumerDisconnect@CFlipManager@@IEAAXXZ
 *     ?ProcessProducerDisconnect@CFlipManager@@IEAAXXZ
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     ?ResolveHandle@FlipManagerObject@@KAJPEAXKDPEAPEAU1@@Z
 */

__int64 __fastcall NtFlipObjectDisconnectEndpoint(void *a1, int a2)
{
  __int64 v4; // r8
  ACCESS_MASK v5; // edx
  int v6; // eax
  unsigned __int64 *v7; // rdi
  int v8; // ebx
  CBackchannelManager **v9; // rcx
  PVOID Object; // [rsp+50h] [rbp+8h] BYREF

  if ( a1 )
  {
    Object = 0LL;
    KeEnterCriticalRegion();
    v5 = 2;
    if ( !a2 )
    {
      v5 = 1;
    }
    v6 = FlipManagerObject::ResolveHandle(a1, v5, v4, (struct FlipManagerObject **)&Object);
    v7 = (unsigned __int64 *)Object;
    v8 = v6;
    if ( v6 >= 0 )
    {
      v8 = CPushLock::AcquireLockExclusive((PULONG_PTR)Object + 5);
      if ( v8 >= 0 )
      {
        v9 = (CBackchannelManager **)(v7 + 4);
        if ( a2 )
        {
          CFlipManager::ProcessProducerDisconnect(v9);
        }
        else if ( v7[10] != 1 )
        {
          CFlipManager::ProcessConsumerDisconnect((PRKEVENT *)v9);
        }
        CPushLock::ReleaseLock(v7 + 5);
      }
    }
    if ( v7 )
    {
      ObfDereferenceObject(v7);
    }
    KeLeaveCriticalRegion();
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)v8;
}
