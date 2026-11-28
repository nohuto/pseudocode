/*
 * XREFs of ?OnShellHookMessage@CInputDialExperienceManager@@UEAAJ_K_J@Z @ 0x180048FE0
 * Callers:
 *     <none>
 * Callees:
 *     ?end@?$_Tree@V?$_Tmap_traits@KV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@std@@@std@@@2@XZ @ 0x18002373C (-end@-$_Tree@V-$_Tmap_traits@KV-$unique_ptr@VSmartCookie@@U-$default_delete@VSmartCookie@@@std@@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002E034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z @ 0x180049260 (-ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800496D8 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@2@AEBQEAUHWND__@@@Z @ 0x1800CDC64 (-find@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U-$less@PEAUHWND__@@.c)
 *     ??C?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@_K@std@@@std@@@std@@@std@@QEBAPEAU?$pair@QEAUHWND__@@_K@1@XZ @ 0x180148A3C (--C-$_Tree_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@QEAUHWND__@@_K@std@@@std@@@std@@@.c)
 *     ?FindApplicationController@CInputDialExperienceManager@@UEAAJPEAUHWND__@@PEA_NPEAPEAU2@@Z @ 0x18022C770 (-FindApplicationController@CInputDialExperienceManager@@UEAAJPEAUHWND__@@PEA_NPEAPEAU2@@Z.c)
 *     ?HandleSuppressMenuEvent@CInputDialExperienceManager@@AEAAJ_N_K@Z @ 0x18022CC40 (-HandleSuppressMenuEvent@CInputDialExperienceManager@@AEAAJ_N_K@Z.c)
 */

__int64 __fastcall CInputDialExperienceManager::OnShellHookMessage(RTL_SRWLOCK *this, __int64 a2, HWND a3)
{
  RTL_SRWLOCK *v3; // rsi
  HWND v5; // rdi
  int Ptr_low; // r12d
  __int64 v8; // rbx
  PVOID Ptr; // rcx
  int v10; // eax
  __int64 v12; // rbx
  HWND *v13; // rax
  HWND v14; // rbx
  __int64 v15; // rax
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // rdx
  int ApplicationController; // eax
  PVOID v20; // rcx
  _QWORD v21[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]
  HWND v23; // [rsp+90h] [rbp+40h] BYREF
  HWND v24; // [rsp+A0h] [rbp+50h] BYREF
  HWND v25; // [rsp+A8h] [rbp+58h] BYREF

  v3 = this + 66;
  v21[0] = a3;
  v5 = a3;
  AcquireSRWLockShared(this + 66);
  Ptr_low = LOBYTE(this[65].Ptr);
  if ( v3 )
    ReleaseSRWLockShared(v3);
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    0x723u,
    "OnShellHookMessage: hwnd=0x%08x, msg=%d, paired=%d",
    (_DWORD)v5,
    a2,
    Ptr_low);
  if ( v5 )
  {
    v8 = a2 - 18;
    if ( !v8 )
    {
      SetLastError(0);
      if ( !(unsigned int)IsWindowInDestroy(v5) && GetLastError() != 1400 )
        return 0LL;
      Ptr = this[43].Ptr;
      v23 = v5;
      v10 = InputDialMenuStateModel::ProcessEvent(Ptr, 18LL, &v23);
      if ( v10 >= 0 )
        return 0LL;
      v18 = 1892LL;
LABEL_19:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)v18,
        (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)v10);
      return 0LL;
    }
    v12 = v8 - 1;
    if ( !v12 || v12 == 4 )
    {
      if ( (_BYTE)Ptr_low )
      {
        std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find(
          &this[68],
          &v24,
          v21);
        v13 = (HWND *)std::_Tree<std::_Tmap_traits<unsigned long,std::unique_ptr<SmartCookie>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>,0>>::end(
                        &this[68].Ptr,
                        &v23);
        v14 = v24;
        if ( v24 == *v13 )
        {
          if ( (unsigned int)IsShellFrameWindow(v5) )
          {
            v21[0] = GetModernAppWindow(v5);
            if ( v21[0] )
            {
              v14 = *(HWND *)std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find(
                               &this[68],
                               &v24,
                               v21);
              v24 = v14;
            }
          }
        }
        if ( v14 == (HWND)*std::_Tree<std::_Tmap_traits<unsigned long,std::unique_ptr<SmartCookie>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>,0>>::end(
                             &this[68].Ptr,
                             v21) )
        {
          if ( !*((_BYTE *)this[43].Ptr + 352)
            || (v16 = CInputDialExperienceManager::HandleSuppressMenuEvent(
                        (CInputDialExperienceManager *)&this[-6],
                        0,
                        0LL),
                v16 >= 0) )
          {
LABEL_26:
            v25 = 0LL;
            LOBYTE(v23) = 0;
            ApplicationController = CInputDialExperienceManager::FindApplicationController(
                                      (CInputDialExperienceManager *)&this[7],
                                      v5,
                                      (bool *)&v23,
                                      &v25);
            if ( ApplicationController < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x74D,
                (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
                (const char *)(unsigned int)ApplicationController);
            v20 = this[43].Ptr;
            if ( (_BYTE)v23 )
              v5 = v25;
            v24 = v5;
            v10 = InputDialMenuStateModel::ProcessEvent(v20, 9LL, &v24);
            if ( v10 < 0 )
            {
              v18 = 1879LL;
              goto LABEL_19;
            }
            return 0LL;
          }
          v17 = 1861LL;
        }
        else
        {
          v15 = std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,unsigned __int64>>>>::operator->(&v24);
          v16 = CInputDialExperienceManager::HandleSuppressMenuEvent(
                  (CInputDialExperienceManager *)&this[-6],
                  1,
                  *(_QWORD *)(v15 + 8));
          if ( v16 >= 0 )
            goto LABEL_26;
          v17 = 1857LL;
        }
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)v17,
          (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
          (const char *)(unsigned int)v16);
        goto LABEL_26;
      }
    }
  }
  return 0LL;
}
