/*
 * XREFs of _lambda_25495582e01c220b49bc381fe2ef8aa2_::operator() @ 0x1802D44DC
 * Callers:
 *     EnumWindowsHelpers::LambdaEnumWindowsProc__lambda_25495582e01c220b49bc381fe2ef8aa2___ @ 0x1802D38D0 (EnumWindowsHelpers--LambdaEnumWindowsProc__lambda_25495582e01c220b49bc381fe2ef8aa2___.c)
 * Callees:
 *     ?IsWindowCloaked@CGlobalRudeWindowManager@@AEAA_NPEAUHWND__@@@Z @ 0x18005BB00 (-IsWindowCloaked@CGlobalRudeWindowManager@@AEAA_NPEAUHWND__@@@Z.c)
 *     ?IsUsingPositioner@CGlobalRudeWindowManager@@AEAA_NPEAUHWND__@@W4SHELL_POSITIONER_TYPE@@@Z @ 0x18005F4A0 (-IsUsingPositioner@CGlobalRudeWindowManager@@AEAA_NPEAUHWND__@@W4SHELL_POSITIONER_TYPE@@@Z.c)
 *     ?_Fnv1a_append_bytes@std@@YA_K_KQEBE_K@Z @ 0x1801709B4 (-_Fnv1a_append_bytes@std@@YA_K_KQEBE_K@Z.c)
 *     ??$_Find_last@_J@?$_Hash@V?$_Umap_traits@_JV?$shared_ptr@UViewInfoAuto@@@std@@V?$_Uhash_compare@_JU?$hash@_J@std@@U?$equal_to@_J@2@@2@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Hash_find_last_result@PEAU?$_List_node@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@PEAX@std@@@1@AEB_J_K@Z @ 0x180265208 (--$_Find_last@_J@-$_Hash@V-$_Umap_traits@_JV-$shared_ptr@UViewInfoAuto@@@std@@V-$_Uhash_compare@.c)
 *     CGlobalRudeWindowManager::ForEachMonitorFullscreenWindowIsOn__lambda_f119b5be3c27cf8ea448dfc70960b72f___ @ 0x1802D36B4 (CGlobalRudeWindowManager--ForEachMonitorFullscreenWindowIsOn__lambda_f119b5be3c27cf8ea448dfc7096.c)
 *     ??$_Try_emplace@AEBQEAUHMONITOR__@@$$V@?$_Hash@V?$_Umap_traits@PEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@V?$_Uhash_compare@PEAUHMONITOR__@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@3@@std@@V?$allocator@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@5@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_List_node@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@PEAX@std@@_N@1@AEBQEAUHMONITOR__@@@Z @ 0x1802D3C20 (--$_Try_emplace@AEBQEAUHMONITOR__@@$$V@-$_Hash@V-$_Umap_traits@PEAUHMONITOR__@@UMonitorRudeWindo.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall lambda_25495582e01c220b49bc381fe2ef8aa2_::operator()(__int64 *a1, HWND a2)
{
  int v3; // eax
  wil *v4; // rcx
  __int64 v5; // rcx
  CGlobalRudeWindowManager *v6; // rdi
  _QWORD *v7; // rsi
  __int64 appended; // rax
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rdi
  _DWORD *v13; // rbx
  _QWORD v14[7]; // [rsp+30h] [rbp-38h] BYREF
  HWND v16; // [rsp+78h] [rbp+10h] BYREF
  __int64 v17; // [rsp+80h] [rbp+18h] BYREF

  v16 = a2;
  try
  {
    v3 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*a1 + 800) + 80LL))(*(_QWORD *)(*a1 + 800));
  }
  catch ( ... )
  {
    v13 = (_DWORD *)a1[4];
    *v13 = wil::ResultFromCaughtException(v4);
    return 0;
  }
  if ( !v3
    || (unsigned __int8)CGlobalRudeWindowManager::IsWindowCloaked((CGlobalRudeWindowManager *)*a1, v16)
    || (*(unsigned __int8 (__fastcall **)(_QWORD, HWND))(**(_QWORD **)(*a1 + 800) + 136LL))(*(_QWORD *)(*a1 + 800), v16)
    || (*(unsigned __int8 (__fastcall **)(_QWORD, HWND))(**(_QWORD **)(*a1 + 800) + 168LL))(*(_QWORD *)(*a1 + 800), v16)
    || CGlobalRudeWindowManager::IsUsingPositioner(*a1, (__int64)v16, 7) )
  {
    return 1;
  }
  v6 = (CGlobalRudeWindowManager *)*a1;
  v7 = (_QWORD *)(*a1 + 656);
  appended = std::_Fnv1a_append_bytes(v5, (const unsigned __int8 *const)&v16, 8uLL);
  v9 = std::_Hash<std::_Umap_traits<__int64,std::shared_ptr<ViewInfoAuto>,std::_Uhash_compare<__int64,std::hash<__int64>,std::equal_to<__int64>>,std::allocator<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>,0>>::_Find_last<__int64>(
         v7,
         v14,
         &v16,
         appended)[1];
  if ( !v9 )
    v9 = v7[1];
  if ( v9 == *((_QWORD *)v6 + 83) )
  {
    if ( !(*(unsigned __int8 (__fastcall **)(_QWORD, HWND))(**((_QWORD **)v6 + 100) + 64LL))(*((_QWORD *)v6 + 100), v16)
      || (*(unsigned __int8 (__fastcall **)(_QWORD, HWND))(**(_QWORD **)(*a1 + 800) + 144LL))(
           *(_QWORD *)(*a1 + 800),
           v16) )
    {
      return 1;
    }
    v17 = (*(__int64 (__fastcall **)(_QWORD, HWND, _QWORD))(**(_QWORD **)(*a1 + 800) + 112LL))(
            *(_QWORD *)(*a1 + 800),
            v16,
            0LL);
    if ( v17 )
    {
      v10 = std::_Hash<std::_Umap_traits<HMONITOR__ *,CGlobalRudeWindowManager::MonitorRudeWindowData,std::_Uhash_compare<HMONITOR__ *,std::hash<HMONITOR__ *>,std::equal_to<HMONITOR__ *>>,std::allocator<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>,0>>::_Try_emplace<HMONITOR__ * const &,>(
              (float *)a1[1],
              (__int64)v14,
              (unsigned __int8 *)&v17);
      v11 = *(_QWORD *)v10;
      if ( *(_DWORD *)(*(_QWORD *)v10 + 40LL) )
        return 1;
      if ( *(_QWORD *)(v11 + 24) )
      {
        if ( !(*(unsigned __int8 (__fastcall **)(_QWORD, HWND))(**(_QWORD **)(*a1 + 800) + 32LL))(
                *(_QWORD *)(*a1 + 800),
                v16) )
          *(_DWORD *)(v11 + 40) = 2;
      }
      else
      {
        *(_QWORD *)(v11 + 24) = v16;
      }
    }
  }
  else
  {
    v14[0] = a1[1];
    v14[1] = &v16;
    v14[2] = v6;
    CGlobalRudeWindowManager::ForEachMonitorFullscreenWindowIsOn__lambda_f119b5be3c27cf8ea448dfc70960b72f___(
      (__int64)v6,
      (RudeWindowTraceLogging::CalculateRudeWindows *)a1[2],
      v16,
      *(_QWORD *)a1[3],
      (__int64)v14);
  }
  return 1;
}
