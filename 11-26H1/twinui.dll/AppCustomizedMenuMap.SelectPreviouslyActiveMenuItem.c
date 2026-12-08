/*
 * XREFs of ?SelectPreviouslyActiveMenuItem@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0PEA_N@Z
 * Callers:
 *     ?SelectPreviouslyActiveMenuItem@InputDialMenuStateModel@@QEAAJPEAUHWND__@@PEA_N@Z
 * Callees:
 *     ??0?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QEAA@AEBV01@@Z
 *     ??0SRWExclusiveLock@@QEAA@AEAVsrwlock@wil@@@Z
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?_GetSectionAndItemIndexFromViewIndex@AppCustomizedMenuMap@@AEAA_NAEBV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IPEAI1@Z
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@AEAAXXZ
 *     ?_Tidy@?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@AEAAXXZ
 *     ?find@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@2@AEBQEAUHWND__@@@Z
 *     ?GetAppId@AppCustomizedMenuMap@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     ?GetTools@MenuSection@@QEAAJPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?Invoke@MenuSection@@QEAAJIV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetActiveTool@InputGlobalToolHandler@@QEAAJAEBW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall AppCustomizedMenuMap::SelectPreviouslyActiveMenuItem(
        AppCustomizedMenuMap *this,
        HWND a2,
        HWND a3,
        bool *a4)
{
  __int64 v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // xmm1_8
  int v11; // ecx
  int Tools; // eax
  unsigned int v13; // ebx
  __int64 v14; // rdx
  __int64 v15; // rdi
  int v16; // ebx
  RTL_SRWLOCK *AppId; // rax
  int v18; // eax
  __int128 v20; // [rsp+30h] [rbp-40h] BYREF
  __int64 v21; // [rsp+40h] [rbp-30h]
  __int64 v22[4]; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  HWND v24; // [rsp+A8h] [rbp+38h] BYREF
  __int64 v25; // [rsp+B0h] [rbp+40h] BYREF
  RTL_SRWLOCK *v26; // [rsp+B8h] [rbp+48h] BYREF

  v24 = a2;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    612,
    "SelectPreviouslyActiveMenuItem: for 0x%08x",
    (_DWORD)a2);
  *a4 = 0;
  if ( a2 == a3 || (unsigned int)IsShellFrameWindow((__int64)a3) && (HWND)GetModernAppWindow((__int64)a3) == a2 )
  {
    SRWExclusiveLock::SRWExclusiveLock((SRWExclusiveLock *)&v26, (RTL_SRWLOCK *)this);
    std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find(
      (RTL_SRWLOCK *)this + 1,
      (__int64)&v25,
      &v24);
    v8 = v25;
    if ( v25 != *((_QWORD *)this + 1) )
    {
      std::vector<std::shared_ptr<MenuSection>>::vector<std::shared_ptr<MenuSection>>(v22, (char **)(v25 + 40));
      LODWORD(v25) = 0;
      LODWORD(v24) = 0;
      if ( AppCustomizedMenuMap::_GetSectionAndItemIndexFromViewIndex(v9, v22, *(_DWORD *)(v8 + 76), &v25, &v24) )
      {
        v10 = *(_QWORD *)(v8 + 76);
        v11 = *(_DWORD *)(v8 + 84);
        *(_QWORD *)(v8 + 76) = *(_QWORD *)(v8 + 64);
        *(_DWORD *)(v8 + 84) = *(_DWORD *)(v8 + 72);
        *(_QWORD *)(v8 + 64) = v10;
        *(_DWORD *)(v8 + 72) = v11;
        *a4 = 1;
        if ( (_DWORD)v25 )
        {
          v15 = *(_QWORD *)(v22[0] + 16LL * (unsigned int)v25);
          v16 = *(_DWORD *)(168LL * (unsigned int)v24 + *(_QWORD *)(v15 + 8));
          AppId = AppCustomizedMenuMap::GetAppId((RTL_SRWLOCK *)this, (RTL_SRWLOCK *)&v20);
          v18 = MenuSection::Invoke(v15, v16, (volatile signed __int32 *)AppId);
          v13 = v18;
          if ( v18 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              637LL,
              (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
              (const char *)(unsigned int)v18);
            goto LABEL_15;
          }
        }
        else
        {
          v20 = 0LL;
          v21 = 0LL;
          Tools = MenuSection::GetTools(**(_QWORD **)(v8 + 40), (__int64)&v20);
          v13 = Tools;
          if ( Tools < 0 )
          {
            v14 = 631LL;
LABEL_11:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v14,
              (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
              (const char *)(unsigned int)Tools);
            std::vector<InputDialMenuItem>::_Tidy((__int64)&v20);
LABEL_15:
            std::vector<std::shared_ptr<ViewInfoAuto>>::_Tidy((__int64)v22);
            CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v26);
            return v13;
          }
          LODWORD(v24) = *(_DWORD *)(168LL * (unsigned int)v24 + v20);
          Tools = InputGlobalToolHandler::SetActiveTool(
                    *((InputGlobalToolHandler **)this + 37),
                    (const enum InputDialCommon::InputDialMenuGlobalTool *)&v24,
                    1);
          v13 = Tools;
          if ( Tools < 0 )
          {
            v14 = 632LL;
            goto LABEL_11;
          }
          std::vector<InputDialMenuItem>::_Tidy((__int64)&v20);
        }
      }
      else
      {
        InputDial::InputDialTraceProvider::Info(
          "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
          "na",
          642,
          "Attempting to activate menu item at %d index failed",
          *(_DWORD *)(v8 + 64));
      }
      std::vector<std::shared_ptr<ViewInfoAuto>>::_Tidy((__int64)v22);
    }
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v26);
  }
  return 0LL;
}
