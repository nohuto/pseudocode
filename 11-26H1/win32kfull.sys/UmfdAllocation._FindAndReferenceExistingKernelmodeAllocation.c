/*
 * XREFs of ?_FindAndReferenceExistingKernelmodeAllocation@UmfdAllocation@@CAPEAV1@PEAX@Z
 * Callers:
 *     ?ObtainKernelmodeAllocation@UmfdAllocation@@SAPEAXW4FontDriverType@@_KPEAXIPEA_NP6A_N22I@Z@Z
 * Callees:
 *     ?AcquireShared@CPrioritizedWriterLock@NSInstrumentation@@QEAAXXZ
 *     ?LookupCommon@CPointerHashTable@NSInstrumentation@@AEAAPEAUENTRY@12@PEBX@Z
 *     ?ReleaseShared@CPrioritizedWriterLock@NSInstrumentation@@QEAAXXZ
 */

struct UmfdAllocation *__fastcall UmfdAllocation::_FindAndReferenceExistingKernelmodeAllocation(
        unsigned __int64 a1,
        __int64 a2)
{
  __int64 v2; // rdi
  __int64 v4; // rsi
  volatile signed __int32 *v5; // rbp
  struct NSInstrumentation::CPointerHashTable::ENTRY *v6; // rax
  struct NSInstrumentation::CPointerHashTable::ENTRY *v7; // rbx

  v2 = 0LL;
  v4 = 0LL;
  v5 = **(volatile signed __int32 ***)(W32GetSessionState(a1, a2) + 104);
  NSInstrumentation::CPrioritizedWriterLock::AcquireShared(v5);
  v6 = NSInstrumentation::CPointerHashTable::LookupCommon((NSInstrumentation::CPointerHashTable *)v5, a1);
  v7 = v6;
  if ( v6 )
  {
    v4 = *((_QWORD *)v6 + 1);
  }
  NSInstrumentation::CPrioritizedWriterLock::ReleaseShared((NSInstrumentation::CPrioritizedWriterLock *)v5);
  if ( v7 )
  {
    v2 = v4 - 28;
    ++*(_DWORD *)(v4 - 28);
  }
  return (struct UmfdAllocation *)v2;
}
