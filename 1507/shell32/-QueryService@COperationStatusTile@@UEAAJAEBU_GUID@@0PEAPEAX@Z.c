/*
 * XREFs of ?QueryService@COperationStatusTile@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1803351F0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall COperationStatusTile::QueryService(
        COperationStatusTile *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v4; // rax
  unsigned int v5; // r10d

  *a4 = 0LL;
  v4 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_SOperationDataProvider.Revision;
  v5 = -2147467262;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_SOperationDataProvider.Revision )
    v4 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_SOperationDataProvider.SubAuthority;
  if ( !v4 )
    return (***((unsigned int (__fastcall ****)(_QWORD, const struct _GUID *, void **))this + 7))(
             *((_QWORD *)this + 7),
             a3,
             a4);
  return v5;
}
