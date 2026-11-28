/*
 * XREFs of ?HandleMenuMsg2@CContextMenuForwarder@@UEAAJI_K_JPEA_J@Z @ 0x18035AFD0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CContextMenuForwarder::HandleMenuMsg2(
        CContextMenuForwarder *this,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5)
{
  __int64 v5; // rdi

  v5 = *((_QWORD *)this + 12);
  if ( v5 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, __int64 *))(*(_QWORD *)v5 + 56LL))(
             v5,
             a2,
             a3,
             a4,
             a5);
  else
    return 2147500037LL;
}
