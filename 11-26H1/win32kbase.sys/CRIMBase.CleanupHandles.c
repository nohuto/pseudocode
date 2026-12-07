/*
 * XREFs of ?CleanupHandles@CRIMBase@@IEAAXXZ
 * Callers:
 *     ?UninitializeSensor@CBaseInput@@QEAAXXZ
 * Callees:
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?CloseDispatcherHandles@SensorDispatcherObject@CRIMBase@@QEAAXXZ
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     GreDeleteFastMutex
 *     RIMUnregisterForInput
 */

void __fastcall CRIMBase::CleanupHandles(CRIMBase *this, __int64 a2, __int64 a3)
{
  CRIMBase::SensorDispatcherObject *v3; // rbx
  CRIMBase::SensorDispatcherObject *v5; // rsi
  char *v6; // rcx
  char *v7; // rcx
  char *v8; // rcx

  v3 = (CRIMBase *)((char *)this + 168);
  v5 = (CRIMBase *)((char *)this + 1232);
  while ( v3 != v5 )
  {
    CRIMBase::SensorDispatcherObject::CloseDispatcherHandles(v3);
    v3 = (CRIMBase::SensorDispatcherObject *)((char *)v3 + 56);
  }
  v6 = (char *)*((_QWORD *)this + 1);
  if ( v6 != (char *)-1LL )
  {
    RIMUnregisterForInput(v6, a2, a3);
    ObCloseHandle(*((HANDLE *)this + 1), 1);
    *((_QWORD *)this + 1) = -1LL;
  }
  if ( *((_QWORD *)this + 2) )
  {
    CPushLock::AcquireLockExclusive((PULONG_PTR)this + 19);
    ObfDereferenceObject(*((PVOID *)this + 2));
    *((_QWORD *)this + 2) = 0LL;
    CPushLock::ReleaseLock((PULONG_PTR)this + 19);
  }
  v7 = (char *)*((_QWORD *)this + 8);
  if ( v7 && v7 != *((char **)this + 9) )
  {
    GreDeleteFastMutex(v7);
    *((_QWORD *)this + 8) = 0LL;
  }
  v8 = (char *)*((_QWORD *)this + 9);
  if ( v8 != (char *)this + 80 )
  {
    GreDeleteFastMutex(v8);
    *((_QWORD *)this + 9) = 0LL;
    *((_DWORD *)this + 14) = 0;
    if ( *((_QWORD *)this + 8) )
    {
      *((_QWORD *)this + 8) = 0LL;
    }
  }
}
