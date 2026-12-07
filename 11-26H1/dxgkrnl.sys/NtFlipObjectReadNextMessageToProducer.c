/*
 * XREFs of NtFlipObjectReadNextMessageToProducer
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?Dequeue@?$CFlipObjectQueue@VCFlipConsumerMessage@@@@QEAAPEAVCFlipConsumerMessage@@XZ
 *     ?Release@CFlipPropertySetBase@@QEAAKXZ
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     ?ResolveHandle@FlipManagerObject@@KAJPEAXKDPEAPEAU1@@Z
 *     CFlipPropertySetBase::WriteSerializedProperties__lambda_d1ebd8c39279d4c8368868ee71d532dd___
 */

__int64 __fastcall NtFlipObjectReadNextMessageToProducer(void *a1, int a2, __int64 a3)
{
  CFlipPropertySetBase *v6; // rdi
  __int64 v7; // r8
  __int64 v8; // rdx
  int v9; // ebx
  _QWORD *v10; // r13
  __int64 v11; // r10
  __int64 v12; // rcx
  __int64 v13; // r10
  _QWORD *v14; // r11
  PVOID Object; // [rsp+78h] [rbp+20h] BYREF

  if ( a1 && a2 && a3 )
  {
    Object = 0LL;
    v6 = 0LL;
    KeEnterCriticalRegion();
    v9 = FlipManagerObject::ResolveHandle(a1, 2u, v7, (struct FlipManagerObject **)&Object);
    if ( v9 >= 0 )
    {
      v10 = Object;
      v9 = CPushLock::AcquireLockExclusive((PULONG_PTR)Object + 5);
      if ( v9 >= 0 )
      {
        v11 = v10[32];
        v9 = 0;
        v12 = *(_QWORD *)(v11 + 8);
        if ( v12 == v11 + 8 )
        {
          v9 = -1073741823;
        }
        if ( v9 >= 0 )
        {
          v6 = (CFlipPropertySetBase *)((v12 - 48) & -(__int64)(v12 != 0));
          CFlipObjectQueue<CFlipConsumerMessage>::Dequeue((__int64 *)(v11 + 8));
          --*(_DWORD *)(v13 + 24);
          if ( (_QWORD *)*v14 == v14 )
          {
            KeResetEvent(*(PRKEVENT *)(v13 + 32));
          }
        }
        CPushLock::ReleaseLock(v10 + 5);
      }
    }
    if ( v9 >= 0 )
    {
      if ( a2 != *((_DWORD *)v6 + 8) )
      {
        v9 = -1073741811;
      }
      if ( v9 >= 0 )
      {
        CFlipPropertySetBase::WriteSerializedProperties__lambda_d1ebd8c39279d4c8368868ee71d532dd___((__int64)v6, v8, a3);
      }
    }
    if ( v6 )
    {
      CFlipPropertySetBase::Release(v6);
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
  return (unsigned int)v9;
}
