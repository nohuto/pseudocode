/*
 * XREFs of ?LoadAllSettingsFiles@CSettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18001F8B8
 * Callers:
 *     ?RefreshFromDisk@CSettingsManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18001F194 (-RefreshFromDisk@CSettingsManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000573C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180007924 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@AEBV-$basic_string@GU-$char_t.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEBG@Z @ 0x180007A14 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEBG@Z.c)
 *     ??1?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA@XZ @ 0x180009DB0 (--1-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$basic_.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18000AAF0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000EB34 (-ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_tr.c)
 *     ?IsTestHookEnabled@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000F58C (-IsTestHookEnabled@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?DoForEachFileInPattern@Utils@Diagnostics@Microsoft@@SAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0V?$function@$$A6A_NAEBVCAutoFindFile@@@Z@5@@Z @ 0x1800103FC (-DoForEachFileInPattern@Utils@Diagnostics@Microsoft@@SAXAEBV-$basic_string@GU-$char_traits@G@std.c)
 *     ?push_back@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180017F5C (-push_back@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V_ea_180017F5C.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@PEBG@Z @ 0x180018C44 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@PEBG@Z @ 0x180018DEC (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180018DEC.c)
 *     ?LoadSettingsFromFile@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001FED4 (-LoadSettingsFromFile@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@GU-$char_t.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800DCE68 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800DCF20 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=18
__int64 __fastcall Microsoft::Diagnostics::CSettingsManager::LoadAllSettingsFiles(
        Microsoft::Diagnostics::CSettingsManager *this)
{
  bool v2; // bl
  _QWORD *v3; // rax
  int SettingsFromFile; // eax
  _QWORD *v5; // rax
  int v6; // eax
  void **v7; // rdi
  void **i; // rbx
  _QWORD *j; // rbx
  __int64 appended; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  int v15; // eax
  _QWORD *v16; // rax
  int v17; // eax
  char *v18; // rax
  wil *v19; // rcx
  __int64 result; // rax
  unsigned int v21; // [rsp+20h] [rbp-158h]
  unsigned __int16 v22[4]; // [rsp+38h] [rbp-140h] BYREF
  __int64 v23; // [rsp+48h] [rbp-130h]
  unsigned __int64 v24; // [rsp+50h] [rbp-128h]
  __int128 v25; // [rsp+58h] [rbp-120h] BYREF
  __int64 v26; // [rsp+68h] [rbp-110h]
  unsigned __int64 v27; // [rsp+70h] [rbp-108h]
  void *v28[2]; // [rsp+78h] [rbp-100h] BYREF
  __int64 v29; // [rsp+88h] [rbp-F0h]
  unsigned __int64 v30; // [rsp+90h] [rbp-E8h]
  void *v31[2]; // [rsp+98h] [rbp-E0h] BYREF
  __int64 v32; // [rsp+A8h] [rbp-D0h]
  unsigned __int64 v33; // [rsp+B0h] [rbp-C8h]
  __int128 Src; // [rsp+B8h] [rbp-C0h] BYREF
  __int64 v35; // [rsp+C8h] [rbp-B0h]
  unsigned __int64 v36; // [rsp+D0h] [rbp-A8h]
  void *v37[3]; // [rsp+D8h] [rbp-A0h] BYREF
  unsigned __int64 v38; // [rsp+F0h] [rbp-88h]
  void *v39[3]; // [rsp+F8h] [rbp-80h] BYREF
  unsigned __int64 v40; // [rsp+110h] [rbp-68h]
  __int64 v41; // [rsp+118h] [rbp-60h] BYREF
  void *v42[3]; // [rsp+120h] [rbp-58h] BYREF
  unsigned __int64 v43; // [rsp+138h] [rbp-40h]
  int v44; // [rsp+140h] [rbp-38h]
  __int16 v45; // [rsp+144h] [rbp-34h]
  __int64 v46; // [rsp+148h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+0h]

  try
  {
    v24 = 7LL;
    v23 = 0LL;
    v22[0] = 0;
    std::wstring::assign((void **)v22, (char *)L"SkipDownloadedSettings", 0x16uLL);
    v2 = !Microsoft::Diagnostics::Utils::IsTestHookEnabled(v22);
    if ( v24 >= 8 )
      operator delete(*(void **)v22);
    if ( v2 )
    {
      v24 = 7LL;
      v23 = 0LL;
      v22[0] = 0;
      std::wstring::assign((void **)v22, (char *)L"%ProgramData%\\Microsoft\\Diagnosis\\DownloadedSettings", 0x34uLL);
      Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString((WCHAR *)v22);
      v3 = std::operator+<unsigned short>(&Src, v22, L"\\");
      std::operator+<unsigned short>(v28, v3, L"utc.app.json");
      if ( v36 >= 8 )
        operator delete((void *)Src);
      v36 = 7LL;
      v35 = 0LL;
      LOWORD(Src) = 0;
      SettingsFromFile = Microsoft::Diagnostics::CSettingsManager::LoadSettingsFromFile(this, v28);
      if ( SettingsFromFile < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x188,
          (__int64)"base\\diagnosis\\diagtrack\\engine\\settingsmanager.cpp",
          (const char *)(unsigned int)SettingsFromFile);
      v5 = std::operator+<unsigned short>(&v25, v22, L"\\");
      std::operator+<unsigned short>(v31, v5, L"telemetry.ASM-WindowsDefault.json");
      if ( v27 >= 8 )
        operator delete((void *)v25);
      v27 = 7LL;
      v26 = 0LL;
      LOWORD(v25) = 0;
      v6 = Microsoft::Diagnostics::CSettingsManager::LoadSettingsFromFile(this, v31);
      if ( v6 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x18C,
          (__int64)"base\\diagnosis\\diagtrack\\engine\\settingsmanager.cpp",
          (const char *)(unsigned int)v6);
      Src = 0LL;
      v35 = 0LL;
      *(_QWORD *)&v25 = (char *)this + 216;
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 216));
      BYTE8(v25) = 1;
      v7 = (void **)*((_QWORD *)this + 9);
      for ( i = (void **)*v7; i != v7; i = (void **)*i )
        std::vector<std::wstring>::push_back(&Src, i + 2);
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 216));
      for ( j = (_QWORD *)Src; j != *((_QWORD **)&Src + 1); j += 4 )
      {
        v41 = 128LL;
        v43 = 7LL;
        v42[2] = 0LL;
        LOWORD(v42[0]) = 0;
        std::wstring::assign(v42, (char *)&psz, 0LL);
        v44 = 0;
        v45 = 32;
        v46 = 0LL;
        appended = Microsoft::Diagnostics::CWideStringStream::AppendString((__int64)&v41, v22);
        v11 = Microsoft::Diagnostics::CWideStringStream::operator<<(appended, (char *)L"\\");
        v12 = Microsoft::Diagnostics::CWideStringStream::operator<<(v11, (char *)L"telemetry");
        v13 = Microsoft::Diagnostics::CWideStringStream::operator<<(v12, (char *)L".");
        v14 = Microsoft::Diagnostics::CWideStringStream::AppendString(v13, j);
        Microsoft::Diagnostics::CWideStringStream::operator<<(v14, (char *)L".json");
        std::wstring::wstring(&v25, v42);
        v15 = Microsoft::Diagnostics::CSettingsManager::LoadSettingsFromFile(this, &v25);
        if ( v15 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x1A1,
            (__int64)"base\\diagnosis\\diagtrack\\engine\\settingsmanager.cpp",
            (const char *)(unsigned int)v15);
        if ( v27 >= 8 )
          operator delete((void *)v25);
        v27 = 7LL;
        v26 = 0LL;
        LOWORD(v25) = 0;
        if ( v43 >= 8 )
          operator delete(v42[0]);
      }
      std::vector<std::wstring>::~vector<std::wstring>((__int64)&Src);
      if ( v33 >= 8 )
        operator delete(v31[0]);
      v33 = 7LL;
      v32 = 0LL;
      LOWORD(v31[0]) = 0;
      if ( v30 >= 8 )
        operator delete(v28[0]);
      v30 = 7LL;
      v29 = 0LL;
      LOWORD(v28[0]) = 0;
      if ( v24 >= 8 )
        operator delete(*(void **)v22);
    }
    v38 = 7LL;
    v37[2] = 0LL;
    LOWORD(v37[0]) = 0;
    std::wstring::assign(v37, (char *)L"%ProgramData%\\Microsoft\\Diagnosis\\Sideload", 0x2AuLL);
    Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString((WCHAR *)v37);
    v16 = std::operator+<unsigned short>(v31, v37, L"\\");
    std::operator+<unsigned short>(v39, v16, L"utc.app.json");
    if ( v33 >= 8 )
      operator delete(v31[0]);
    v33 = 7LL;
    v32 = 0LL;
    LOWORD(v31[0]) = 0;
    v17 = Microsoft::Diagnostics::CSettingsManager::LoadSettingsFromFile(this, v39);
    if ( v17 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1AB,
        (__int64)"base\\diagnosis\\diagtrack\\engine\\settingsmanager.cpp",
        (const char *)(unsigned int)v17);
    v30 = 7LL;
    v29 = 0LL;
    LOWORD(v28[0]) = 0;
    std::wstring::assign(v28, (char *)L"*.json", aJson[0] != 0 ? 6 : 0);
    *(_QWORD *)&v25 = v39;
    *((_QWORD *)&v25 + 1) = this;
    v24 = 0LL;
    v18 = (char *)operator new(0x20uLL);
    if ( !v18 )
      std::_Xbad_alloc();
    *(_QWORD *)v18 = &std::_Func_impl<std::_Callable_obj<_lambda_2d40c9f47ed1c56bf072858393fa8ee6_,0>,std::allocator<std::_Func_class<bool,CAutoFindFile const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,bool,CAutoFindFile const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
    *(_OWORD *)(v18 + 8) = v25;
    v24 = (unsigned __int64)v18;
    Microsoft::Diagnostics::Utils::DoForEachFileInPattern((__int64)v37, (__int64)v28, (__int64)v22);
    if ( v30 >= 8 )
      operator delete(v28[0]);
    if ( v40 >= 8 )
      operator delete(v39[0]);
    v40 = 7LL;
    v39[2] = 0LL;
    LOWORD(v39[0]) = 0;
    if ( v38 >= 8 )
      operator delete(v37[0]);
    result = 0LL;
  }
  catch ( ... )
  {
    v21 = wil::ResultFromCaughtException(v19);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1B9,
      (__int64)"base\\diagnosis\\diagtrack\\engine\\settingsmanager.cpp",
      (const char *)v21);
    return v21;
  }
  return result;
}
