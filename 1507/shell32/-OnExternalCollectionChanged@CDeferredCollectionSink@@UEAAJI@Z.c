/*
 * XREFs of ?OnExternalCollectionChanged@CDeferredCollectionSink@@UEAAJI@Z @ 0x180247470
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CDeferredCollectionSink::OnExternalCollectionChanged(RTL_SRWLOCK *this, unsigned int a2)
{
  unsigned int v4; // ebx
  RTL_SRWLOCK *v5; // rsi
  PVOID Ptr; // rdi

  v4 = -2147467259;
  if ( this[8].Ptr )
  {
    v5 = this + 5;
    AcquireSRWLockShared(this + 5);
    Ptr = this[8].Ptr;
    if ( Ptr )
      v4 = (*(__int64 (__fastcall **)(PVOID, _QWORD))(*(_QWORD *)Ptr + 24LL))(Ptr, a2);
    ReleaseSRWLockShared(v5);
  }
  return v4;
}
