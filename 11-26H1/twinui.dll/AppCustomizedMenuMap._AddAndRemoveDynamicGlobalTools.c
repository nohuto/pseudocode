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
  _QWORD *v4; // rcx
  _QWORD *v5; // rax
  _DWORD *v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  unsigned int v10; // r9d
  _QWORD *v11; // rax
  _QWORD *v12; // rax
  const char *v13; // r9
  _QWORD *v14; // rcx
  _QWORD *v15; // rax
  _DWORD *v16; // r8
  _QWORD *v17; // rax
  __int64 v18; // rcx
  int IsMediaPlaying; // eax
  _QWORD *v20; // rcx
  _QWORD *v21; // rax
  _DWORD *v22; // r8
  _QWORD *v23; // rcx
  _QWORD *v24; // rax
  _DWORD *v25; // r8
  _QWORD *v26; // rax
  __int64 v27; // rcx
  _QWORD *v28; // rax
  __int64 v29; // r8
  int v30; // r10d
  _QWORD *v31; // rax
  const char *v32; // r9
  _QWORD *v33; // rcx
  _QWORD *v34; // rax
  _DWORD *v35; // r8
  _QWORD *v36; // rax
  __int64 v37; // rcx
  __int64 v39; // [rsp+20h] [rbp-28h] BYREF
  __int64 v40; // [rsp+28h] [rbp-20h] BYREF
  __int64 v41; // [rsp+30h] [rbp-18h] BYREF
  char *v42[2]; // [rsp+38h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v44; // [rsp+60h] [rbp+18h] BYREF
  int pvParam; // [rsp+68h] [rbp+20h] BYREF

  LODWORD(v44) = 9;
  std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::end(a2, &v40);
  v5 = std::_Tree<std::_Tmap_traits<unsigned long,std::unique_ptr<SmartCookie>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>,0>>::end(
         v4,
         &v41);
  std::find<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<enum InputDialCommon::InputDialMenuGlobalTool>>>,enum InputDialCommon::InputDialMenuGlobalTool>(
    &v39,
    (_DWORD *)*v5,
    v6,
    &v44);
  try
  {
    if ( InputGlobalToolHandler::IsNarratorOn(v8, v7, v9, v10) )
    {
      v11 = std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::end(
              a2,
              &v44);
      if ( v39 == *v11 )
      {
        LODWORD(v44) = 9;
        std::vector<unsigned long>::push_back(a2, (int *)&v44);
      }
    }
    else
    {
      v12 = std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::end(
              a2,
              &v44);
      if ( v39 != *v12 )
      {
        std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::erase(a2, &v44, v39);
      }
    }
    pvParam = 0;
    if ( !SystemParametersInfoW(0xAAu, 0, &pvParam, 0) )
    {
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x29D,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        v13);
    }
    LODWORD(v44) = 8;
    std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::end(a2, &v41);
    v15 = std::_Tree<std::_Tmap_traits<unsigned long,std::unique_ptr<SmartCookie>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>,0>>::end(
            v14,
            &v40);
    std::find<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<enum InputDialCommon::InputDialMenuGlobalTool>>>,enum InputDialCommon::InputDialMenuGlobalTool>(
      &v39,
      (_DWORD *)*v15,
      v16,
      &v44);
    if ( !pvParam && !AppCustomizedMenuMap::_IsActionInDefaultTools(a1) )
    {
      InputGlobalToolHandler::IsTaskViewVisible(*(InputGlobalToolHandler **)(a1 + 296));
    }
    v17 = std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::end(
            a2,
            &v44);
    if ( v39 != *v17 )
    {
      std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::erase(v18, &v44, v39);
    }
    LOBYTE(v44) = 0;
    IsMediaPlaying = InputGlobalToolHandler::IsMediaPlaying((bool *)&v44);
    if ( IsMediaPlaying < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        700LL,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        (const char *)(unsigned int)IsMediaPlaying);
    }
    LODWORD(v39) = 5;
    std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::end(a2, &v41);
    v21 = std::_Tree<std::_Tmap_traits<unsigned long,std::unique_ptr<SmartCookie>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>,0>>::end(
            v20,
            v42);
    std::find<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<enum InputDialCommon::InputDialMenuGlobalTool>>>,enum InputDialCommon::InputDialMenuGlobalTool>(
      &v40,
      (_DWORD *)*v21,
      v22,
      &v39);
    if ( (_BYTE)v44 )
    {
      LODWORD(v44) = 0;
      std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::end(a2, v42);
      v24 = std::_Tree<std::_Tmap_traits<unsigned long,std::unique_ptr<SmartCookie>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>,0>>::end(
              v23,
              &v41);
      std::find<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<enum InputDialCommon::InputDialMenuGlobalTool>>>,enum InputDialCommon::InputDialMenuGlobalTool>(
        &v39,
        (_DWORD *)*v24,
        v25,
        &v44);
      v26 = std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::end(
              a2,
              &v44);
      if ( v39 != *v26 )
      {
        v28 = std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::end(
                v27,
                &v44);
        if ( v40 == *v28 )
        {
          LODWORD(v44) = v30;
          std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::emplace<enum InputDialCommon::InputDialMenuGlobalTool>(
            a2,
            v42,
            (int *)(v29 + 4),
            (int *)&v44);
        }
      }
    }
    else
    {
      v31 = std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::end(
              a2,
              &v44);
      if ( v40 != *v31 )
      {
        std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::erase(a2, &v44, v40);
      }
    }
    if ( !InputGlobalToolHandler::IsBrightnessToolSupported(*(InputGlobalToolHandler **)(a1 + 296)) )
    {
      LODWORD(v44) = 3;
      std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::end(a2, v42);
      v34 = std::_Tree<std::_Tmap_traits<unsigned long,std::unique_ptr<SmartCookie>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>,0>>::end(
              v33,
              &v41);
      std::find<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<enum InputDialCommon::InputDialMenuGlobalTool>>>,enum InputDialCommon::InputDialMenuGlobalTool>(
        &v40,
        (_DWORD *)*v34,
        v35,
        &v44);
      v36 = std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::end(
              a2,
              &v44);
      if ( v40 != *v36 )
      {
        std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::erase(v37, &v44, v40);
      }
    }
  }
  catch ( ... )
  {
    LODWORD(v44) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x2DD,
                     (unsigned int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
                     v32);
    return (unsigned int)v44;
  }
  return 0LL;
}
