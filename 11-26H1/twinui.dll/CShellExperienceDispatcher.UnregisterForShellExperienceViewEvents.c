/*
 * XREFs of ?UnregisterForShellExperienceViewEvents@CShellExperienceDispatcher@@UEAAJUEventRegistrationToken@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0_lambda_a507778de687e4b032a352983cd46984_@@QEAA@PEAV?$SimpleVectorIterator@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@V?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@AEAPEAPEAUIContactActionControlItem@2Contacts@ApplicationModel@5@@Z
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??1ShellExperienceListener@@QEAA@XZ
 *     ??4ShellExperienceListener@@QEAAAEAU0@$$QEAU0@@Z
 *     ?end@?$_Tree@V?$_Tmap_traits@KV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@std@@@std@@@2@XZ
 *     ?end@?$vector@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@V?$allocator@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@std@@@std@@@2@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_ShellExperienceListener_______lambda_1040ec8d33de62e0808946354559ba63___
 *     wil::ResultFromException__lambda_6218bdb20e298fb02dde0bef72b01437___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CShellExperienceDispatcher::UnregisterForShellExperienceViewEvents(
        RTL_SRWLOCK *this,
        struct EventRegistrationToken a2)
{
  RTL_SRWLOCK *v3; // rbx
  _QWORD *v5; // rcx
  __int64 *v6; // rax
  __int64 v7; // r8
  __int64 v8; // r10
  _QWORD *v9; // rax
  unsigned int v10; // edi
  _QWORD *v11; // rax
  int v12; // eax
  HSTRING v13[2]; // [rsp+20h] [rbp-48h] BYREF
  HSTRING string[2]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v15; // [rsp+40h] [rbp-28h] BYREF
  char v16; // [rsp+50h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+20h]
  __int64 v18; // [rsp+90h] [rbp+28h] BYREF
  __int64 value; // [rsp+98h] [rbp+30h] BYREF
  RTL_SRWLOCK *v20; // [rsp+A0h] [rbp+38h] BYREF
  __int64 v21; // [rsp+A8h] [rbp+40h] BYREF

  value = a2.value;
  *(_OWORD *)string = 0LL;
  v15 = 0LL;
  v16 = 0;
  v3 = this + 18;
  AcquireSRWLockExclusive(this + 18);
  v20 = v3;
  if ( this[16].Ptr )
  {
    std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::end(
      (__int64)&this[7],
      &v21);
    v6 = std::_Tree<std::_Tmap_traits<unsigned long,std::unique_ptr<SmartCookie>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>,0>>::end(
           v5,
           v13);
    std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_ShellExperienceListener_______lambda_1040ec8d33de62e0808946354559ba63___(
      &v18,
      *v6,
      v7,
      &value);
    v9 = std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::end(
           v8,
           &v21);
    if ( v18 == *v9 )
    {
      v10 = -2147319765;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        497LL,
        (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperi"
                 "encedispatcher.cpp",
        (const char *)0x8002802BLL);
      CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v20);
    }
    else
    {
      ShellExperienceListener::operator=((__int64)string, v18);
      v11 = _lambda_a507778de687e4b032a352983cd46984_::_lambda_a507778de687e4b032a352983cd46984_(
              v13,
              (__int64)&this[-20],
              (__int64)&v18);
      v12 = wil::ResultFromException__lambda_6218bdb20e298fb02dde0bef72b01437___((__int64)v11);
      v10 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          505LL,
          (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexpe"
                   "riencedispatcher.cpp",
          (const char *)(unsigned int)v12);
      }
      if ( v3 )
      {
        ReleaseSRWLockExclusive(v3);
      }
    }
    ShellExperienceListener::~ShellExperienceListener((ShellExperienceListener *)string);
    return v10;
  }
  else
  {
    if ( v3 )
    {
      ReleaseSRWLockExclusive(v3);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    if ( string[1] )
    {
      (*(void (__fastcall **)(HSTRING))(*(_QWORD *)string[1] + 16LL))(string[1]);
    }
    WindowsDeleteString(string[0]);
    return 0LL;
  }
}
