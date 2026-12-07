/*
 * XREFs of ??1?$CDPARelease@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAA@XZ
 * Callers:
 *     _CColumnListCommand_CSelectGroupByColumnCommand_::EnumSubCommands_::_1_::dtor$2
 *     _CColumnListCommand_CSelectSortByColumnCommand_::EnumSubCommands_::_1_::dtor$2
 *     _CIconSizeCommand::EnumSubCommands_::_1_::dtor$0
 * Callees:
 *     ??1?$CDPA_Base@UIFilterWorkerItem@@V?$CTContainer_PolicyRelease@UIFilterWorkerItem@@@@@@QEAA@XZ
 */

// attributes: thunk
BOOL __fastcall CDPARelease<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::~CDPARelease<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>(
        struct _DPA **a1)
{
  return CDPA_Base<IFilterWorkerItem,CTContainer_PolicyRelease<IFilterWorkerItem>>::~CDPA_Base<IFilterWorkerItem,CTContainer_PolicyRelease<IFilterWorkerItem>>(a1);
}
