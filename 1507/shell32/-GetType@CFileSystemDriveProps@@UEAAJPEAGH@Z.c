/*
 * XREFs of ?GetType@CFileSystemDriveProps@@UEAAJPEAGH@Z @ 0x180295F10
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CFileSystemDriveProps::GetType(CFileSystemDriveProps *this, unsigned __int16 *a2, unsigned int a3)
{
  *a2 = 0;
  if ( (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 336LL))(*((_QWORD *)this + 2)) )
    LoadStringW(g_hinst, 0x245Cu, a2, a3);
  else
    (*(void (__fastcall **)(_QWORD, unsigned __int16 *, _QWORD))(**((_QWORD **)this + 2) + 168LL))(
      *((_QWORD *)this + 2),
      a2,
      a3);
  return 0LL;
}
