/*
 * XREFs of ?OnGetCountDone@CDeferredCollectionSink@@UEAAJIW4COUNT_TYPE@@J@Z @ 0x18031C9C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDeferredCollectionSink::OnGetCountDone(
        RTL_SRWLOCK *a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4)
{
  RTL_SRWLOCK *v4; // rdi
  PVOID Ptr; // rcx
  unsigned int v10; // ebx

  v4 = a1 + 7;
  AcquireSRWLockShared(a1 + 7);
  Ptr = a1[9].Ptr;
  if ( Ptr )
    v10 = (*(__int64 (__fastcall **)(PVOID, _QWORD, _QWORD, _QWORD))(*(_QWORD *)Ptr + 32LL))(Ptr, a2, a3, a4);
  else
    v10 = -2147467259;
  ReleaseSRWLockShared(v4);
  return v10;
}
