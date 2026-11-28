/*
 * XREFs of ?_UnduplicateCommands@CCommandFolder@@AEAAXXZ @ 0x1803DFA5C
 * Callers:
 *     ?_EnumFolderCommandsForExplorer@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x1803DF560 (-_EnumFolderCommandsForExplorer@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     __ @ 0x1800B8840 (__.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?RemoveAt@?$CTSimpleArray@VCExplorerCommandInfo@CCommandFolder@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardCompareHelper@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardMergeHelper@VCExplorerCommandInfo@CCommandFolder@@@@@@QEAAJ_K@Z @ 0x1803DF310 (-RemoveAt@-$CTSimpleArray@VCExplorerCommandInfo@CCommandFolder@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CCommandFolder::_UnduplicateCommands(CCommandFolder *this)
{
  unsigned int v2; // edi
  __int64 *v3; // r14
  __int64 v4; // rax
  __int64 v5; // rcx
  unsigned int v6; // ebx
  __int64 v7; // rax
  __int64 v8; // rcx
  __int128 v9; // [rsp+20h] [rbp-48h] BYREF
  __int128 v10; // [rsp+30h] [rbp-38h] BYREF

  if ( *((_DWORD *)this + 20) )
  {
    v2 = 0;
    v3 = (__int64 *)((char *)this + 72);
    do
    {
      v4 = *v3;
      v9 = 0LL;
      v5 = *(_QWORD *)(v4 + 16LL * v2);
      if ( v5
        && (*(int (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v5 + 48LL))(v5, &v9) >= 0
        && !_(&v9, &GUID_NULL) )
      {
        v6 = *((_DWORD *)this + 20);
        while ( --v6 > v2 )
        {
          v7 = *v3;
          v10 = 0LL;
          v8 = *(_QWORD *)(v7 + 16LL * v6);
          if ( v8 && (*(int (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v8 + 48LL))(v8, &v10) >= 0 && _(&v9, &v10) )
            CTSimpleArray<CCommandFolder::CExplorerCommandInfo,4294967294,CTPolicyCoTaskMem<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardCompareHelper<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardMergeHelper<CCommandFolder::CExplorerCommandInfo>>::RemoveAt(
              v3,
              v6);
        }
      }
      ++v2;
    }
    while ( v2 < *((_DWORD *)this + 20) );
  }
}
