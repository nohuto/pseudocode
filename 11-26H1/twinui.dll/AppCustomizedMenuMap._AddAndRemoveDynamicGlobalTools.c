/*
 * XREFs of ?_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AEAAJAEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z
 * Callers:
 *     ?_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAHPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@3@@Z
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z
 * Callees:
 *     ??$emplace@W4InputDialMenuGlobalTool@InputDialCommon@@@?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@1@$$QEAW4InputDialMenuGlobalTool@InputDialCommon@@@Z
 *     ??$find@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@std@@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@0@V10@V10@AEBW4InputDialMenuGlobalTool@InputDialCommon@@@Z
 *     ?_IsActionInDefaultTools@AppCustomizedMenuMap@@AEBA_NW4InputDialMenuGlobalTool@InputDialCommon@@@Z
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?end@?$_Tree@V?$_Tmap_traits@KV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@std@@@std@@@2@XZ
 *     ?end@?$vector@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@V?$allocator@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@std@@@std@@@2@XZ
 *     ?erase@?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@2@@Z
 *     ?IsBrightnessToolSupported@InputGlobalToolHandler@@QEAA_NXZ
 *     ?IsMediaPlaying@InputGlobalToolHandler@@SAJPEA_N@Z
 *     ?IsNarratorOn@InputGlobalToolHandler@@SA_NXZ
 *     ?IsTaskViewVisible@InputGlobalToolHandler@@QEBA_NXZ
 *     ?push_back@?$vector@KV?$allocator@K@std@@@std@@QEAAXAEBK@Z
 */

__int64 __fastcall AppCustomizedMenuMap::_AddAndRemoveDynamicGlobalTools(__int64 a1, __int64 a2)
{
  __int64 *v4; // rax
  _QWORD *v5; // rcx
  _QWORD *v6; // rax
  _DWORD *v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  unsigned int v11; // r9d
  _QWORD *v12; // rax
  _QWORD *v13; // rax
  const char *v14; // r9
  __int64 *v15; // rax
  _QWORD *v16; // rcx
  _QWORD *v17; // rax
  _DWORD *v18; // r8
  _QWORD *v19; // rax
  __int64 v20; // rcx
  int IsMediaPlaying; // eax
  __int64 *v22; // rax
  _QWORD *v23; // rcx
  _QWORD *v24; // rax
  _DWORD *v25; // r8
  __int64 *v26; // rax
  _QWORD *v27; // rcx
  _QWORD *v28; // rax
  _DWORD *v29; // r8
  _QWORD *v30; // rax
  __int64 v31; // rcx
  _QWORD *v32; // rax
  __int64 v33; // r8
  int v34; // r10d
  _QWORD *v35; // rax
  const char *v36; // r9
  __int64 *v37; // rax
  _QWORD *v38; // rcx
  _QWORD *v39; // rax
  _DWORD *v40; // r8
  _QWORD *v41; // rax
  __int64 v42; // rcx
  __int64 v44; // [rsp+20h] [rbp-28h] BYREF
  __int64 v45; // [rsp+28h] [rbp-20h] BYREF
  __int64 v46; // [rsp+30h] [rbp-18h] BYREF
  char *v47[2]; // [rsp+38h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v49; // [rsp+60h] [rbp+18h] BYREF
  int pvParam; // [rsp+68h] [rbp+20h] BYREF

  LODWORD(v49) = 9;
  v4 = std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::end(
         a2,
         &v45);
  v6 = std::_Tree<std::_Tmap_traits<unsigned long,std::unique_ptr<SmartCookie>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>,0>>::end(
         v5,
         &v46,
         *v4);
  std::find<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<enum InputDialCommon::InputDialMenuGlobalTool>>>,enum InputDialCommon::InputDialMenuGlobalTool>(
    &v44,
    (_DWORD *)*v6,
    v7,
    &v49);
  try
  {
    if ( InputGlobalToolHandler::IsNarratorOn(v9, v8, v10, v11) )
    {
      v12 = std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::end(
              a2,
              &v49);
      if ( v44 == *v12 )
      {
        LODWORD(v49) = 9;
        std::vector<unsigned long>::push_back(a2, (int *)&v49);
      }
    }
    else
    {
      v13 = std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::end(
              a2,
              &v49);
      if ( v44 != *v13 )
      {
        std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::erase(a2, &v49, v44);
      }
    }
    pvParam = 0;
    if ( !SystemParametersInfoW(0xAAu, 0, &pvParam, 0) )
    {
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x29D,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        v14);
    }
    LODWORD(v49) = 8;
    v15 = std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::end(
            a2,
            &v46);
    v17 = std::_Tree<std::_Tmap_traits<unsigned long,std::unique_ptr<SmartCookie>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>,0>>::end(
            v16,
            &v45,
            *v15);
    std::find<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<enum InputDialCommon::InputDialMenuGlobalTool>>>,enum InputDialCommon::InputDialMenuGlobalTool>(
      &v44,
      (_DWORD *)*v17,
      v18,
      &v49);
    if ( !pvParam && !AppCustomizedMenuMap::_IsActionInDefaultTools(a1) )
    {
      InputGlobalToolHandler::IsTaskViewVisible(*(InputGlobalToolHandler **)(a1 + 296));
    }
    v19 = std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::end(
            a2,
            &v49);
    if ( v44 != *v19 )
    {
      std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::erase(v20, &v49, v44);
    }
    LOBYTE(v49) = 0;
    IsMediaPlaying = InputGlobalToolHandler::IsMediaPlaying((bool *)&v49);
    if ( IsMediaPlaying < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        700LL,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        (const char *)(unsigned int)IsMediaPlaying);
    }
    LODWORD(v44) = 5;
    v22 = std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::end(
            a2,
            &v46);
    v24 = std::_Tree<std::_Tmap_traits<unsigned long,std::unique_ptr<SmartCookie>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>,0>>::end(
            v23,
            v47,
            *v22);
    std::find<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<enum InputDialCommon::InputDialMenuGlobalTool>>>,enum InputDialCommon::InputDialMenuGlobalTool>(
      &v45,
      (_DWORD *)*v24,
      v25,
      &v44);
    if ( (_BYTE)v49 )
    {
      LODWORD(v49) = 0;
      v26 = std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::end(
              a2,
              v47);
      v28 = std::_Tree<std::_Tmap_traits<unsigned long,std::unique_ptr<SmartCookie>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>,0>>::end(
              v27,
              &v46,
              *v26);
      std::find<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<enum InputDialCommon::InputDialMenuGlobalTool>>>,enum InputDialCommon::InputDialMenuGlobalTool>(
        &v44,
        (_DWORD *)*v28,
        v29,
        &v49);
      v30 = std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::end(
              a2,
              &v49);
      if ( v44 != *v30 )
      {
        v32 = std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::end(
                v31,
                &v49);
        if ( v45 == *v32 )
        {
          LODWORD(v49) = v34;
          std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::emplace<enum InputDialCommon::InputDialMenuGlobalTool>(
            a2,
            v47,
            (int *)(v33 + 4),
            (int *)&v49);
        }
      }
    }
    else
    {
      v35 = std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::end(
              a2,
              &v49);
      if ( v45 != *v35 )
      {
        std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::erase(a2, &v49, v45);
      }
    }
    if ( !InputGlobalToolHandler::IsBrightnessToolSupported(*(InputGlobalToolHandler **)(a1 + 296)) )
    {
      LODWORD(v49) = 3;
      v37 = std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::end(
              a2,
              v47);
      v39 = std::_Tree<std::_Tmap_traits<unsigned long,std::unique_ptr<SmartCookie>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>,0>>::end(
              v38,
              &v46,
              *v37);
      std::find<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<enum InputDialCommon::InputDialMenuGlobalTool>>>,enum InputDialCommon::InputDialMenuGlobalTool>(
        &v45,
        (_DWORD *)*v39,
        v40,
        &v49);
      v41 = std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::end(
              a2,
              &v49);
      if ( v45 != *v41 )
      {
        std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::erase(v42, &v49, v45);
      }
    }
  }
  catch ( ... )
  {
    LODWORD(v49) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x2DD,
                     (unsigned int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
                     v36);
    return (unsigned int)v49;
  }
  return 0LL;
}
