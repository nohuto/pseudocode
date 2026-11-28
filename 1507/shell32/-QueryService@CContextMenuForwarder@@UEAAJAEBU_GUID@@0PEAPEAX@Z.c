/*
 * XREFs of ?QueryService@CContextMenuForwarder@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18035BB40
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CContextMenuForwarder::QueryService(
        CContextMenuForwarder *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v4; // rdi

  *a4 = 0LL;
  v4 = *((_QWORD *)this + 9);
  if ( v4 )
    return (*(__int64 (__fastcall **)(_QWORD, const struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)v4 + 24LL))(
             *((_QWORD *)this + 9),
             a2,
             a3,
             a4);
  else
    return 2147500033LL;
}
