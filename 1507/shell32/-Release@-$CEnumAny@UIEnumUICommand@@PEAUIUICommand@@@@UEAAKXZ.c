/*
 * XREFs of ?Release@?$CEnumAny@UIEnumUICommand@@PEAUIUICommand@@@@UEAAKXZ @ 0x1801125B0
 * Callers:
 *     LegacyEnumTasks @ 0x1801114A0 (LegacyEnumTasks.c)
 *     ?Release@CCommandFolderEnum@@UEAAKXZ @ 0x1801127B0 (-Release@CCommandFolderEnum@@UEAAKXZ.c)
 *     ?EnumObjects@CCommandFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x180112D50 (-EnumObjects@CCommandFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 *     ?CEnumChildIDListOverItemCollection_CreateInstance@@YAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x180273878 (-CEnumChildIDListOverItemCollection_CreateInstance@@YAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CEnumAny<IEnumUICommand,IUICommand *>::Release(_DWORD *a1)
{
  __int64 result; // rax

  result = (unsigned int)--a1[2];
  if ( (int)result <= 0 )
  {
    (*(void (__fastcall **)(_DWORD *, __int64))(*(_QWORD *)a1 + 56LL))(a1, 1LL);
    return 0LL;
  }
  return result;
}
