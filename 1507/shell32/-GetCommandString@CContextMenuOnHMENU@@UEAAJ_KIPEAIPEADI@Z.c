/*
 * XREFs of ?GetCommandString@CContextMenuOnHMENU@@UEAAJ_KIPEAIPEADI@Z @ 0x1804EB350
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CContextMenuOnHMENU::GetCommandString(
        CContextMenuOnHMENU *this,
        __int64 a2,
        unsigned int a3,
        unsigned int *a4,
        char *a5,
        unsigned int a6)
{
  __int64 v6; // rdi

  v6 = a2;
  if ( (a2 & 0xFFFFFFFFFFFF0000uLL) != 0 )
    return (*(__int64 (__fastcall **)(CContextMenuOnHMENU *, __int64, _QWORD, char *, unsigned int))(*(_QWORD *)this + 72LL))(
             this,
             v6,
             a3,
             a5,
             a6);
  if ( (_DWORD)a2 && (unsigned int)a2 <= *((_DWORD *)this + 209) )
  {
    v6 = *((unsigned int *)this + a2 + 8);
    return (*(__int64 (__fastcall **)(CContextMenuOnHMENU *, __int64, _QWORD, char *, unsigned int))(*(_QWORD *)this + 72LL))(
             this,
             v6,
             a3,
             a5,
             a6);
  }
  return 2147500037LL;
}
