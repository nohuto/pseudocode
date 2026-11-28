/*
 * XREFs of ?AddPages@CRegistryVerbsContextMenu@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z @ 0x18032D190
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::AddPages(
        CRegistryVerbsContextMenu *this,
        int (*a2)(struct _PSP *, __int64),
        __int64 a3)
{
  return (*((__int64 (__fastcall **)(_QWORD, int (*)(struct _PSP *, __int64), __int64))this + 17))(
           *((_QWORD *)this + 9),
           a2,
           a3);
}
