/*
 * XREFs of ?SetActiveToolIndex@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z @ 0x1802430A8
 * Callers:
 *     ?SetActiveToHighlightedTool@InputDialMenuStateModel@@QEAAJXZ @ 0x180233FA8 (-SetActiveToHighlightedTool@InputDialMenuStateModel@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800496D8 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18004D410 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?GetTools@MenuSection@@QEAAJPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x1800B02E0 (-GetTools@MenuSection@@QEAAJPEAV-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@s.c)
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z @ 0x1800B9954 (-GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@.c)
 *     ?_GetAppInfoForForegroundApp@AppCustomizedMenuMap@@AEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@std@@PEAUHWND__@@@Z @ 0x1800C2374 (-_GetAppInfoForForegroundApp@AppCustomizedMenuMap@@AEAA-AV-$_Tree_iterator@V-$_Tree_val@U-$_Tree.c)
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@AEAAXXZ @ 0x1800FFA30 (-_Tidy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x1801DD5D0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??$_Eqrange@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@$0A@@std@@@std@@IEBA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@PEAX@std@@PEAU12@@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x18023CDB8 (--$_Eqrange@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$_Tree@V-$_Tmap_trai.c)
 *     ??$_Try_emplace@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$V@?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@PEAX@std@@_N@1@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x18023DC84 (--$_Try_emplace@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@$$V@-$map@V-$basic.c)
 *     ??0SRWExclusiveLock@@QEAA@AEAVsrwlock@wil@@@Z @ 0x18023F170 (--0SRWExclusiveLock@@QEAA@AEAVsrwlock@wil@@@Z.c)
 *     ?GetAppId@AppCustomizedMenuMap@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180241614 (-GetAppId@AppCustomizedMenuMap@@QEAA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s.c)
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@$0A@@std@@@std@@AEAA_KU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@PEAX@std@@PEAU12@@2@@Z @ 0x180244170 (-_Erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@HU.c)
 *     ?_GetSectionAndItemIdFromViewIndex@AppCustomizedMenuMap@@AEAA_NAEBV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IPEAI1@Z @ 0x1802446C4 (-_GetSectionAndItemIdFromViewIndex@AppCustomizedMenuMap@@AEAA_NAEBV-$vector@V-$shared_ptr@VMenuS.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall AppCustomizedMenuMap::SetActiveToolIndex(AppCustomizedMenuMap *this, HWND a2, unsigned int a3)
{
  unsigned __int64 v3; // rsi
  char v6; // r15
  int v7; // ecx
  RTL_SRWLOCK *v8; // rbx
  int v9; // edx
  int Ptr; // eax
  PVOID v11; // rax
  unsigned __int64 v12; // r13
  int Tools; // eax
  unsigned int v14; // ebx
  int v16; // ebx
  RTL_SRWLOCK *v17; // rax
  RTL_SRWLOCK *v18; // rcx
  RTL_SRWLOCK *AppId; // rax
  int AggregateMenuItemsForView; // eax
  int v21; // ebx
  RTL_SRWLOCK *v22; // rax
  RTL_SRWLOCK *v23; // [rsp+30h] [rbp-79h] BYREF
  __int128 v24; // [rsp+38h] [rbp-71h] BYREF
  __int64 v25; // [rsp+48h] [rbp-61h]
  __int128 v26; // [rsp+50h] [rbp-59h]
  RTL_SRWLOCK *v27[2]; // [rsp+60h] [rbp-49h] BYREF
  __int128 v28; // [rsp+70h] [rbp-39h] BYREF
  RTL_SRWLOCK v29[4]; // [rsp+80h] [rbp-29h] BYREF
  RTL_SRWLOCK v30[4]; // [rsp+A0h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  v3 = a3;
  v6 = 0;
  SRWExclusiveLock::SRWExclusiveLock((SRWExclusiveLock *)v27, (RTL_SRWLOCK *)this);
  AppCustomizedMenuMap::_GetAppInfoForForegroundApp((__int64)this, (__int64)&v23, (__int64)a2);
  v8 = v23;
  if ( v23 == *((RTL_SRWLOCK **)this + 1) )
  {
    v6 = 1;
  }
  else
  {
    v9 = (_DWORD)v23 + 40;
    if ( LODWORD(v23[8].Ptr) != (_DWORD)v3 )
    {
      Ptr = (int)v23[9].Ptr;
      *(RTL_SRWLOCK *)((char *)v23 + 76) = v23[8];
      HIDWORD(v8[10].Ptr) = Ptr;
      AppCustomizedMenuMap::_GetSectionAndItemIdFromViewIndex(v7, v9, v3, (_DWORD)v8 + 68, (__int64)&v8[9]);
      LODWORD(v8[8].Ptr) = v3;
      v11 = v8[5].Ptr;
      v12 = 0xCF3CF3CF3CF3CF3DuLL
          * ((__int64)(*(_QWORD *)(*(_QWORD *)v11 + 16LL) - *(_QWORD *)(*(_QWORD *)v11 + 8LL)) >> 3);
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        "na",
        0x491u,
        "SetActiveToolIndex: highLightedToolIndex=%d, globalTools.size()=%d",
        v3,
        1022611261 * ((__int64)(*(_QWORD *)(*(_QWORD *)v11 + 16LL) - *(_QWORD *)(*(_QWORD *)v11 + 8LL)) >> 3));
      v24 = 0LL;
      v25 = 0LL;
      Tools = MenuSection::GetTools(*(_QWORD *)v8[5].Ptr, (__int64)&v24);
      v14 = Tools;
      if ( Tools < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x494,
          (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
          (const char *)(unsigned int)Tools);
        std::vector<InputDialMenuItem>::_Tidy((InputDialMenuItem **)&v24);
        CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(v27);
        return v14;
      }
      SRWExclusiveLock::SRWExclusiveLock((SRWExclusiveLock *)&v23, (RTL_SRWLOCK *)this + 34);
      if ( (unsigned int)v3 >= (unsigned int)v12 )
      {
        AppId = AppCustomizedMenuMap::GetAppId((RTL_SRWLOCK *)this, v30);
        v28 = *(_OWORD *)std::_Tree<std::_Tmap_traits<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,int>>,0>>::_Eqrange<std::wstring>(
                           (__int64 *)this + 35,
                           (__int64 *)v29,
                           AppId);
        std::_Tree<std::_Tmap_traits<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,int>>,0>>::_Erase(
          (char *)this + 280,
          &v28);
        v18 = v30;
      }
      else
      {
        v16 = *(_DWORD *)(168 * v3 + v24);
        v17 = AppCustomizedMenuMap::GetAppId((RTL_SRWLOCK *)this, v29);
        *(_DWORD *)(*(_QWORD *)std::map<std::wstring,int>::_Try_emplace<std::wstring,>(
                                 (__int64 *)this + 35,
                                 (__int64)&v28,
                                 v17)
                  + 64LL) = v16;
        v18 = v29;
      }
      std::wstring::_Tidy_deallocate((__int64)v18);
      CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v23);
      std::vector<InputDialMenuItem>::_Tidy((InputDialMenuItem **)&v24);
    }
  }
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(v27);
  if ( v6 )
  {
    v24 = 0LL;
    v25 = 0LL;
    v26 = 0LL;
    AggregateMenuItemsForView = AppCustomizedMenuMap::GetAggregateMenuItemsForView(
                                  this,
                                  a2,
                                  (struct InputDialAppToolsInfo *)&v24);
    v14 = AggregateMenuItemsForView;
    if ( AggregateMenuItemsForView < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4B0,
        (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        (const char *)(unsigned int)AggregateMenuItemsForView);
      std::vector<InputDialMenuItem>::_Tidy((InputDialMenuItem **)&v24);
      return v14;
    }
    if ( 0xCF3CF3CF3CF3CF3DuLL * ((__int64)(*((_QWORD *)&v24 + 1) - v24) >> 3) > v3 )
    {
      SRWExclusiveLock::SRWExclusiveLock((SRWExclusiveLock *)&v23, (RTL_SRWLOCK *)this + 34);
      v21 = *(_DWORD *)(168 * v3 + v24);
      v22 = AppCustomizedMenuMap::GetAppId((RTL_SRWLOCK *)this, v30);
      *(_DWORD *)(*(_QWORD *)std::map<std::wstring,int>::_Try_emplace<std::wstring,>(
                               (__int64 *)this + 35,
                               (__int64)v29,
                               v22)
                + 64LL) = v21;
      std::wstring::_Tidy_deallocate((__int64)v30);
      CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v23);
    }
    std::vector<InputDialMenuItem>::_Tidy((InputDialMenuItem **)&v24);
  }
  return 0LL;
}
