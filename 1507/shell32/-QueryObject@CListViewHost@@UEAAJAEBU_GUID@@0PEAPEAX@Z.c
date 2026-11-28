/*
 * XREFs of ?QueryObject@CListViewHost@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18041E220
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CListViewHost::QueryObject(
        CListViewHost *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v4; // rax
  unsigned int v5; // r10d

  *a4 = 0LL;
  v4 = *(_QWORD *)&a2->Data1 - OID_ListView;
  v5 = -2147467259;
  if ( *(_QWORD *)&a2->Data1 == OID_ListView )
    v4 = *(_QWORD *)a2->Data4 + 0x32F4FA12A396F444LL;
  if ( !v4 )
    return (***((unsigned int (__fastcall ****)(_QWORD, const struct _GUID *, void **))this + 24))(
             *((_QWORD *)this + 24),
             a3,
             a4);
  return v5;
}
