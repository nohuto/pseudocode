/*
 * XREFs of _lambda_3f0c3f3b9dac8c91239cd11dbc79c661_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3f0c3f3b9dac8c91239cd11dbc79c661___::Run
 * Callees:
 *     ??$_Construct@$00PEBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXQEBG_K@Z
 *     ??$_Traits_find_ch@U?$char_traits@G@std@@@std@@YA_KQEBG_K1G@Z
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$InvalidInputKind@I@TouchKeyboardExperienceTelemetryLogger@@SAX$$QEAI@Z
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ?_Check_offset@?$_String_val@U?$_Simple_types@G@std@@@std@@QEBAX_K@Z
 *     ?_Equal@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_NQEBG@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?GetViewTypeFromInputKind2@KeyboardHosting@@YA?AV?$optional@W4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@@std@@W4KnownOnScreenInputKind@Preview@OnScreenInput@ApplicationModel@WindowsUdk@winrt@@@Z
 *     ?InsertViewType@TextUIViewRegistry@KeyboardHosting@@QEAAJIII@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?OnKeyboardLayoutChangePending@TextUIController@KeyboardHosting@@QEAAJ_N@Z
 *     ?RegisterHostView@HwndHostPositionObserver@KeyboardHosting@@QEAAJIPEAUHWND__@@K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?rfind@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KQEBG_K@Z
 *     ?SetHostHwnd@TextUIViewRegistry@KeyboardHosting@@QEAAJIPEAUHWND__@@@Z
 *     ?stoi@std@@YAHAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@PEA_KH@Z
 *     ?stoul@std@@YAKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@PEA_KH@Z
 *     ?stoull@std@@YA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@PEA_KH@Z
 *     ?TouchKeyboardExperienceManagerDestroyed@TouchKeyboardExperienceTelemetryLogger@@SAXXZ
 *     ?UnregisterHostView@HwndHostPositionObserver@KeyboardHosting@@QEAAJI@Z
 *     ?WatchCurrentThread@TouchKeyboardExperienceTelemetryLogger@@SA?AVActivityThreadWatcher@wil@@PEBD@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall lambda_3f0c3f3b9dac8c91239cd11dbc79c661_::operator()(_QWORD *a1)
{
  HWND v2; // r12
  int v3; // eax
  _QWORD *v5; // rbx
  __int64 v6; // rax
  __int64 v7; // rcx
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // r8
  wchar_t *v10; // rdx
  __int64 v11; // r8
  __int64 *v12; // rbx
  wchar_t *v13; // rdx
  __int64 v14; // r8
  HWND v15; // r15
  char v16; // r13
  __int64 v17; // rcx
  __int64 v18; // rax
  unsigned __int64 v19; // r8
  __int64 v20; // rax
  wchar_t *v21; // rdx
  __int64 v22; // r8
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // r12
  wchar_t *v26; // rdx
  __int64 v27; // r8
  int inserted; // eax
  unsigned int v29; // ebx
  KeyboardHosting::HwndHostPositionObserver *v30; // rcx
  int v31; // eax
  int v32; // eax
  wil::details::in1diag3 *v33; // rcx
  __int64 v34; // rdx
  int v35; // eax
  __int64 v36; // rax
  __int64 v37; // rcx
  unsigned __int64 v38; // rsi
  wchar_t *v39; // rdx
  __int64 v40; // r8
  int v41; // ebx
  wchar_t *v42; // rdx
  __int64 v43; // r8
  int v44; // eax
  MAT2 *v45; // r8
  int v46; // eax
  unsigned int v47; // ebx
  wchar_t *v48; // rdx
  __int64 v49; // r8
  int v50; // eax
  int v51; // [rsp+20h] [rbp-C8h] BYREF
  unsigned int v52; // [rsp+24h] [rbp-C4h]
  __int64 v53; // [rsp+28h] [rbp-C0h] BYREF
  unsigned int v54[2]; // [rsp+30h] [rbp-B8h] BYREF
  _BYTE v55[80]; // [rsp+40h] [rbp-A8h] BYREF
  wchar_t String[8]; // [rsp+90h] [rbp-58h] BYREF
  __int128 v57; // [rsp+A0h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v2 = 0LL;
  TouchKeyboardExperienceTelemetryLogger::WatchCurrentThread(
    (__int64)v55,
    (__int64)"OnInputAppPropertyChangedQueuedTask");
  v53 = 0LL;
  v3 = Microsoft::WRL::WeakRef::As<IInspectable>(a1, &v53);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      663LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
      (const char *)(unsigned int)v3);
  }
  if ( !v53 )
  {
    TouchKeyboardExperienceTelemetryLogger::TouchKeyboardExperienceManagerDestroyed();
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v53);
    wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v55);
    return 0LL;
  }
  v5 = a1 + 2;
  v6 = std::wstring::rfind((__int64)(a1 + 2), (__int64)L"ViewIdForInputKind2:", 0LL);
  v7 = (__int64)(a1 + 2);
  if ( !v6 )
  {
    *(_OWORD *)String = 0LL;
    v57 = 0LL;
    std::_String_val<std::_Simple_types<unsigned short>>::_Check_offset(v7, 0x14uLL);
    v8 = -1LL;
    v9 = -1LL;
    if ( a1[4] != 19LL )
    {
      v9 = a1[4] - 20LL;
    }
    if ( a1[5] > 7uLL )
    {
      v5 = (_QWORD *)*v5;
    }
    std::wstring::_Construct<1,unsigned short const *>((char **)String, v5 + 5, v9);
    v51 = std::stoul(String, v10, v11);
    std::wstring::_Tidy_deallocate((__int64)String);
    v12 = a1 + 6;
    v15 = (HWND)(unsigned int)std::stoul((wchar_t *)a1 + 24, v13, v14);
    v52 = 0;
    v16 = 0;
    v17 = (__int64)(a1 + 6);
    if ( a1[9] > 7uLL )
    {
      v17 = *v12;
    }
    v18 = std::_Traits_find_ch<std::char_traits<unsigned short>>(v17, a1[8], 0LL, 44);
    if ( v18 != -1 )
    {
      *(_QWORD *)v54 = v18 + 1;
      *(_OWORD *)String = 0LL;
      v57 = 0LL;
      std::_String_val<std::_Simple_types<unsigned short>>::_Check_offset((__int64)(a1 + 6), v18 + 1);
      v19 = -1LL;
      if ( a1[8] - *(_QWORD *)v54 != -1LL )
      {
        v19 = a1[8] - *(_QWORD *)v54;
      }
      v20 = (__int64)(a1 + 6);
      if ( a1[9] > 7uLL )
      {
        v20 = *v12;
      }
      std::wstring::_Construct<1,unsigned short const *>(
        (char **)String,
        (const void *)(v20 + 2LL * *(_QWORD *)v54),
        v19);
      v52 = std::stoul(String, v21, v22);
      std::wstring::_Tidy_deallocate((__int64)String);
      v23 = (__int64)(a1 + 6);
      if ( a1[9] > 7uLL )
      {
        v23 = *v12;
      }
      v24 = std::_Traits_find_ch<std::char_traits<unsigned short>>(v23, a1[8], *(unsigned __int64 *)v54, 44);
      if ( v24 != -1 )
      {
        v16 = 1;
        v25 = v24 + 1;
        *(_OWORD *)String = 0LL;
        v57 = 0LL;
        std::_String_val<std::_Simple_types<unsigned short>>::_Check_offset((__int64)(a1 + 6), v24 + 1);
        if ( a1[8] - v25 != -1 )
        {
          v8 = a1[8] - v25;
        }
        if ( a1[9] > 7uLL )
        {
          v12 = (__int64 *)*v12;
        }
        std::wstring::_Construct<1,unsigned short const *>((char **)String, (char *)v12 + 2 * v25, v8);
        v2 = (HWND)std::stoull(String, v26, v27);
        std::wstring::_Tidy_deallocate((__int64)String);
      }
    }
    KeyboardHosting::GetViewTypeFromInputKind2((__int64)v54, v51);
    if ( LOBYTE(v54[1]) )
    {
      inserted = KeyboardHosting::TextUIViewRegistry::InsertViewType(
                   *(KeyboardHosting::TextUIViewRegistry **)(a1[1] + 408LL),
                   (int)v15,
                   v54[0],
                   v52);
      v29 = inserted;
      if ( inserted < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          720LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
          (const char *)(unsigned int)inserted);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v53);
        wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v55);
        return v29;
      }
    }
    v30 = *(KeyboardHosting::HwndHostPositionObserver **)(a1[1] + 432LL);
    if ( !v30 )
    {
      goto LABEL_56;
    }
    if ( !v16 )
    {
      v2 = v15;
    }
    if ( v2 )
    {
      v35 = KeyboardHosting::HwndHostPositionObserver::RegisterHostView(v30, (int)v15, v2, v52);
      if ( v35 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          744LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
          (const char *)(unsigned int)v35);
      }
      v32 = KeyboardHosting::TextUIViewRegistry::SetHostHwnd(*(RTL_SRWLOCK **)(a1[1] + 408LL), (int)v15, v2);
      v33 = retaddr;
      if ( v32 >= 0 )
      {
        goto LABEL_56;
      }
      v34 = 745LL;
    }
    else
    {
      v31 = KeyboardHosting::HwndHostPositionObserver::UnregisterHostView(v30, (int)v15);
      if ( v31 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          738LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
          (const char *)(unsigned int)v31);
      }
      v32 = KeyboardHosting::TextUIViewRegistry::SetHostHwnd(*(RTL_SRWLOCK **)(a1[1] + 408LL), (int)v15, 0LL);
      v33 = retaddr;
      if ( v32 >= 0 )
      {
        goto LABEL_56;
      }
      v34 = 739LL;
    }
LABEL_55:
    wil::details::in1diag3::_Log_Hr(
      v33,
      v34,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
      (const char *)(unsigned int)v32);
    goto LABEL_56;
  }
  v36 = std::wstring::rfind(v7, (__int64)L"ViewIdForInputKind:", 0LL);
  v37 = (__int64)(a1 + 2);
  if ( v36 )
  {
    if ( !std::wstring::_Equal(v37, (__int64)L"KeyboardLayoutChangePending") )
    {
      goto LABEL_56;
    }
    if ( !*(_QWORD *)(a1[1] + 448LL) )
    {
      goto LABEL_56;
    }
    v50 = std::stoi((wchar_t *)a1 + 24, v48, v49);
    v32 = KeyboardHosting::TextUIController::OnKeyboardLayoutChangePending(
            *(KeyboardHosting::TextUIController **)(a1[1] + 448LL),
            v50 == 1);
    v33 = retaddr;
    if ( v32 >= 0 )
    {
      goto LABEL_56;
    }
    v34 = 765LL;
    goto LABEL_55;
  }
  *(_OWORD *)String = 0LL;
  v57 = 0LL;
  std::_String_val<std::_Simple_types<unsigned short>>::_Check_offset(v37, 0x13uLL);
  v38 = -1LL;
  if ( a1[4] != 18LL )
  {
    v38 = a1[4] - 19LL;
  }
  if ( a1[5] > 7uLL )
  {
    v5 = (_QWORD *)*v5;
  }
  std::wstring::_Construct<1,unsigned short const *>((char **)String, (char *)v5 + 38, v38);
  v41 = std::stoul(String, v39, v40);
  std::wstring::_Tidy_deallocate((__int64)String);
  v44 = std::stoul((wchar_t *)a1 + 24, v42, v43);
  v45 = (MAT2 *)&`KeyboardHosting::GetViewTypeFromInputKind'::`2'::inputKinds;
  while ( v41 != *(_DWORD *)&v45->eM12 )
  {
    v45 = (MAT2 *)((char *)v45 + 8);
    if ( v45 == &`GDIHelpers::GetDrawTextRectForCenteredGlyph'::`2'::identityMatrix )
    {
      v51 = v41;
      TouchKeyboardExperienceTelemetryLogger::InvalidInputKind<unsigned int>(&v51);
      goto LABEL_56;
    }
  }
  v46 = KeyboardHosting::TextUIViewRegistry::InsertViewType(
          *(KeyboardHosting::TextUIViewRegistry **)(a1[1] + 408LL),
          v44,
          *(_DWORD *)&v45->eM11,
          0);
  v47 = v46;
  if ( v46 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      759LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
      (const char *)(unsigned int)v46);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v53);
    wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v55);
    return v47;
  }
LABEL_56:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v53);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v55);
  return 0LL;
}
