/*
 * XREFs of ?UninitializeWin32PoolTracking@@YAXXZ
 * Callers:
 *     ?Win32KBaseDriverUnload@@YAXPEAU_DRIVER_OBJECT@@@Z
 * Callees:
 *     ?Destroy@CLeakTrackingAllocator@NSInstrumentation@@SAXPEAV12@@Z
 *     ?Enumerate@?$CSortedVector@PEAXPEAX@NSInstrumentation@@QEAAXP6AXPEAX00@Z0@Z
 *     ?Enumerate@CPointerHashTable@NSInstrumentation@@QEAAXP6AXPEAX00@Z0@Z
 *     ?GetOutstandingPoolTags@CLeakTrackingAllocator@NSInstrumentation@@QEBA_KPEAI_KPEA_K@Z
 *     ?PoolLeakCaptureLiveDump@@YAX_KPEAK0@Z
 */

void __fastcall UninitializeWin32PoolTracking(__int64 a1, __int64 a2)
{
  NSInstrumentation::CLeakTrackingAllocator *v2; // rbx
  __int64 OutstandingPoolTags; // rax
  unsigned __int64 v4; // rsi
  unsigned int *Pool2; // rax
  unsigned int *v6; // rdi
  NSInstrumentation::CPointerHashTable *v7; // rcx
  struct W32_PUSH_LOCK *v8; // rcx
  unsigned __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  v9 = 0LL;
  v2 = (NSInstrumentation::CLeakTrackingAllocator *)(W32GetUserSessionState(a1, a2) + 73296);
  OutstandingPoolTags = NSInstrumentation::CLeakTrackingAllocator::GetOutstandingPoolTags(v2, 0LL, 0LL, 0LL);
  v4 = OutstandingPoolTags;
  if ( OutstandingPoolTags )
  {
    Pool2 = (unsigned int *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 4 * OutstandingPoolTags, 'tlsU');
    v6 = Pool2;
    if ( Pool2 )
    {
      NSInstrumentation::CLeakTrackingAllocator::GetOutstandingPoolTags(v2, Pool2, v4, &v9);
      PoolLeakCaptureLiveDump(v9, v6, v4);
      ExFreePoolWithTag(v6, 0);
    }
  }
  v7 = (NSInstrumentation::CPointerHashTable *)*((_QWORD *)v2 + 11);
  if ( v7 )
  {
    NSInstrumentation::CPointerHashTable::Enumerate(
      v7,
      (void (*)(void *, void *, void *))NSInstrumentation::CLeakTrackingAllocator::CleanupCallback,
      v2);
  }
  v8 = (struct W32_PUSH_LOCK *)*((_QWORD *)v2 + 12);
  if ( v8 )
  {
    NSInstrumentation::CSortedVector<void *,void *>::Enumerate(
      v8,
      (void (__fastcall *)(__int64, _QWORD, __int64))NSInstrumentation::CLeakTrackingAllocator::CleanupCallback,
      (__int64)v2);
  }
  NSInstrumentation::CLeakTrackingAllocator::Destroy(v2);
}
