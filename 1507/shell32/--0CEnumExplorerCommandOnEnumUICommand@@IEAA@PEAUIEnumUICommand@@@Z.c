/*
 * XREFs of ??0CEnumExplorerCommandOnEnumUICommand@@IEAA@PEAUIEnumUICommand@@@Z @ 0x180113384
 * Callers:
 *     ?CreateInstance@CEnumExplorerCommandOnEnumUICommand@@SAJPEAUIEnumUICommand@@PEAPEAUIEnumExplorerCommand@@@Z @ 0x18011141C (-CreateInstance@CEnumExplorerCommandOnEnumUICommand@@SAJPEAUIEnumUICommand@@PEAPEAUIEnumExplorer.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

CEnumExplorerCommandOnEnumUICommand *__fastcall CEnumExplorerCommandOnEnumUICommand::CEnumExplorerCommandOnEnumUICommand(
        CEnumExplorerCommandOnEnumUICommand *this,
        struct IEnumUICommand *a2)
{
  *((_DWORD *)this + 3) = 0;
  *(_QWORD *)this = &CEnumExplorerCommandOnEnumUICommand::`vftable';
  *((_DWORD *)this + 2) = 1;
  *((_QWORD *)this + 2) = a2;
  if ( a2 )
    (*(void (__fastcall **)(struct IEnumUICommand *))(*(_QWORD *)a2 + 8LL))(a2);
  return this;
}
