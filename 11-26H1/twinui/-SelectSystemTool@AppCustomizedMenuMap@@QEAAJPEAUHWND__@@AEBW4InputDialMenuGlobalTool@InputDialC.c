/*
 * XREFs of ?SelectSystemTool@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@AEBW4InputDialMenuGlobalTool@InputDialCommon@@PEA_N@Z @ 0x180242DC4
 * Callers:
 *     ?SelectSystemMenuItem@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IPEA_N@Z @ 0x180233DA8 (-SelectSystemMenuItem@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IPEA_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18004D410 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?GetTools@MenuSection@@QEAAJPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x1800B02E0 (-GetTools@MenuSection@@QEAAJPEAV-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@s.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@2@AEBQEAUHWND__@@@Z @ 0x1800CDC64 (-find@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U-$less@PEAUHWND__@@.c)
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@AEAAXXZ @ 0x1800FFA30 (-_Tidy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@AEAAXXZ.c)
 *     ??$_Try_emplace@AEBQEAUHWND__@@$$V@?$map@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@PEAX@std@@_N@1@AEBQEAUHWND__@@@Z @ 0x18023DAB4 (--$_Try_emplace@AEBQEAUHWND__@@$$V@-$map@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U-$less@P.c)
 *     std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_InputDialMenuItem_______lambda_348af347119568c9d78ca26cce4f823e___ @ 0x18023E27C (std--find_if_std--_Vector_iterator_std--_Vector_val_std--_Simple_types_InputDialMen_ea_18023E27C.c)
 *     ??0SRWExclusiveLock@@QEAA@AEAVsrwlock@wil@@@Z @ 0x18023F170 (--0SRWExclusiveLock@@QEAA@AEAVsrwlock@wil@@@Z.c)
 *     ?EnsureGlobalToolsEntry@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@@Z @ 0x180241178 (-EnsureGlobalToolsEntry@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall AppCustomizedMenuMap::SelectSystemTool(
        RTL_SRWLOCK *this,
        HWND a2,
        const enum InputDialCommon::InputDialMenuGlobalTool *a3,
        bool *a4)
{
  int v7; // eax
  unsigned int v8; // ebx
  __int64 *v10; // r14
  const struct InputDialMenuItem *v11; // rbx
  const struct InputDialMenuItem *v12; // rdi
  __int64 v13; // rax
  __int64 v14; // xmm6_8
  int v15; // esi
  __int64 v16; // rcx
  __int64 v17; // rdi
  int v18; // ebx
  const struct InputDialMenuItem *v19[2]; // [rsp+20h] [rbp-40h] BYREF
  RTL_SRWLOCK *v20; // [rsp+30h] [rbp-30h] BYREF
  __int128 v21; // [rsp+38h] [rbp-28h] BYREF
  __int64 v22; // [rsp+48h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  HWND v24; // [rsp+98h] [rbp+38h] BYREF

  v24 = a2;
  v7 = AppCustomizedMenuMap::EnsureGlobalToolsEntry(this, a2);
  v8 = v7;
  if ( v7 >= 0 )
  {
    *a4 = 0;
    SRWExclusiveLock::SRWExclusiveLock((SRWExclusiveLock *)&v20, this);
    v10 = (__int64 *)&this[1];
    std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find((__int64 *)&this[1]);
    v11 = v19[0];
    if ( v19[0] != this[1].Ptr )
    {
      v21 = 0LL;
      v22 = 0LL;
      MenuSection::GetTools(**((_QWORD **)v19[0] + 5), (__int64)&v21);
      if ( 0xCF3CF3CF3CF3CF3DuLL * ((__int64)(*((_QWORD *)&v21 + 1) - v21) >> 3) )
      {
        std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_InputDialMenuItem_______lambda_348af347119568c9d78ca26cce4f823e___(
          v19,
          (const struct InputDialMenuItem *)v21,
          *((const struct InputDialMenuItem **)&v21 + 1),
          (int *)a3);
        v12 = v19[0];
        if ( v19[0] == *((const struct InputDialMenuItem **)&v21 + 1) )
        {
          *a4 = 0;
        }
        else
        {
          *a4 = 1;
          v13 = std::map<HWND__ *,InputDialCustomizedAppToolsInfo>::_Try_emplace<HWND__ * const &,>(
                  v10,
                  (__int64)v19,
                  &v24);
          v14 = *(_QWORD *)(*(_QWORD *)v13 + 64LL);
          v15 = *(_DWORD *)(*(_QWORD *)v13 + 72LL);
          v16 = *(_QWORD *)std::map<HWND__ *,InputDialCustomizedAppToolsInfo>::_Try_emplace<HWND__ * const &,>(
                             v10,
                             (__int64)v19,
                             &v24);
          *(_QWORD *)(v16 + 76) = v14;
          *(_DWORD *)(v16 + 84) = v15;
          v17 = 1022611261 * (unsigned int)((__int64)((__int64)v12 - v21) >> 3);
          *(_QWORD *)(*(_QWORD *)std::map<HWND__ *,InputDialCustomizedAppToolsInfo>::_Try_emplace<HWND__ * const &,>(
                                   v10,
                                   (__int64)v19,
                                   &v24)
                    + 64LL) = (unsigned int)v17;
          v18 = *(_DWORD *)(168 * v17 + *(_QWORD *)(**((_QWORD **)v11 + 5) + 8LL));
          *(_DWORD *)(*(_QWORD *)std::map<HWND__ *,InputDialCustomizedAppToolsInfo>::_Try_emplace<HWND__ * const &,>(
                                   v10,
                                   (__int64)v19,
                                   &v24)
                    + 72LL) = v18;
        }
      }
      std::vector<InputDialMenuItem>::_Tidy((InputDialMenuItem **)&v21);
    }
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v20);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x51D,
      (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      (const char *)(unsigned int)v7);
    return v8;
  }
}
