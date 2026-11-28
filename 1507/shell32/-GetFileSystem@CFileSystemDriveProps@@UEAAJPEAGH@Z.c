/*
 * XREFs of ?GetFileSystem@CFileSystemDriveProps@@UEAAJPEAGH@Z @ 0x180295960
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CFileSystemDriveProps::GetFileSystem(
        CFileSystemDriveProps *this,
        unsigned __int16 *a2,
        unsigned int a3)
{
  *a2 = 0;
  if ( !(*(unsigned int (__fastcall **)(_QWORD, unsigned __int16 *, _QWORD))(**((_QWORD **)this + 2) + 160LL))(
          *((_QWORD *)this + 2),
          a2,
          a3)
    || !*a2 )
  {
    if ( ((*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 440LL))(*((_QWORD *)this + 2))
       || (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 368LL))(*((_QWORD *)this + 2))
       || (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 392LL))(*((_QWORD *)this + 2)))
      && !(*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 472LL))(*((_QWORD *)this + 2))
      || (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 360LL))(*((_QWORD *)this + 2))
      && (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 336LL))(*((_QWORD *)this + 2)) )
    {
      LoadStringW(g_hinst, 0x7020u, a2, a3);
    }
    else
    {
      *a2 = 0;
    }
  }
  return 0LL;
}
