/*
 * XREFs of ?LookupInterlockedExchangePointer@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX0PEAPEAX@Z
 * Callers:
 *     GreNotifyHwndDpiDirty
 * Callees:
 *     ?AcquireShared@CPrioritizedWriterLock@NSInstrumentation@@QEAAXXZ
 *     ?LookupCommon@CPointerHashTable@NSInstrumentation@@AEAAPEAUENTRY@12@PEBX@Z
 *     ?ReleaseShared@CPrioritizedWriterLock@NSInstrumentation@@QEAAXXZ
 */

char __fastcall NSInstrumentation::CPointerHashTable::LookupInterlockedExchangePointer(
        NSInstrumentation::CPointerHashTable *this,
        unsigned __int64 a2,
        __int64 a3,
        void **a4)
{
  struct NSInstrumentation::CPointerHashTable::ENTRY *v8; // rax
  char v9; // bl

  NSInstrumentation::CPrioritizedWriterLock::AcquireShared((volatile signed __int32 *)this);
  v8 = NSInstrumentation::CPointerHashTable::LookupCommon(this, a2);
  v9 = 0;
  if ( v8 )
  {
    *a4 = (void *)_InterlockedExchange64((volatile __int64 *)v8 + 1, a3);
    v9 = 1;
  }
  NSInstrumentation::CPrioritizedWriterLock::ReleaseShared(this);
  return v9;
}
