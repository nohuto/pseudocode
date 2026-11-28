/*
 * XREFs of ?_AppendRightSideCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x180112B38
 * Callers:
 *     ?_EnumFolderCommandsForCFD@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x1801129CC (-_EnumFolderCommandsForCFD@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?_EnumFolderCommandsForExplorer@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x180347D9C (-_EnumFolderCommandsForExplorer@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     IUnknown_GetExplorerPaneState @ 0x1800648A0 (IUnknown_GetExplorerPaneState.c)
 *     LegacyEnumSpecialTasksByType @ 0x1801113C0 (LegacyEnumSpecialTasksByType.c)
 *     ?_AppendLegacyCommands@CCommandFolder@@AEAAJPEAUIEnumUICommand@@@Z @ 0x180112E04 (-_AppendLegacyCommands@CCommandFolder@@AEAAJPEAUIEnumUICommand@@@Z.c)
 *     ??$_InternalSetAtIndex@AEBVCExplorerCommandInfo@CCommandFolder@@@?$CTSimpleArray@VCExplorerCommandInfo@CCommandFolder@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardCompareHelper@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardMergeHelper@VCExplorerCommandInfo@CCommandFolder@@@@@@QEAAX_KAEBVCExplorerCommandInfo@CCommandFolder@@@Z @ 0x1801139E8 (--$_InternalSetAtIndex@AEBVCExplorerCommandInfo@CCommandFolder@@@-$CTSimpleArray@VCExplorerComma.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@VCExplorerCommandInfo@CCommandFolder@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardCompareHelper@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardMergeHelper@VCExplorerCommandInfo@CCommandFolder@@@@@@QEAAJ_K0@Z @ 0x180113A58 (-_EnsureCapacity@-$CTSimpleArray@VCExplorerCommandInfo@CCommandFolder@@$0PPPPPPPO@V-$CTPolicyCoT.c)
 *     ??0CExplorerCommandInfo@CCommandFolder@@QEAA@PEAUIExplorerCommand@@K@Z @ 0x180113B18 (--0CExplorerCommandInfo@CCommandFolder@@QEAA@PEAUIExplorerCommand@@K@Z.c)
 *     ?CTopViewCommand_Create@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180114810 (-CTopViewCommand_Create@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CCommandFolder::_AppendRightSideCommands(CCommandFolder *this, struct IUnknown *a2)
{
  const struct _GUID *v3; // rcx
  int appended; // ebx
  __int64 v5; // rdx
  struct IEnumUICommand *v7[2]; // [rsp+20h] [rbp-30h] BYREF
  struct _GUID v8; // [rsp+30h] [rbp-20h] BYREF

  LODWORD(v7[0]) = 0;
  v8 = EP_Commands_View;
  IUnknown_GetExplorerPaneState(a2, &v8, (unsigned int *)v7);
  if ( ((__int64)v7[0] & 2) != 0 )
  {
    return 0;
  }
  else
  {
    *(_QWORD *)&v8.Data1 = 0LL;
    appended = CTopViewCommand_Create(v3, (void **)&v8);
    if ( appended >= 0 )
    {
      CCommandFolder::CExplorerCommandInfo::CExplorerCommandInfo(
        (CCommandFolder::CExplorerCommandInfo *)v7,
        *(struct IExplorerCommand **)&v8.Data1,
        0x80000u);
      v5 = *((_QWORD *)this + 10);
      appended = 0;
      if ( v5 != *((_QWORD *)this + 12)
        || (appended = CTSimpleArray<CCommandFolder::CExplorerCommandInfo,4294967294,CTPolicyCoTaskMem<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardCompareHelper<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardMergeHelper<CCommandFolder::CExplorerCommandInfo>>::_EnsureCapacity(
                         (char *)this + 72,
                         v5 + 1),
            appended >= 0) )
      {
        CTSimpleArray<CCommandFolder::CExplorerCommandInfo,4294967294,CTPolicyCoTaskMem<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardCompareHelper<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardMergeHelper<CCommandFolder::CExplorerCommandInfo>>::_InternalSetAtIndex<CCommandFolder::CExplorerCommandInfo const &>(
          (char *)this + 72,
          (*((_QWORD *)this + 10))++,
          v7);
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(v7);
      if ( appended >= 0 )
      {
        v7[0] = 0LL;
        appended = LegacyEnumSpecialTasksByType(6, (void **)v7);
        if ( appended >= 0 )
          appended = CCommandFolder::_AppendLegacyCommands(this, v7[0]);
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(v7);
      }
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v8);
  }
  return (unsigned int)appended;
}
