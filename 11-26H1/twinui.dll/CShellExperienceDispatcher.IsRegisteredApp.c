/*
 * XREFs of ?IsRegisteredApp@CShellExperienceDispatcher@@UEAAJPEAUHSTRING__@@PEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?end@?$_Tree@V?$_Tmap_traits@KV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@std@@@std@@@2@XZ
 *     ?end@?$vector@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@V?$allocator@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@std@@@std@@@2@XZ
 *     std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_ShellExperienceListener_______lambda_8e44f7f18f33a52975c320bc536cac84___
 */

__int64 __fastcall CShellExperienceDispatcher::IsRegisteredApp(RTL_SRWLOCK *this, HSTRING a2, bool *a3)
{
  RTL_SRWLOCK *v3; // rsi
  CShellExperienceDispatcher *v4; // rbx
  __int64 *v6; // rax
  _QWORD *v7; // rcx
  __int64 *v8; // rax
  __int64 v9; // r8
  _QWORD *v10; // rax
  __int64 v12; // [rsp+40h] [rbp+8h] BYREF
  HSTRING v13; // [rsp+48h] [rbp+10h] BYREF
  __int64 v14; // [rsp+50h] [rbp+18h] BYREF
  __int64 v15; // [rsp+58h] [rbp+20h] BYREF

  v13 = a2;
  v3 = this + 18;
  v4 = (CShellExperienceDispatcher *)this;
  AcquireSRWLockShared(this + 18);
  v4 = (CShellExperienceDispatcher *)((char *)v4 + 56);
  v6 = std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::end(
         (__int64)v4,
         &v14);
  v8 = std::_Tree<std::_Tmap_traits<unsigned long,std::unique_ptr<SmartCookie>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>,0>>::end(
         v7,
         &v15,
         *v6);
  std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_ShellExperienceListener_______lambda_8e44f7f18f33a52975c320bc536cac84___(
    &v12,
    *v8,
    v9,
    &v13);
  v10 = std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::end(
          (__int64)v4,
          &v14);
  *a3 = v12 != *v10;
  if ( v3 )
  {
    ReleaseSRWLockShared(v3);
  }
  return 0LL;
}
