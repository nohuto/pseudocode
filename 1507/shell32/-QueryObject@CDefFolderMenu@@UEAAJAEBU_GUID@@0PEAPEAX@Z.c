/*
 * XREFs of ?QueryObject@CDefFolderMenu@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1802192B0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CDefFolderMenu::QueryObject(
        CDefFolderMenu *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v4; // rax
  unsigned int v5; // r10d
  __int64 (__fastcall ***v6)(_QWORD, const struct _GUID *, void **); // rdi

  *a4 = 0LL;
  v4 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IQueryAssociations.Data1;
  v5 = -2147467263;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IQueryAssociations.Data1 )
    v4 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IQueryAssociations.Data4;
  if ( !v4 )
  {
    v6 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)this + 26);
    if ( v6 )
      return (unsigned int)(**v6)(*((_QWORD *)this + 26), a3, a4);
  }
  return v5;
}
