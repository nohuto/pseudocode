/*
 * XREFs of ?ReconnectBridgeToHostedApplication@HostedApplicationExperienceManager@@UEAAJPEAUHWND__@@KPEAPEAUIHostedApplication@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??4?$ComPtr@UIDCompositionVisual2@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ??C?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@_K@std@@@std@@@std@@@std@@QEBAPEAU?$pair@QEAUHWND__@@_K@1@XZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?end@?$_Tree@V?$_Tmap_traits@KV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@std@@@std@@@2@XZ
 *     ?erase@?$_Tree@V?$_Tmap_traits@KV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@5@$0A@@std@@@std@@QEAA_KAEBK@Z
 *     ?find@?$_Tree@V?$_Tmap_traits@KV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@std@@@std@@@2@AEBK@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall HostedApplicationExperienceManager::ReconnectBridgeToHostedApplication(
        RTL_SRWLOCK *this,
        HWND a2,
        unsigned int a3,
        struct IHostedApplication **a4)
{
  struct IHostedApplication *v6; // rbx
  __int64 *v7; // rdi
  __int64 v8; // r8
  _QWORD *v9; // rax
  __int64 v10; // rax
  struct IHostedApplication *v12; // [rsp+20h] [rbp-28h] BYREF
  RTL_SRWLOCK *v13; // [rsp+28h] [rbp-20h] BYREF
  _QWORD v14[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v16; // [rsp+50h] [rbp+8h] BYREF
  unsigned int v17; // [rsp+60h] [rbp+18h] BYREF

  v17 = a3;
  v6 = 0LL;
  v12 = 0LL;
  wil::AcquireSRWLockExclusive(&v13, this + 16);
  v7 = (__int64 *)&this[17];
  std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>>,0>>::find(
    v7,
    (__int64)&v16,
    &v17);
  v9 = std::_Tree<std::_Tmap_traits<unsigned long,std::unique_ptr<SmartCookie>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>,0>>::end(
         v7,
         v14,
         v8);
  if ( v16 != *v9 )
  {
    v10 = std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,unsigned __int64>>>>::operator->(&v16);
    Microsoft::WRL::ComPtr<IDCompositionVisual2>::operator=((__int64 *)&v12, (_QWORD *)(v10 + 8));
    std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>>,0>>::erase(
      v7,
      &v17);
    v6 = v12;
  }
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v13);
  if ( v6 )
  {
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v12);
    *a4 = v6;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      381LL,
      (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (const char *)0x80070490LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
    return 2147943568LL;
  }
}
