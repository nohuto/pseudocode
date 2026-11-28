/*
 * XREFs of ?OnPrepareDone@CDeferredCollectionSink@@UEAAJIJ@Z @ 0x18031CC80
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDeferredCollectionSink::OnPrepareDone(RTL_SRWLOCK *this, unsigned int a2, unsigned int a3)
{
  RTL_SRWLOCK *v3; // rdi
  PVOID Ptr; // rcx
  unsigned int v8; // ebx

  v3 = this + 7;
  AcquireSRWLockShared(this + 7);
  Ptr = this[9].Ptr;
  if ( Ptr )
    v8 = (*(__int64 (__fastcall **)(PVOID, _QWORD, _QWORD))(*(_QWORD *)Ptr + 40LL))(Ptr, a2, a3);
  else
    v8 = -2147467259;
  ReleaseSRWLockShared(v3);
  return v8;
}
