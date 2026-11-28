/*
 * XREFs of ?_AppendCommands@CCommandFolder@@AEAAJPEAUIEnumExplorerCommand@@@Z @ 0x180112EE8
 * Callers:
 *     ?_AppendLegacyCommands@CCommandFolder@@AEAAJPEAUIEnumUICommand@@@Z @ 0x180112E04 (-_AppendLegacyCommands@CCommandFolder@@AEAAJPEAUIEnumUICommand@@@Z.c)
 *     ?_AppendFolderTypeCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x180347AA0 (-_AppendFolderTypeCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?_CreateFolder@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x180347C00 (-_CreateFolder@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_EnumFolderCommandsForExplorer@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x180347D9C (-_EnumFolderCommandsForExplorer@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?Release@?$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ @ 0x1800FE8BC (-Release@-$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Next@?$CEnumAny@UIEnumExplorerCommand@@PEAUIExplorerCommand@@@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z @ 0x180113170 (-Next@-$CEnumAny@UIEnumExplorerCommand@@PEAUIExplorerCommand@@@@UEAAJKPEAPEAUIExplorerCommand@@P.c)
 *     ??$_InternalSetAtIndex@AEBVCExplorerCommandInfo@CCommandFolder@@@?$CTSimpleArray@VCExplorerCommandInfo@CCommandFolder@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardCompareHelper@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardMergeHelper@VCExplorerCommandInfo@CCommandFolder@@@@@@QEAAX_KAEBVCExplorerCommandInfo@CCommandFolder@@@Z @ 0x1801139E8 (--$_InternalSetAtIndex@AEBVCExplorerCommandInfo@CCommandFolder@@@-$CTSimpleArray@VCExplorerComma.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@VCExplorerCommandInfo@CCommandFolder@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardCompareHelper@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardMergeHelper@VCExplorerCommandInfo@CCommandFolder@@@@@@QEAAJ_K0@Z @ 0x180113A58 (-_EnsureCapacity@-$CTSimpleArray@VCExplorerCommandInfo@CCommandFolder@@$0PPPPPPPO@V-$CTPolicyCoT.c)
 *     ??0CExplorerCommandInfo@CCommandFolder@@QEAA@PEAUIExplorerCommand@@K@Z @ 0x180113B18 (--0CExplorerCommandInfo@CCommandFolder@@QEAA@PEAUIExplorerCommand@@K@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CCommandFolder::_AppendCommands(CCommandFolder *this, struct IEnumExplorerCommand *a2)
{
  char *v2; // rbx
  __int64 (__fastcall *Next)(CEnumExplorerCommandOnEnumUICommand *); // rdi
  __int64 v6; // rdx
  int v7; // edi
  struct IExplorerCommand *v9[2]; // [rsp+20h] [rbp-28h] BYREF
  struct IExplorerCommand *v10; // [rsp+30h] [rbp-18h] BYREF

  v2 = (char *)this + 72;
  if ( *((_QWORD *)this + 9)
    || (v7 = CTSimpleArray<CCommandFolder::CExplorerCommandInfo,4294967294,CTPolicyCoTaskMem<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardCompareHelper<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardMergeHelper<CCommandFolder::CExplorerCommandInfo>>::_EnsureCapacity(
               (char *)this + 72,
               5LL),
        v7 >= 0) )
  {
    v10 = 0LL;
    while ( 1 )
    {
      Next = (__int64 (__fastcall *)(CEnumExplorerCommandOnEnumUICommand *))a2->lpVtbl->Next;
      if ( Next == CEnumAny<IEnumExplorerCommand,IExplorerCommand *>::Next
         ? CEnumAny<IEnumExplorerCommand,IExplorerCommand *>::Next((CEnumExplorerCommandOnEnumUICommand *)a2)
         : ((unsigned int (__fastcall *)(struct IEnumExplorerCommand *, __int64, struct IExplorerCommand **))Next)(
             a2,
             1LL,
             &v10) )
      {
        break;
      }
      CCommandFolder::CExplorerCommandInfo::CExplorerCommandInfo((CCommandFolder::CExplorerCommandInfo *)v9, v10, 0);
      v6 = *((_QWORD *)v2 + 1);
      if ( v6 != *((_QWORD *)v2 + 3)
        || (int)CTSimpleArray<CCommandFolder::CExplorerCommandInfo,4294967294,CTPolicyCoTaskMem<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardCompareHelper<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardMergeHelper<CCommandFolder::CExplorerCommandInfo>>::_EnsureCapacity(
                  v2,
                  v6 + 1) >= 0 )
      {
        CTSimpleArray<CCommandFolder::CExplorerCommandInfo,4294967294,CTPolicyCoTaskMem<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardCompareHelper<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardMergeHelper<CCommandFolder::CExplorerCommandInfo>>::_InternalSetAtIndex<CCommandFolder::CExplorerCommandInfo const &>(
          v2,
          (*((_QWORD *)v2 + 1))++,
          v9);
      }
      ATL::CComPtr<ITipAutoCompleteClient>::Release((__int64 *)&v10);
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(v9);
    }
    v7 = 0;
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v10);
  }
  return (unsigned int)v7;
}
