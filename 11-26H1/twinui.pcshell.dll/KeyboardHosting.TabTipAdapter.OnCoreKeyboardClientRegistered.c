/*
 * XREFs of ?OnCoreKeyboardClientRegistered@TabTipAdapter@KeyboardHosting@@AEAAJPEAUICoreKeyboardManager@Core@Text@Internal@UI@Windows@@PEAUICoreKeyboardManagerCoreKeyboardClientRegisteredEventArgs@45678@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Emplace@AEBI@?$_Tree@V?$_Tset_traits@IU?$less@I@std@@V?$allocator@I@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@IPEAX@std@@_N@1@AEBI@Z
 *     ??$_Emplace_reallocate@I@?$vector@IV?$allocator@I@std@@@std@@AEAAPEAIQEAI$$QEAI@Z
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring@@@details@wil@@QEAA_NXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?ExecutePendingRequest@TabTipAdapter@KeyboardHosting@@AEAAJW4PendingShowRequestExecutionReason@2@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     __std_find_trivial_4
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall KeyboardHosting::TabTipAdapter::OnCoreKeyboardClientRegistered(
        KeyboardHosting::TabTipAdapter *this,
        struct Windows::UI::Internal::Text::Core::ICoreKeyboardManager *a2,
        struct Windows::UI::Internal::Text::Core::ICoreKeyboardManagerCoreKeyboardClientRegisteredEventArgs *a3)
{
  int v5; // ebx
  __int64 v6; // rdx
  unsigned __int64 v8; // rdi
  const __m128i **v9; // rbx
  const __m128i *trivial_4; // rax
  __m128i *v11; // rdx
  __int64 v12; // rcx
  unsigned int v13; // [rsp+20h] [rbp-50h] BYREF
  unsigned int v14; // [rsp+24h] [rbp-4Ch] BYREF
  RTL_SRWLOCK *v15; // [rsp+28h] [rbp-48h] BYREF
  _BYTE v16[16]; // [rsp+30h] [rbp-40h] BYREF
  _OWORD v17[2]; // [rsp+40h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  *((_BYTE *)this + 398) = 1;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::GetImpl'::`2'::impl) )
  {
    v13 = 0;
    v5 = (*(__int64 (__fastcall **)(struct Windows::UI::Internal::Text::Core::ICoreKeyboardManagerCoreKeyboardClientRegisteredEventArgs *, unsigned int *))(*(_QWORD *)a3 + 56LL))(
           a3,
           &v13);
    if ( v5 < 0 )
    {
      v6 = 2179LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v6,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
        (const char *)(unsigned int)v5);
      return (unsigned int)v5;
    }
    v14 = 0;
    v5 = (*(__int64 (__fastcall **)(struct Windows::UI::Internal::Text::Core::ICoreKeyboardManagerCoreKeyboardClientRegisteredEventArgs *, unsigned int *))(*(_QWORD *)a3 + 64LL))(
           a3,
           &v14);
    if ( v5 < 0 )
    {
      v6 = 2181LL;
      goto LABEL_4;
    }
    v17[0] = 0LL;
    v17[1] = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v17[0]) = 0;
    wil::AcquireSRWLockExclusive(&v15, (RTL_SRWLOCK *)this + 53);
    std::_Tree<std::_Tset_traits<unsigned int,std::less<unsigned int>,std::allocator<unsigned int>,0>>::_Emplace<unsigned int const &>(
      (__int64 *)this + 51,
      (__int64)v16,
      &v13);
    v8 = 0LL;
    v9 = (const __m128i **)((char *)this + 440);
    do
    {
      if ( ((1 << v8) & v14) != 0 )
      {
        trivial_4 = _std_find_trivial_4(*(v9 - 1), *v9, v13);
        v11 = (__m128i *)*v9;
        if ( trivial_4 == *v9 )
        {
          if ( v11 == v9[1] )
          {
            std::vector<unsigned int>::_Emplace_reallocate<unsigned int>((void **)v9 - 1, (__int64)v11, (int *)&v13);
          }
          else
          {
            v11->m128i_i32[0] = v13;
            *v9 = (const __m128i *)((char *)*v9 + 4);
          }
        }
      }
      ++v8;
      v9 += 3;
    }
    while ( v8 < 0xF );
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v15);
    v12 = *((_QWORD *)this + 50);
    if ( v12 )
    {
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v12 + 8LL))(v12, v13, v14);
    }
    std::wstring::_Tidy_deallocate((__int64)v17);
  }
  return KeyboardHosting::TabTipAdapter::ExecutePendingRequest((__int64)this, 0);
}
