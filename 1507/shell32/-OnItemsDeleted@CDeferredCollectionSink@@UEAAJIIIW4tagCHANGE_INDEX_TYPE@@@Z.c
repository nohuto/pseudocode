/*
 * XREFs of ?OnItemsDeleted@CDeferredCollectionSink@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x180247760
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CDeferredCollectionSink::OnItemsDeleted(
        RTL_SRWLOCK *a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        int a5)
{
  RTL_SRWLOCK *v5; // rdi
  PVOID Ptr; // rsi
  unsigned int v11; // ebx

  v5 = a1 + 6;
  AcquireSRWLockShared(a1 + 6);
  Ptr = a1[8].Ptr;
  if ( Ptr )
    v11 = (*(__int64 (__fastcall **)(PVOID, _QWORD, _QWORD, _QWORD, int))(*(_QWORD *)Ptr + 56LL))(Ptr, a2, a3, a4, a5);
  else
    v11 = -2147467259;
  ReleaseSRWLockShared(v5);
  return v11;
}
