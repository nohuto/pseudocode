/*
 * XREFs of ?_UnduplicateCommands@CCommandFolder@@AEAAXXZ @ 0x1803483F4
 * Callers:
 *     ?_EnumFolderCommandsForExplorer@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x180347D9C (-_EnumFolderCommandsForExplorer@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?RemoveAt@?$CTSimpleArray@VCExplorerCommandInfo@CCommandFolder@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardCompareHelper@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardMergeHelper@VCExplorerCommandInfo@CCommandFolder@@@@@@QEAAJ_K@Z @ 0x180347864 (-RemoveAt@-$CTSimpleArray@VCExplorerCommandInfo@CCommandFolder@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@.c)
 */

void __fastcall CCommandFolder::_UnduplicateCommands(CCommandFolder *this)
{
  unsigned int v1; // edi
  _QWORD *v3; // r15
  __int64 v4; // r14
  __int64 v5; // rax
  unsigned int v6; // eax
  __int64 v7; // r14
  unsigned __int64 v8; // rbp
  __int64 v9; // r13
  __int64 v10; // r12
  __int64 v11; // rax
  __int64 v12; // [rsp+20h] [rbp-58h] BYREF
  __int64 v13; // [rsp+28h] [rbp-50h]
  _QWORD v14[2]; // [rsp+30h] [rbp-48h] BYREF

  v1 = 0;
  if ( *((_DWORD *)this + 20) )
  {
    v3 = (_QWORD *)((char *)this + 72);
    do
    {
      v4 = *(_QWORD *)(*v3 + 16LL * v1);
      if ( v4
        && (*(int (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)v4 + 48LL))(*(_QWORD *)(*v3 + 16LL * v1), &v12) >= 0 )
      {
        v5 = v12 - *(_QWORD *)&GUID_NULL.Data1;
        if ( v12 == *(_QWORD *)&GUID_NULL.Data1 )
          v5 = v13 - *(_QWORD *)GUID_NULL.Data4;
        if ( v5 )
        {
          v6 = *((_DWORD *)this + 20) - 1;
          if ( v6 > v1 )
          {
            v7 = 16LL * v6;
            v8 = v6;
            v9 = v6 - v1;
            do
            {
              v10 = *(_QWORD *)(v7 + *v3);
              if ( v10
                && (*(int (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)v10 + 48LL))(*(_QWORD *)(v7 + *v3), v14) >= 0 )
              {
                v11 = v12 - v14[0];
                if ( v12 == v14[0] )
                  v11 = v13 - v14[1];
                if ( !v11 )
                  CTSimpleArray<CCommandFolder::CExplorerCommandInfo,4294967294,CTPolicyCoTaskMem<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardCompareHelper<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardMergeHelper<CCommandFolder::CExplorerCommandInfo>>::RemoveAt(
                    v3,
                    v8);
              }
              --v8;
              v7 -= 16LL;
              --v9;
            }
            while ( v9 );
          }
        }
      }
      ++v1;
    }
    while ( v1 < *((_DWORD *)this + 20) );
  }
}
