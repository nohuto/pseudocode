/*
 * XREFs of ?OnModalityInfoChanged@TabTipAdapter@KeyboardHosting@@QEAAJUCoreKeyboardModalityInfo@Core@Text@Internal@UI@Windows@@@Z
 * Callers:
 *     ?HandleTouchEvent@TouchKeyboardExperienceManager@@AEAAXAEAY0CA@$$CBE@Z
 *     ?OnTouchEventReceived@TouchKeyboardExperienceManager2@@EEAAXAEAY0CA@$$CBE@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CoreKeyboardMultiClient@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?ActivateInputAppOnFirstFocus@TabTipAdapter@KeyboardHosting@@AEAAJXZ
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?GetModalityString@TabTipAdapter@KeyboardHosting@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4CoreKeyboardModality@Core@Text@Internal@UI@Windows@@@Z
 *     ?ProcessChangeRequest@TabTipAdapter@KeyboardHosting@@AEAAJW4ShellRequestType@2Shell@Internal@Windows@@IW4CoreKeyboardViewType@Core@Text@5UI@6@I@Z
 *     ?ResolvePrimaryViewId@TabTipAdapter@KeyboardHosting@@AEAAIW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetShellPreference@TabTipAdapter@KeyboardHosting@@QEAAJPEAUHSTRING__@@0@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall KeyboardHosting::TabTipAdapter::OnModalityInfoChanged(__int64 a1, int *a2)
{
  int v4; // r14d
  char v5; // al
  int Focus; // ebx
  __int64 v7; // rdx
  __int64 ModalityString; // rax
  HSTRING Reserved1; // rbx
  int v11; // eax
  __int64 v12; // rcx
  unsigned int v13; // eax
  const WCHAR *v14[2]; // [rsp+30h] [rbp-49h] BYREF
  __int64 v15; // [rsp+40h] [rbp-39h] BYREF
  int v16; // [rsp+48h] [rbp-31h]
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-29h] BYREF
  HSTRING v18; // [rsp+68h] [rbp-11h]
  HSTRING_HEADER v19; // [rsp+70h] [rbp-9h] BYREF
  __int64 v20; // [rsp+88h] [rbp+Fh]
  _BYTE v21[32]; // [rsp+90h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v4 = *a2;
  if ( *a2 )
  {
    v5 = *(_BYTE *)(a1 + 940);
    *(_BYTE *)(a1 + 940) = 1;
    if ( !v5 )
    {
      Focus = KeyboardHosting::TabTipAdapter::ActivateInputAppOnFirstFocus((KeyboardHosting::TabTipAdapter *)a1);
      if ( Focus < 0 )
      {
        v7 = 4090LL;
LABEL_5:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v7,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
          (const char *)(unsigned int)Focus);
        return (unsigned int)Focus;
      }
    }
  }
  if ( *(_DWORD *)(a1 + 944) != v4 )
  {
    ModalityString = KeyboardHosting::TabTipAdapter::GetModalityString(a1, (__int64)v21, v4);
    if ( *(_QWORD *)(ModalityString + 24) > 7uLL )
    {
      ModalityString = *(_QWORD *)ModalityString;
    }
    v14[0] = (const WCHAR *)ModalityString;
    Reserved1 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v19, v14)[1].Reserved.Reserved1;
    v18 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"LastInputModality", 0x12u, 0x11u);
    v11 = KeyboardHosting::TabTipAdapter::SetShellPreference((KeyboardHosting::TabTipAdapter *)a1, v18, Reserved1);
    if ( v11 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        4095LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
        (const char *)(unsigned int)v11);
    }
    v18 = 0LL;
    v20 = 0LL;
    std::wstring::_Tidy_deallocate((__int64)v21);
    _InterlockedExchange((volatile __int32 *)(a1 + 944), v4);
  }
  if ( !*(_QWORD *)(a1 + 120) )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      4100LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
      (const char *)0x80070490LL);
  }
  v12 = *(_QWORD *)(a1 + 120);
  if ( v12 )
  {
    LODWORD(v14[0]) = 0;
    v15 = *(_QWORD *)a2;
    v16 = a2[2];
    Focus = (*(__int64 (__fastcall **)(__int64, __int64 *, const WCHAR **))(*(_QWORD *)v12 + 136LL))(v12, &v15, v14);
    if ( Focus < 0 )
    {
      v7 = 4104LL;
      goto LABEL_5;
    }
    if ( LODWORD(v14[0]) == 2 )
    {
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_CoreKeyboardMultiClient>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CoreKeyboardMultiClient>::GetImpl'::`2'::impl) )
      {
        v13 = KeyboardHosting::TabTipAdapter::ResolvePrimaryViewId((RTL_SRWLOCK *)a1, 0);
        Focus = KeyboardHosting::TabTipAdapter::ProcessChangeRequest(a1, 2, v13, 0, 0);
        if ( Focus < 0 )
        {
          v7 = 4110LL;
          goto LABEL_5;
        }
      }
      else
      {
        Focus = KeyboardHosting::TabTipAdapter::ProcessChangeRequest(a1, 2, *(_DWORD *)(a1 + 936), 0, 0);
        if ( Focus < 0 )
        {
          v7 = 4114LL;
          goto LABEL_5;
        }
      }
    }
  }
  return 0LL;
}
