/*
 * XREFs of ?Release@?$CEnumAny@UIEnumUICommand@@PEAUIUICommand@@@@UEAAKXZ
 * Callers:
 *     ??1?$CComPtr@VCEnumExplorerCommandOnEnumUICommand@@@ATL@@QEAA@XZ
 *     ?CEnumChildIDListOverItemCollection_CreateInstance@@YAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z
 *     ?CreateInstance@CEnumExplorerCommandOnEnumUICommand@@SAJPEAUIEnumUICommand@@PEAPEAUIEnumExplorerCommand@@@Z
 *     ?EnumObjects@CCommandFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z
 *     ?Release@CCommandFolderEnum@@UEAAKXZ
 *     LegacyEnumTasks
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
