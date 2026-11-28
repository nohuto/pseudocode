/*
 * XREFs of ?GetIDsOfNames@CSHAccessibleBase@@UEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z @ 0x180508470
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?_EnsureTypeInfo@CSHAccessibleBase@@AEAAJXZ @ 0x180508808 (-_EnsureTypeInfo@CSHAccessibleBase@@AEAAJXZ.c)
 */

__int64 __fastcall CSHAccessibleBase::GetIDsOfNames(
        CSHAccessibleBase *this,
        const struct _GUID *a2,
        unsigned __int16 **a3,
        unsigned int a4,
        unsigned int a5,
        int *a6)
{
  int v10; // r10d
  __int64 v11; // rax
  __int64 v12; // rax

  memset_0(a6, 0, 4LL * a4);
  v10 = -2147352575;
  v11 = *(_QWORD *)&GUID_NULL.Data1 - *(_QWORD *)&a2->Data1;
  if ( *(_QWORD *)&GUID_NULL.Data1 == *(_QWORD *)&a2->Data1 )
    v11 = *(_QWORD *)GUID_NULL.Data4 - *(_QWORD *)a2->Data4;
  if ( !v11 )
    goto LABEL_7;
  v12 = *(_QWORD *)&IID_IAccessible.Data1 - *(_QWORD *)&a2->Data1;
  if ( *(_QWORD *)&IID_IAccessible.Data1 == *(_QWORD *)&a2->Data1 )
    v12 = *(_QWORD *)IID_IAccessible.Data4 - *(_QWORD *)a2->Data4;
  if ( !v12 )
  {
LABEL_7:
    v10 = CSHAccessibleBase::_EnsureTypeInfo(this);
    if ( v10 >= 0 )
      return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, unsigned __int16 **, _QWORD, int *))(**((_QWORD **)this + 4)
                                                                                                 + 80LL))(
                             *((_QWORD *)this + 4),
                             a3,
                             a4,
                             a6);
  }
  return (unsigned int)v10;
}
