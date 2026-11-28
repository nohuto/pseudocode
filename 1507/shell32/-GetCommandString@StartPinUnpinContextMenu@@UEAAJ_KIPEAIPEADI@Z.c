/*
 * XREFs of ?GetCommandString@StartPinUnpinContextMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x18059A620
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall StartPinUnpinContextMenu::GetCommandString(
        StartPinUnpinContextMenu *this,
        __int64 a2,
        unsigned int a3,
        unsigned int *a4,
        char *a5,
        unsigned int a6)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**((_QWORD **)this + 6) + 40LL))(
           *((_QWORD *)this + 6),
           a2,
           a3,
           0LL);
}
