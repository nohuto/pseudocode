/*
 * XREFs of ?OnItemTranslated@CDeferredCollectionSink@@UEAAJPEAUIItem@@0@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDeferredCollectionSink::OnItemTranslated(RTL_SRWLOCK *this, struct IItem *a2, struct IItem *a3)
{
  RTL_SRWLOCK *v3; // rdi
  PVOID Ptr; // rcx
  unsigned int v8; // ebx

  v3 = this + 7;
  AcquireSRWLockShared(this + 7);
  Ptr = this[9].Ptr;
  if ( Ptr )
  {
    v8 = (*(__int64 (__fastcall **)(PVOID, struct IItem *, struct IItem *))(*(_QWORD *)Ptr + 72LL))(Ptr, a2, a3);
  }
  else
  {
    v8 = -2147467259;
  }
  ReleaseSRWLockShared(v3);
  return v8;
}
