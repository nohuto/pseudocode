/*
 * XREFs of ?GetPropertyFilter@CItemStoreFilter@@UEAAJPEAU_tagpropertykey@@PEAPEAUIFilterCondition@@@Z @ 0x1800B1F70
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CItemStoreFilter::GetPropertyFilter(
        CItemStoreFilter *this,
        struct _tagpropertykey *a2,
        struct IFilterCondition **a3)
{
  RTL_SRWLOCK *v3; // rbp
  unsigned int v7; // edi
  struct IFilterCondition *v8; // r14
  __int64 v9; // rax

  v3 = (RTL_SRWLOCK *)((char *)this + 32);
  AcquireSRWLockShared((PSRWLOCK)this + 4);
  v7 = 0;
  *a2 = *(struct _tagpropertykey *)((char *)this + 88);
  v8 = (struct IFilterCondition *)*((_QWORD *)this + 14);
  *a3 = v8;
  if ( v8 )
    (*(void (__fastcall **)(struct IFilterCondition *))(*(_QWORD *)v8 + 8LL))(v8);
  ReleaseSRWLockShared(v3);
  if ( !*a3 && !a2->pid )
  {
    v9 = *(_QWORD *)&a2->fmtid.Data1 - *(_QWORD *)&PKEY_Null.fmtid.Data1;
    if ( *(_QWORD *)&a2->fmtid.Data1 == *(_QWORD *)&PKEY_Null.fmtid.Data1 )
      v9 = *(_QWORD *)a2->fmtid.Data4 - *(_QWORD *)PKEY_Null.fmtid.Data4;
    if ( !v9 )
      return (unsigned int)-2147467259;
  }
  return v7;
}
