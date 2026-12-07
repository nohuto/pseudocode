/*
 * XREFs of ?OnShellHookMessage@CInputDialExperienceManager@@UEAAJ_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??C?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@_K@std@@@std@@@std@@@std@@QEBAPEAU?$pair@QEAUHWND__@@_K@1@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?end@?$_Tree@V?$_Tmap_traits@KV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@std@@@std@@@2@XZ
 *     ?find@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@2@AEBQEAUHWND__@@@Z
 *     ?FindApplicationController@CInputDialExperienceManager@@UEAAJPEAUHWND__@@PEA_NPEAPEAU2@@Z
 *     ?HandleSuppressMenuEvent@CInputDialExperienceManager@@AEAAJ_N_K@Z
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z
 */

__int64 __fastcall CInputDialExperienceManager::OnShellHookMessage(
        CInputDialExperienceManager *this,
        __int64 a2,
        HWND a3)
{
  RTL_SRWLOCK *v3; // rsi
  HWND v5; // rdi
  int v7; // r12d
  __int64 v8; // rbx
  __int64 v9; // rcx
  int v10; // eax
  __int64 v12; // rbx
  __int64 v13; // r8
  _QWORD *v14; // rax
  __int64 v15; // r8
  __int64 v16; // rbx
  __int64 v17; // rax
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // rdx
  int ApplicationController; // eax
  __int64 v22; // rcx
  _QWORD v23[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]
  HWND v25; // [rsp+90h] [rbp+40h] BYREF
  __int64 v26; // [rsp+A0h] [rbp+50h] BYREF
  HWND v27; // [rsp+A8h] [rbp+58h] BYREF

  v3 = (RTL_SRWLOCK *)((char *)this + 528);
  v23[0] = a3;
  v5 = a3;
  AcquireSRWLockShared((PSRWLOCK)this + 66);
  v7 = *((unsigned __int8 *)this + 520);
  if ( v3 )
  {
    ReleaseSRWLockShared(v3);
  }
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    1827,
    "OnShellHookMessage: hwnd=0x%08x, msg=%d, paired=%d",
    (_DWORD)v5,
    a2,
    v7);
  if ( v5 )
  {
    v8 = a2 - 18;
    if ( !v8 )
    {
      SetLastError(0);
      if ( !(unsigned int)IsWindowInDestroy((__int64)v5) && GetLastError() != 1400 )
      {
        return 0LL;
      }
      v9 = *((_QWORD *)this + 43);
      v25 = v5;
      v10 = InputDialMenuStateModel::ProcessEvent(v9, 18, (__int64 *)&v25);
      if ( v10 >= 0 )
      {
        return 0LL;
      }
      v20 = 1892LL;
LABEL_19:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        v20,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)v10);
      return 0LL;
    }
    v12 = v8 - 1;
    if ( !v12 || v12 == 4 )
    {
      if ( (_BYTE)v7 )
      {
        std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find(
          (__int64 *)this + 68,
          (__int64)&v26,
          v23);
        v14 = std::_Tree<std::_Tmap_traits<unsigned long,std::unique_ptr<SmartCookie>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>,0>>::end(
                (_QWORD *)this + 68,
                &v25,
                v13);
        v16 = v26;
        if ( v26 == *v14 )
        {
          if ( (unsigned int)IsShellFrameWindow((__int64)v5) )
          {
            v23[0] = GetModernAppWindow((__int64)v5);
            if ( v23[0] )
            {
              v16 = *std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find(
                       (__int64 *)this + 68,
                       (__int64)&v26,
                       v23);
              v26 = v16;
            }
          }
        }
        if ( v16 == *std::_Tree<std::_Tmap_traits<unsigned long,std::unique_ptr<SmartCookie>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>,0>>::end(
                       (_QWORD *)this + 68,
                       v23,
                       v15) )
        {
          if ( !*(_BYTE *)(*((_QWORD *)this + 43) + 352LL)
            || (v18 = CInputDialExperienceManager::HandleSuppressMenuEvent(
                        (CInputDialExperienceManager *)((char *)this - 48),
                        0,
                        0LL),
                v18 >= 0) )
          {
LABEL_26:
            v27 = 0LL;
            LOBYTE(v25) = 0;
            ApplicationController = CInputDialExperienceManager::FindApplicationController(
                                      (CInputDialExperienceManager *)((char *)this + 56),
                                      v5,
                                      (bool *)&v25,
                                      &v27);
            if ( ApplicationController < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                1869LL,
                (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
                (const char *)(unsigned int)ApplicationController);
            }
            v22 = *((_QWORD *)this + 43);
            if ( (_BYTE)v25 )
            {
              v5 = v27;
            }
            v26 = (__int64)v5;
            v10 = InputDialMenuStateModel::ProcessEvent(v22, 9, &v26);
            if ( v10 < 0 )
            {
              v20 = 1879LL;
              goto LABEL_19;
            }
            return 0LL;
          }
          v19 = 1861LL;
        }
        else
        {
          v17 = std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,unsigned __int64>>>>::operator->(&v26);
          v18 = CInputDialExperienceManager::HandleSuppressMenuEvent(
                  (CInputDialExperienceManager *)((char *)this - 48),
                  1u,
                  *(_QWORD *)(v17 + 8));
          if ( v18 >= 0 )
          {
            goto LABEL_26;
          }
          v19 = 1857LL;
        }
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          v19,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
          (const char *)(unsigned int)v18);
        goto LABEL_26;
      }
    }
  }
  return 0LL;
}
