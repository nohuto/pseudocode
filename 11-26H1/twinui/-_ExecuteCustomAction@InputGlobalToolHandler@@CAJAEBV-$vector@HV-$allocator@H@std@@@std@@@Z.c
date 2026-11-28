/*
 * XREFs of ?_ExecuteCustomAction@InputGlobalToolHandler@@CAJAEBV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x18024781C
 * Callers:
 *     ?ExecuteClickCommand@InputGlobalToolHandler@@QEAAJXZ @ 0x180245C2C (-ExecuteClickCommand@InputGlobalToolHandler@@QEAAJXZ.c)
 *     ?ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z @ 0x180245F50 (-ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z.c)
 *     ?_UndoRedo@InputGlobalToolHandler@@CAJPEBGH@Z @ 0x1802481F4 (-_UndoRedo@InputGlobalToolHandler@@CAJPEBGH@Z.c)
 * Callees:
 *     ??0?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAA@XZ @ 0x18002191C (--0-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QEAA@XZ.c)
 *     ?end@?$_Tree@V?$_Tmap_traits@KV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@std@@@std@@@2@XZ @ 0x18002373C (-end@-$_Tree@V-$_Tmap_traits@KV-$unique_ptr@VSmartCookie@@U-$default_delete@VSmartCookie@@@std@@.c)
 *     ?end@?$vector@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@V?$allocator@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@std@@@std@@@2@XZ @ 0x18004ADBC (-end@-$vector@V-$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManag.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800F7C90 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     std::for_each_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_int_______lambda_0d6f05a15d6e07c51b87c8cb4bc39ede___ @ 0x180245644 (std--for_each_std--_Vector_const_iterator_std--_Vector_val_std--_Simple_types_int_______lambda_0.c)
 *     std::for_each_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_tagINPUT_______lambda_d07e7c0b25768f8104ad83c5e88ca8ad___ @ 0x1802456F8 (std--for_each_std--_Vector_iterator_std--_Vector_val_std--_Simple_types_tagINPUT_______lambda_d0.c)
 *     ?_Tidy@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@AEAAXXZ @ 0x180247FA0 (-_Tidy@-$vector@VPendingViewInfo@NotesManager@@V-$allocator@VPendingViewInfo@NotesManager@@@std@.c)
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall InputGlobalToolHandler::_ExecuteCustomAction(_QWORD *a1)
{
  __int64 v1; // r9
  _QWORD *v2; // rcx
  __int16 **v3; // rax
  __int16 *v4; // r8
  const char *v5; // r9
  __int64 v6; // rdx
  unsigned int LastError; // ebx
  __int64 *v8; // rax
  __int64 v9; // r8
  LPINPUT pInputs; // [rsp+20h] [rbp-28h] BYREF
  __int64 v12; // [rsp+28h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v14; // [rsp+50h] [rbp+8h] BYREF
  __int64 v15; // [rsp+58h] [rbp+10h] BYREF
  __int64 v16; // [rsp+60h] [rbp+18h] BYREF

  if ( (__int64)(a1[1] - *a1) >> 2 )
  {
    std::vector<InputDialMenuItem>::vector<InputDialMenuItem>();
    std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::end(v1, &v14);
    v3 = (__int16 **)std::_Tree<std::_Tmap_traits<unsigned long,std::unique_ptr<SmartCookie>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>,0>>::end(
                       v2,
                       &v15);
    std::for_each_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_int_______lambda_0d6f05a15d6e07c51b87c8cb4bc39ede___(
      &v16,
      *v3,
      v4,
      (__int64)&pInputs);
    if ( !SendInput(-858993459 * ((v12 - (__int64)pInputs) >> 3), pInputs, 40) )
    {
      v6 = 406LL;
LABEL_4:
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)v6,
                    (unsigned int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
                    v5);
      std::vector<NotesManager::PendingViewInfo>::_Tidy(&pInputs);
      return LastError;
    }
    std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::end(
      (__int64)&pInputs,
      &v15);
    v8 = std::_Tree<std::_Tmap_traits<unsigned long,std::unique_ptr<SmartCookie>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>,0>>::end(
           &pInputs,
           &v16);
    std::for_each_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_tagINPUT_______lambda_d07e7c0b25768f8104ad83c5e88ca8ad___(
      (__int64)&v14,
      *v8,
      v9);
    if ( !SendInput(-858993459 * ((v12 - (__int64)pInputs) >> 3), pInputs, 40) )
    {
      v6 = 413LL;
      goto LABEL_4;
    }
    std::vector<NotesManager::PendingViewInfo>::_Tidy(&pInputs);
  }
  return 0LL;
}
