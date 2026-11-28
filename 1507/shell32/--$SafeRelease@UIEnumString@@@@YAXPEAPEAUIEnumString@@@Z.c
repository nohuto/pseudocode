/*
 * XREFs of ??$SafeRelease@UIEnumString@@@@YAXPEAPEAUIEnumString@@@Z @ 0x180102378
 * Callers:
 *     ?_FreeListItem@CACLMulti@@KAHPEAX0@Z @ 0x1800FEC60 (-_FreeListItem@CACLMulti@@KAHPEAX0@Z.c)
 *     ??1CAutoComplete@@MEAA@XZ @ 0x1801013F8 (--1CAutoComplete@@MEAA@XZ.c)
 *     ??_GCACBackgroundJobInitData@@QEAAPEAXI@Z @ 0x18010230C (--_GCACBackgroundJobInitData@@QEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@CACLIShellFolder@@UEAAKXZ @ 0x180103A60 (-Release@CACLIShellFolder@@UEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

unsigned int __fastcall SafeRelease<IEnumString>(CACLIShellFolder **a1)
{
  CACLIShellFolder *v1; // rbx
  unsigned int (__fastcall *v2)(CACLIShellFolder *__hidden); // rdi
  unsigned int result; // eax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    v2 = *(unsigned int (__fastcall **)(CACLIShellFolder *__hidden))(*(_QWORD *)v1 + 16LL);
    if ( v2 == CACLIShellFolder::Release )
      return CACLIShellFolder::Release(v1);
    else
      return v2(v1);
  }
  return result;
}
