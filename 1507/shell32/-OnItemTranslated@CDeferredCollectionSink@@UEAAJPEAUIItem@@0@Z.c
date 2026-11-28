/*
 * XREFs of ?OnItemTranslated@CDeferredCollectionSink@@UEAAJPEAUIItem@@0@Z @ 0x180247630
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CDeferredCollectionSink::OnItemTranslated(RTL_SRWLOCK *this, struct IItem *a2, struct IItem *a3)
{
  RTL_SRWLOCK *v3; // rdi
  PVOID Ptr; // rsi
  unsigned int v8; // ebx

  v3 = this + 6;
  AcquireSRWLockShared(this + 6);
  Ptr = this[8].Ptr;
  if ( Ptr )
    v8 = (*(__int64 (__fastcall **)(PVOID, struct IItem *, struct IItem *))(*(_QWORD *)Ptr + 72LL))(Ptr, a2, a3);
  else
    v8 = -2147467259;
  ReleaseSRWLockShared(v3);
  return v8;
}
