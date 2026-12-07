/*
 * XREFs of ?FlipManagerCreateConsumerTokenOperation@@YAJPEAX_KPEAUFlipManagerTokenInitInfo@@@Z
 * Callers:
 *     NtTokenManagerCreateFlipObjectReturnTokenHandle
 * Callees:
 *     ??1FlipManagerTokenInitInfo@@QEAA@XZ
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?CreateWaitedConsumerReturnForConsumer@CFlipManager@@QEAAJ_KPEAPEAVCFlipWaitedConsumerReturn@@@Z
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     ?ResolveHandle@FlipManagerObject@@KAJPEAXKDPEAPEAU1@@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall FlipManagerCreateConsumerTokenOperation(void *a1, __int64 a2, struct FlipManagerTokenInitInfo *a3)
{
  struct CFlipWaitedConsumerReturn *v3; // rsi
  int v6; // eax
  unsigned __int64 *v7; // rdi
  int v8; // ebx
  CFlipManager *v9; // rcx
  struct CFlipWaitedConsumerReturn *v11; // [rsp+20h] [rbp-40h] BYREF
  __int128 v12; // [rsp+28h] [rbp-38h] BYREF
  unsigned __int64 v13; // [rsp+38h] [rbp-28h]
  __int64 v14; // [rsp+40h] [rbp-20h]
  __int128 v15; // [rsp+48h] [rbp-18h]
  __int64 v16; // [rsp+58h] [rbp-8h]
  PVOID Object; // [rsp+A8h] [rbp+48h] BYREF

  v3 = 0LL;
  Object = 0LL;
  v11 = 0LL;
  v6 = FlipManagerObject::ResolveHandle(a1, 1u, (__int64)a3, (struct FlipManagerObject **)&Object);
  v7 = (unsigned __int64 *)Object;
  v8 = v6;
  if ( v6 >= 0 )
  {
    v8 = CPushLock::AcquireLockExclusive((PULONG_PTR)Object + 5);
    if ( v8 >= 0 )
    {
      v8 = CFlipManager::CreateWaitedConsumerReturnForConsumer(v9, a2, &v11);
      CPushLock::ReleaseLock(v7 + 5);
      v3 = v11;
    }
    if ( v8 >= 0 )
    {
      v8 = ObReferenceObjectByPointer(v7, 3u, g_pDxgkCompositionObjectType, 0);
      if ( v8 >= 0 )
      {
        *((_QWORD *)v3 + 1) = v7;
        LOBYTE(v13) = 0;
        *(_OWORD *)a3 = 0LL;
        v14 = 0LL;
        v12 = 0LL;
        v15 = 0uLL;
        v16 = 0LL;
        *((_OWORD *)a3 + 1) = v13;
        *((_OWORD *)a3 + 2) = 0uLL;
        *((_QWORD *)a3 + 6) = 0LL;
        FlipManagerTokenInitInfo::~FlipManagerTokenInitInfo((FlipManagerTokenInitInfo *)&v12);
        *((_QWORD *)a3 + 1) = v7;
        v7 = 0LL;
        *(_QWORD *)a3 = v3;
        v3 = 0LL;
      }
    }
    if ( v3 )
    {
      (*(void (__fastcall **)(struct CFlipWaitedConsumerReturn *))(*(_QWORD *)v3 + 16LL))(v3);
    }
  }
  if ( v7 )
  {
    ObfDereferenceObject(v7);
  }
  return (unsigned int)v8;
}
