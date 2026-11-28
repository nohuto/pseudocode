/*
 * XREFs of ?QueryContextMenu@CContextMenuForwarder@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18035B940
 * Callers:
 *     ?QueryContextMenu@CContextMenuWithoutVerbs@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1804EC760 (-QueryContextMenu@CContextMenuWithoutVerbs@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CContextMenuForwarder::QueryContextMenu(
        CContextMenuForwarder *this,
        HMENU a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6)
{
  __int64 v6; // rdi

  v6 = *((_QWORD *)this + 10);
  if ( v6 )
    return (*(__int64 (__fastcall **)(__int64, HMENU, _QWORD, _QWORD, unsigned int, unsigned int))(*(_QWORD *)v6 + 24LL))(
             v6,
             a2,
             a3,
             a4,
             a5,
             a6);
  else
    return 2147500037LL;
}
