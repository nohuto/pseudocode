/*
 * XREFs of ?UnRegisterCallback@NotesManager@@EEAAJK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??1UnRegisterCallback@NotesManagerTelemetry@@QEAA@XZ
 *     ?end@?$_Tree@V?$_Tmap_traits@KV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@std@@@std@@@2@XZ
 *     ?end@?$vector@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@V?$allocator@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@std@@@std@@@2@XZ
 *     ?erase@?$vector@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@std@@@std@@@2@@Z
 *     ?StartActivity@UnRegisterCallback@NotesManagerTelemetry@@QEAAXK@Z
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::pair_unsigned_long_Microsoft::WRL::ComPtr_INotesManagerCallback___________lambda_8272a876f7f54b990ef725eb01ce0746___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::UnRegisterCallback(RTL_SRWLOCK *this, int a2)
{
  _QWORD *v4; // rcx
  _QWORD *v5; // rax
  _DWORD *v6; // r8
  _QWORD *v7; // rax
  __int64 v8; // rcx
  unsigned int v9; // ebx
  RTL_SRWLOCK *v11; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v12; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v13; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v14; // [rsp+38h] [rbp-C8h] BYREF
  volatile signed __int32 *v15[42]; // [rsp+40h] [rbp-C0h] BYREF

  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v15,
    (__int64)"UnRegisterCallback");
  v15[0] = (volatile signed __int32 *)&NotesManagerTelemetry::UnRegisterCallback::`vftable';
  NotesManagerTelemetry::UnRegisterCallback::StartActivity((NotesManagerTelemetry::UnRegisterCallback *)v15, a2);
  CAutoSRWExclusiveLock::CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&v11, this + 42);
  this += 50;
  std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::end(
    (__int64)this,
    &v14);
  v5 = std::_Tree<std::_Tmap_traits<unsigned long,std::unique_ptr<SmartCookie>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>,0>>::end(
         v4,
         &v12);
  std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::pair_unsigned_long_Microsoft::WRL::ComPtr_INotesManagerCallback___________lambda_8272a876f7f54b990ef725eb01ce0746___(
    &v13,
    (_DWORD *)*v5,
    v6,
    a2);
  v7 = std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::end(
         (__int64)this,
         &v12);
  if ( v13 == *v7 )
  {
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v11);
    v9 = -2147467259;
  }
  else
  {
    std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>::erase(v8, &v12, v13);
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v11);
    wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v15);
    v9 = 0;
  }
  NotesManagerTelemetry::UnRegisterCallback::~UnRegisterCallback(v15);
  return v9;
}
