/*
 * XREFs of ?_ExecuteCustomAction@InputGlobalToolHandler@@CAJAEBV?$vector@HV?$allocator@H@std@@@std@@@Z
 * Callers:
 *     ?_UndoRedo@InputGlobalToolHandler@@CAJPEBGH@Z
 *     ?ExecuteClickCommand@InputGlobalToolHandler@@QEAAJXZ
 *     ?ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z
 * Callees:
 *     ??0?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAA@XZ
 *     ?_Tidy@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@AEAAXXZ
 *     ?end@?$_Tree@V?$_Tmap_traits@KV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@std@@@std@@@2@XZ
 *     ?end@?$vector@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@V?$allocator@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@std@@@std@@@2@XZ
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     std::for_each_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_int_______lambda_0d6f05a15d6e07c51b87c8cb4bc39ede___
 *     std::for_each_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_tagINPUT_______lambda_d07e7c0b25768f8104ad83c5e88ca8ad___
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall InputGlobalToolHandler::_ExecuteCustomAction(_QWORD *a1)
{
  __int64 v1; // r9
  __int64 *v2; // rax
  _QWORD *v3; // rcx
  __int16 **v4; // rax
  __int16 *v5; // r8
  const char *v6; // r9
  __int64 v7; // rdx
  unsigned int LastError; // ebx
  __int64 *v9; // rax
  __int64 *v10; // rax
  __int64 v11; // r8
  LPINPUT pInputs; // [rsp+20h] [rbp-28h] BYREF
  __int64 v14; // [rsp+28h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v16; // [rsp+50h] [rbp+8h] BYREF
  __int64 v17; // [rsp+58h] [rbp+10h] BYREF
  __int64 v18; // [rsp+60h] [rbp+18h] BYREF

  if ( (__int64)(a1[1] - *a1) >> 2 )
  {
    std::vector<InputDialMenuItem>::vector<InputDialMenuItem>(&pInputs);
    v2 = std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::end(
           v1,
           &v16);
    v4 = (__int16 **)std::_Tree<std::_Tmap_traits<unsigned long,std::unique_ptr<SmartCookie>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>,0>>::end(
                       v3,
                       &v17,
                       *v2);
    std::for_each_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_int_______lambda_0d6f05a15d6e07c51b87c8cb4bc39ede___(
      &v18,
      *v4,
      v5,
      (__int64)&pInputs);
    if ( !SendInput(-858993459 * ((v14 - (__int64)pInputs) >> 3), pInputs, 40) )
    {
      v7 = 406LL;
LABEL_4:
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)v7,
                    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
                    v6);
      std::vector<NotesManager::PendingViewInfo>::_Tidy((__int64)&pInputs);
      return LastError;
    }
    v9 = std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::end(
           (__int64)&pInputs,
           &v17);
    v10 = std::_Tree<std::_Tmap_traits<unsigned long,std::unique_ptr<SmartCookie>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>,0>>::end(
            &pInputs,
            &v18,
            *v9);
    std::for_each_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_tagINPUT_______lambda_d07e7c0b25768f8104ad83c5e88ca8ad___(
      (__int64)&v16,
      *v10,
      v11);
    if ( !SendInput(-858993459 * ((v14 - (__int64)pInputs) >> 3), pInputs, 40) )
    {
      v7 = 413LL;
      goto LABEL_4;
    }
    std::vector<NotesManager::PendingViewInfo>::_Tidy((__int64)&pInputs);
  }
  return 0LL;
}
