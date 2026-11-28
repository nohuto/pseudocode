/*
 * XREFs of _lambda_f119b5be3c27cf8ea448dfc70960b72f_::operator() @ 0x1802D4780
 * Callers:
 *     _lambda_0131842935089102bcc390d8cf0b277e_::operator() @ 0x1802D42C4 (_lambda_0131842935089102bcc390d8cf0b277e_--operator().c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180102CE0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Try_emplace@AEBQEAUHMONITOR__@@$$V@?$_Hash@V?$_Umap_traits@PEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@V?$_Uhash_compare@PEAUHMONITOR__@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@3@@std@@V?$allocator@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@5@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_List_node@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@PEAX@std@@_N@1@AEBQEAUHMONITOR__@@@Z @ 0x1802D3C20 (--$_Try_emplace@AEBQEAUHMONITOR__@@$$V@-$_Hash@V-$_Umap_traits@PEAUHMONITOR__@@UMonitorRudeWindo.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall lambda_f119b5be3c27cf8ea448dfc70960b72f_::operator()(__int64 a1, __int64 *a2)
{
  __int64 v2; // rax
  int v4; // eax
  __int64 v5; // rax
  __int64 v6; // rbx
  __int64 v7; // r8
  int v9[6]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v11; // [rsp+48h] [rbp+10h] BYREF

  v2 = *a2;
  v11 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v2 + 40))(a2, &v11);
  if ( v4 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x250,
      (int)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      (const char *)(unsigned int)v4,
      v9[0]);
  v5 = std::_Hash<std::_Umap_traits<HMONITOR__ *,CGlobalRudeWindowManager::MonitorRudeWindowData,std::_Uhash_compare<HMONITOR__ *,std::hash<HMONITOR__ *>,std::equal_to<HMONITOR__ *>>,std::allocator<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>,0>>::_Try_emplace<HMONITOR__ * const &,>(
         *(float **)a1,
         (__int64)v9,
         (unsigned __int8 *)&v11);
  v6 = *(_QWORD *)v5;
  if ( *(_DWORD *)(*(_QWORD *)v5 + 40LL) )
  {
    if ( !*(_QWORD *)(v6 + 32) )
    {
      v5 = *(_QWORD *)(a1 + 8);
      *(_QWORD *)(v6 + 32) = *(_QWORD *)v5;
    }
  }
  else
  {
    v7 = *(_QWORD *)(v6 + 24);
    *(_QWORD *)(v6 + 32) = **(_QWORD **)(a1 + 8);
    if ( v7 )
    {
      LOBYTE(v5) = -(*(char (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)(a1 + 16) + 800LL) + 32LL))(
                      *(_QWORD *)(*(_QWORD *)(a1 + 16) + 800LL),
                      **(_QWORD **)(a1 + 8));
      *(_DWORD *)(v6 + 40) = 2 - ((_BYTE)v5 != 0);
    }
    else
    {
      v5 = *(_QWORD *)(a1 + 8);
      *(_QWORD *)(v6 + 24) = *(_QWORD *)v5;
      *(_DWORD *)(v6 + 40) = 1;
    }
  }
  return v5;
}
