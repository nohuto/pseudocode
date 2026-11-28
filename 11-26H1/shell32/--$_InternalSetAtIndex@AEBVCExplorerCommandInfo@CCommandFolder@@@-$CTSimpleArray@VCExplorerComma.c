/*
 * XREFs of ??$_InternalSetAtIndex@AEBVCExplorerCommandInfo@CCommandFolder@@@?$CTSimpleArray@VCExplorerCommandInfo@CCommandFolder@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardCompareHelper@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardMergeHelper@VCExplorerCommandInfo@CCommandFolder@@@@@@QEAAX_KAEBVCExplorerCommandInfo@CCommandFolder@@@Z @ 0x18013A804
 * Callers:
 *     ?_AdjustPosition@CCommandFolder@@AEAAXXZ @ 0x1801DE474 (-_AdjustPosition@CCommandFolder@@AEAAXXZ.c)
 *     ?_AppendOrganizeCommand@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x18022DC00 (-_AppendOrganizeCommand@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CTSimpleArray<CCommandFolder::CExplorerCommandInfo,4294967294,CTPolicyCoTaskMem<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardCompareHelper<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardMergeHelper<CCommandFolder::CExplorerCommandInfo>>::_InternalSetAtIndex<CCommandFolder::CExplorerCommandInfo const &>(
        _QWORD *a1,
        __int64 a2,
        __int64 *a3)
{
  __int64 v4; // rbx
  __int64 v5; // rcx
  __int64 result; // rax

  v4 = 16 * a2 + *a1;
  if ( v4 )
  {
    v5 = *a3;
    *(_QWORD *)v4 = *a3;
    if ( v5 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    *(_DWORD *)(v4 + 8) = *((_DWORD *)a3 + 2);
    result = *((unsigned int *)a3 + 3);
    *(_DWORD *)(v4 + 12) = result;
  }
  return result;
}
