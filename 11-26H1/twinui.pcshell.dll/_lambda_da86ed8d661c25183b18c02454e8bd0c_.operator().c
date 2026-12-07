/*
 * XREFs of _lambda_da86ed8d661c25183b18c02454e8bd0c_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_da86ed8d661c25183b18c02454e8bd0c___::Run
 * Callees:
 *     ??$_Construct@$00PEBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXQEBG_K@Z
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$emplace@AEBI@?$_Hash@V?$_Uset_traits@IV?$_Uhash_compare@IU?$hash@I@std@@U?$equal_to@I@2@@std@@V?$allocator@I@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@I@std@@@std@@@std@@_N@1@AEBI@Z
 *     ??$InvalidInputKind@I@TouchKeyboardExperienceTelemetryLogger@@SAX$$QEAI@Z
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ?_Check_offset@?$_String_val@U?$_Simple_types@G@std@@@std@@QEBAX_K@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?AnimateInputViewForSizeOrModeChange@TouchKeyboardExperienceManager@@AEAAJPEAUKBViewInfo@@_NPEBUtagRECT@@W4AnimationType@@PEBG@Z
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHQEBG@Z
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KQEBG_K@Z
 *     ?FindViewInfo@TouchKeyboardExperienceManager@@AEAAJIAEAV?$shared_ptr@UKBViewInfo@@@std@@@Z
 *     ?FireInputPaneShowingEvent@TouchKeyboardExperienceManager@@AEAAJIUtagRECT@@AEBU2@@Z
 *     ?InitializeViewInfosIfNeeded@TouchKeyboardExperienceManager@@UEAAJXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetPrimaryViewId@TouchKeyboardExperienceManager@@AEAAXI@Z
 *     ?stoi@std@@YAHAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@PEA_KH@Z
 *     ?stoul@std@@YAKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@PEA_KH@Z
 *     ?TouchKeyboardExperienceManagerDestroyed@TouchKeyboardExperienceTelemetryLogger@@SAXXZ
 *     ?WatchCurrentThread@TouchKeyboardExperienceTelemetryLogger@@SA?AVActivityThreadWatcher@wil@@PEBD@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall lambda_da86ed8d661c25183b18c02454e8bd0c_::operator()(__int64 a1)
{
  unsigned int v2; // edi
  int v3; // eax
  _QWORD *v4; // rbx
  __int64 v5; // rax
  unsigned __int64 v6; // r14
  __int64 v7; // rcx
  wchar_t *v8; // rdx
  __int64 v9; // r8
  int v10; // ebx
  wchar_t *v11; // rdx
  __int64 v12; // r8
  int *v13; // rax
  int v14; // eax
  unsigned int v15; // eax
  int v16; // r14d
  int v17; // eax
  RTL_SRWLOCK *v18; // rcx
  int v19; // ebx
  __int64 v20; // rdx
  int v21; // eax
  wchar_t *v22; // rdx
  __int64 v23; // r8
  __int64 v24; // rbx
  char v25; // bl
  __int64 v26; // rcx
  int ViewInfo; // eax
  __int64 v28; // rcx
  int v29; // edx
  int v30; // eax
  std::_Ref_count_base *v31; // rbx
  __int64 v32; // rcx
  int v33; // eax
  int v35; // [rsp+38h] [rbp-69h] BYREF
  std::_Ref_count_base *v36[2]; // [rsp+40h] [rbp-61h] BYREF
  __int64 v37; // [rsp+50h] [rbp-51h] BYREF
  _BYTE v38[80]; // [rsp+58h] [rbp-49h] BYREF
  struct tagRECT v39; // [rsp+A8h] [rbp+7h] BYREF
  wchar_t String[8]; // [rsp+B8h] [rbp+17h] BYREF
  __int128 v41; // [rsp+C8h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  v2 = 0;
  TouchKeyboardExperienceTelemetryLogger::WatchCurrentThread(
    (__int64)v38,
    (__int64)"OnInputAppPropertyChangedQueuedTask");
  v37 = 0LL;
  v3 = Microsoft::WRL::WeakRef::As<IInspectable>((_QWORD *)a1, &v37);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      5849LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v3);
  }
  if ( !v37 )
  {
    TouchKeyboardExperienceTelemetryLogger::TouchKeyboardExperienceManagerDestroyed();
    goto LABEL_52;
  }
  v4 = (_QWORD *)(a1 + 16);
  v5 = std::wstring::find(a1 + 16, (__int64)L"ViewIdForInputKind:", 0LL);
  v6 = -1LL;
  v7 = a1 + 16;
  if ( v5 == -1 )
  {
    LOBYTE(v21) = std::wstring::compare(v7, (__int64)L"KeyboardLayoutChangePending");
    if ( v21 )
    {
      goto LABEL_52;
    }
    v24 = *(_QWORD *)(a1 + 8);
    if ( *(_DWORD *)(v24 + 608) != 1 )
    {
      goto LABEL_52;
    }
    v25 = *(_BYTE *)(v24 + 936);
    *(_BYTE *)(*(_QWORD *)(a1 + 8) + 936LL) = std::stoi((wchar_t *)(a1 + 48), v22, v23) == 1;
    if ( !v25 || *(_BYTE *)(*(_QWORD *)(a1 + 8) + 936LL) || *(_DWORD *)(*(_QWORD *)(a1 + 8) + 932LL) != 2 )
    {
      goto LABEL_52;
    }
    v26 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 808LL);
    if ( v26 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 96LL))(v26);
    }
    *(_OWORD *)v36 = 0LL;
    ViewInfo = TouchKeyboardExperienceManager::FindViewInfo(
                 *(RTL_SRWLOCK **)(a1 + 8),
                 *(_DWORD *)(*(_QWORD *)(a1 + 8) + 604LL),
                 v36);
    v19 = ViewInfo;
    if ( ViewInfo >= 0 )
    {
      v28 = *(_QWORD *)(a1 + 8) + 832LL;
      v29 = 1;
      while ( _InterlockedExchange((volatile __int32 *)v28, 1) )
      {
        while ( *(_DWORD *)v28 )
        {
          v30 = v29;
          if ( !v29 )
          {
            goto LABEL_43;
          }
          do
          {
            _mm_pause();
            --v30;
          }
          while ( v30 );
          if ( v29 >= 64 )
          {
            v29 = 64;
          }
          else
          {
LABEL_43:
            v29 *= 2;
          }
        }
      }
      v39 = *(struct tagRECT *)(v28 + 4);
      *(_DWORD *)v28 = 0;
      v31 = v36[0];
      if ( (int)TouchKeyboardExperienceManager::AnimateInputViewForSizeOrModeChange(
                  *(_QWORD *)(a1 + 8),
                  (__int64 *)v36[0],
                  1,
                  &v39,
                  *(_DWORD *)(*(_QWORD *)(a1 + 8) + 940LL),
                  L"LayoutReadyAppProperty") < 0 )
      {
        v32 = *(_QWORD *)(a1 + 8);
        *(_OWORD *)String = *(_OWORD *)((char *)v31 + 120);
        v33 = TouchKeyboardExperienceManager::FireInputPaneShowingEvent(
                (KeyboardHosting::TabTipAdapter **)v32,
                (const struct tagRECT *)*(unsigned int *)(v32 + 604),
                (struct tagRECT *)String,
                (struct tagRECT *)((char *)v31 + 136));
        if ( v33 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            5903LL,
            (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
            (const char *)(unsigned int)v33);
        }
        _InterlockedExchange((volatile __int32 *)(*(_QWORD *)(a1 + 8) + 932LL), 0);
      }
      goto LABEL_50;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      5899LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)ViewInfo);
  }
  else
  {
    *(_OWORD *)String = 0LL;
    v41 = 0LL;
    std::_String_val<std::_Simple_types<unsigned short>>::_Check_offset(v7, 0x13uLL);
    if ( *(_QWORD *)(a1 + 32) != 18LL )
    {
      v6 = *(_QWORD *)(a1 + 32) - 19LL;
    }
    if ( *(_QWORD *)(a1 + 40) > 7uLL )
    {
      v4 = (_QWORD *)*v4;
    }
    std::wstring::_Construct<1,unsigned short const *>((char **)String, (char *)v4 + 38, v6);
    v10 = std::stoul(String, v8, v9);
    std::wstring::_Tidy_deallocate((__int64)String);
    v13 = (int *)&unk_1807CFCD0;
    while ( v10 != v13[1] )
    {
      v13 += 2;
      if ( v13 == (int *)&unk_1807CFD48 )
      {
        v35 = v10;
        TouchKeyboardExperienceTelemetryLogger::InvalidInputKind<unsigned int>(&v35);
        v14 = -1;
        goto LABEL_15;
      }
    }
    v14 = *v13;
LABEL_15:
    v35 = v14;
    v15 = std::stoul((wchar_t *)(a1 + 48), v11, v12);
    v16 = v15;
    if ( !v10 )
    {
      TouchKeyboardExperienceManager::SetPrimaryViewId(*(TouchKeyboardExperienceManager **)(a1 + 8), v15);
    }
    *(_OWORD *)v36 = 0LL;
    v17 = TouchKeyboardExperienceManager::FindViewInfo(*(RTL_SRWLOCK **)(a1 + 8), v16, v36);
    v18 = *(RTL_SRWLOCK **)(a1 + 8);
    if ( v17 >= 0 )
    {
      wil::AcquireSRWLockExclusive((RTL_SRWLOCK **)&v39, v18 + 52);
      std::_Hash<std::_Uset_traits<unsigned int,std::_Uhash_compare<unsigned int,std::hash<unsigned int>,std::equal_to<unsigned int>>,std::allocator<unsigned int>,0>>::emplace<unsigned int const &>(
        (_QWORD *)v36[0] + 5,
        (__int64)String,
        (unsigned __int8 *)&v35);
LABEL_28:
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)&v39);
LABEL_50:
      if ( v36[1] )
      {
        std::_Ref_count_base::_Decref(v36[1]);
      }
      goto LABEL_52;
    }
    v19 = TouchKeyboardExperienceManager::InitializeViewInfosIfNeeded(v18 + 25);
    if ( v19 >= 0 )
    {
      v19 = TouchKeyboardExperienceManager::FindViewInfo(*(RTL_SRWLOCK **)(a1 + 8), v16, v36);
      if ( v19 >= 0 )
      {
        wil::AcquireSRWLockExclusive((RTL_SRWLOCK **)&v39, (RTL_SRWLOCK *)(*(_QWORD *)(a1 + 8) + 416LL));
        std::_Hash<std::_Uset_traits<unsigned int,std::_Uhash_compare<unsigned int,std::hash<unsigned int>,std::equal_to<unsigned int>>,std::allocator<unsigned int>,0>>::emplace<unsigned int const &>(
          (_QWORD *)v36[0] + 5,
          (__int64)String,
          (unsigned __int8 *)&v35);
        goto LABEL_28;
      }
      v20 = 5881LL;
    }
    else
    {
      v20 = 5880LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v20,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v19);
  }
  if ( v36[1] )
  {
    std::_Ref_count_base::_Decref(v36[1]);
  }
  v2 = v19;
LABEL_52:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v38);
  return v2;
}
