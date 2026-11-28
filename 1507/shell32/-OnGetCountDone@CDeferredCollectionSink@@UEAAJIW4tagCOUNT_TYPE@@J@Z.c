/*
 * XREFs of ?OnGetCountDone@CDeferredCollectionSink@@UEAAJIW4tagCOUNT_TYPE@@J@Z @ 0x1802474F0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CDeferredCollectionSink::OnGetCountDone(
        RTL_SRWLOCK *a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4)
{
  RTL_SRWLOCK *v4; // rdi
  PVOID Ptr; // rsi
  unsigned int v10; // ebx

  v4 = a1 + 6;
  AcquireSRWLockShared(a1 + 6);
  Ptr = a1[8].Ptr;
  if ( Ptr )
    v10 = (*(__int64 (__fastcall **)(PVOID, _QWORD, _QWORD, _QWORD))(*(_QWORD *)Ptr + 32LL))(Ptr, a2, a3, a4);
  else
    v10 = -2147467259;
  ReleaseSRWLockShared(v4);
  return v10;
}
