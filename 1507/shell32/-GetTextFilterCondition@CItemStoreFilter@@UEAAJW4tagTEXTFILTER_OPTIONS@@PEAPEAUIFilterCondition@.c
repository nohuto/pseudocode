/*
 * XREFs of ?GetTextFilterCondition@CItemStoreFilter@@UEAAJW4tagTEXTFILTER_OPTIONS@@PEAPEAUIFilterCondition@@@Z @ 0x1800B21A0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CItemStoreFilter::GetTextFilterCondition(RTL_SRWLOCK *a1, int a2, _QWORD *a3)
{
  RTL_SRWLOCK *v3; // rbp
  unsigned int v5; // esi
  PVOID Ptr; // rax
  PVOID v10; // rax
  PVOID v11; // rdi

  v3 = a1 + 4;
  v5 = 0;
  *a3 = 0LL;
  AcquireSRWLockShared(a1 + 4);
  if ( a2 != 1 )
  {
    if ( a2 != 2 )
      goto LABEL_4;
    Ptr = a1[6].Ptr;
    if ( !Ptr )
      goto LABEL_4;
    *a3 = Ptr;
    v11 = a1[6].Ptr;
LABEL_9:
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)v11 + 8LL))(v11);
    goto LABEL_5;
  }
  v10 = a1[7].Ptr;
  if ( v10 )
  {
    *a3 = v10;
    v11 = a1[7].Ptr;
    goto LABEL_9;
  }
LABEL_4:
  v5 = -2147467259;
LABEL_5:
  ReleaseSRWLockShared(v3);
  return v5;
}
