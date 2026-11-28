/*
 * XREFs of ?CreateActionByName@CoreExtension@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@_N@Z @ 0x1800850C0
 * Callers:
 *     <none>
 * Callees:
 *     _TlgWrite @ 0x180001008 (_TlgWrite.c)
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180005B78 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180005DE0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??$_Resetp@VITrigger@Diagnostics@Microsoft@@@?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@AEAAXPEAVITrigger@Diagnostics@Microsoft@@@Z @ 0x180007C30 (--$_Resetp@VITrigger@Diagnostics@Microsoft@@@-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@.c)
 *     ??0IAction@Diagnostics@Microsoft@@QEAA@_NI@Z @ 0x18005DE80 (--0IAction@Diagnostics@Microsoft@@QEAA@_NI@Z.c)
 *     ??$_Resetp@VCDelayAction@Diagnostics@Microsoft@@@?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@AEAAXPEAVCDelayAction@Diagnostics@Microsoft@@@Z @ 0x1800650D0 (--$_Resetp@VCDelayAction@Diagnostics@Microsoft@@@-$shared_ptr@VIAction@Diagnostics@Microsoft@@@s.c)
 *     ??0CSetRegKeyAction@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x1800A113C (--0CSetRegKeyAction@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 *     ??0CGetWNFStateAction@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x1800A2470 (--0CGetWNFStateAction@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 *     ??0CToggleTraceWithCustomFilterAction@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x1800A8AC4 (--0CToggleTraceWithCustomFilterAction@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 *     ??0CRunExeWithArgsAction@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x1800AD410 (--0CRunExeWithArgsAction@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1800DCF20 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
wchar_t **__fastcall Microsoft::Diagnostics::CoreExtension::CreateActionByName(
        __int64 a1,
        wchar_t **a2,
        const wchar_t *a3,
        char a4)
{
  const wchar_t *v7; // rdx
  const wchar_t *v8; // rcx
  bool v9; // bl
  wchar_t *v10; // rax
  wchar_t *v11; // rbx
  wchar_t *v12; // rsi
  const struct _TlgProvider_t *v13; // rcx
  const GUID *v14; // r9
  const wchar_t *v15; // rdx
  const wchar_t *v16; // rcx
  bool v17; // bl
  wchar_t *v18; // rax
  const struct _TlgProvider_t *v19; // rcx
  const GUID *v20; // r9
  const wchar_t *v21; // rdx
  const wchar_t *v22; // rcx
  bool v23; // bl
  wchar_t *v24; // rax
  const struct _TlgProvider_t *v25; // rcx
  const GUID *v26; // r9
  const wchar_t *v27; // rdx
  const wchar_t *v28; // rcx
  bool v29; // bl
  wchar_t *v30; // rax
  const struct _TlgProvider_t *v31; // rcx
  const GUID *v32; // r9
  const wchar_t *v33; // rdx
  const wchar_t *v34; // rcx
  bool v35; // bl
  wchar_t *v36; // rax
  void (__fastcall ***v37)(_QWORD, __int64); // rax
  const struct _TlgProvider_t *v38; // rcx
  const GUID *v39; // r9
  const wchar_t *v40; // rdx
  const wchar_t *v41; // rcx
  bool v42; // bl
  wchar_t *v43; // rax
  void (__fastcall ***v44)(_QWORD, __int64); // rax
  const struct _TlgProvider_t *v45; // rcx
  const GUID *v46; // r9
  const wchar_t *v47; // rdx
  const wchar_t *v48; // rcx
  bool v49; // bl
  wchar_t *v50; // rcx
  void (__fastcall ***v51)(_QWORD, __int64); // rcx
  const struct _TlgProvider_t *v52; // rcx
  const GUID *v53; // r9
  const wchar_t *v54; // rdx
  const wchar_t *v55; // rcx
  bool v56; // bl
  wchar_t *v57; // rcx
  __int64 v58; // rcx
  const struct _TlgProvider_t *v59; // rcx
  const GUID *v60; // r9
  const wchar_t *v61; // rdx
  const wchar_t *v62; // rcx
  bool v63; // bl
  wchar_t *v64; // rcx
  __int64 v65; // rcx
  const struct _TlgProvider_t *v66; // rcx
  const GUID *v67; // r9
  const wchar_t *v68; // rdx
  const wchar_t *v69; // rcx
  bool v70; // bl
  wchar_t *v71; // rcx
  __int64 v72; // rcx
  const struct _TlgProvider_t *v73; // rcx
  const GUID *v74; // r9
  const wchar_t *v75; // rdx
  const wchar_t *v76; // rcx
  bool v77; // bl
  wchar_t *v78; // rcx
  __int64 v79; // rcx
  const struct _TlgProvider_t *v80; // rcx
  const GUID *v81; // r9
  const wchar_t *v82; // rdx
  const wchar_t *v83; // rcx
  bool v84; // bl
  wchar_t *v85; // rax
  void (__fastcall ***v86)(_QWORD, __int64); // rax
  const struct _TlgProvider_t *v87; // rcx
  const GUID *v88; // r9
  const wchar_t *v89; // rdx
  const wchar_t *v90; // rcx
  bool v91; // bl
  wchar_t *v92; // rcx
  __int64 v93; // rcx
  const struct _TlgProvider_t *v94; // rcx
  const GUID *v95; // r9
  const wchar_t *v96; // rdx
  const wchar_t *v97; // rcx
  bool v98; // bl
  wchar_t *v99; // rcx
  __int64 v100; // rcx
  const struct _TlgProvider_t *v101; // rcx
  const GUID *v102; // r9
  const wchar_t *v103; // rcx
  bool v104; // bl
  wchar_t *v105; // rax
  void (__fastcall ***v106)(_QWORD, __int64); // rax
  const struct _TlgProvider_t *v107; // rcx
  const GUID *v108; // r9
  __int128 v110; // [rsp+38h] [rbp-69h] BYREF
  int v111; // [rsp+48h] [rbp-59h]
  __int64 v112; // [rsp+50h] [rbp-51h]
  wchar_t *String1[2]; // [rsp+58h] [rbp-49h] BYREF
  __int64 v114; // [rsp+68h] [rbp-39h]
  unsigned __int64 v115; // [rsp+70h] [rbp-31h]
  _BYTE v116[32]; // [rsp+78h] [rbp-29h] BYREF
  const char *v117; // [rsp+98h] [rbp-9h]
  __int64 v118; // [rsp+A0h] [rbp-1h]
  wchar_t **v119; // [rsp+A8h] [rbp+7h]
  __int64 v120; // [rsp+B0h] [rbp+Fh]

  v112 = -2LL;
  v111 = 0;
  v110 = 0LL;
  v115 = 7LL;
  v114 = 0LL;
  LOWORD(String1[0]) = 0;
  std::wstring::assign((void **)String1, (char *)L"getfileaction", 0xDuLL);
  if ( *((_QWORD *)a3 + 3) < 8uLL )
    v7 = a3;
  else
    v7 = *(const wchar_t **)a3;
  v8 = (const wchar_t *)String1;
  if ( v115 >= 8 )
    v8 = String1[0];
  v9 = _wcsicmp(v8, v7) == 0;
  if ( v115 >= 8 )
    operator delete(String1[0]);
  if ( v9 )
  {
    if ( a4 )
    {
LABEL_10:
      *a2 = 0LL;
      a2[1] = 0LL;
      std::shared_ptr<Microsoft::Diagnostics::ITrigger>::_Resetp<Microsoft::Diagnostics::ITrigger>(a2);
      goto LABEL_220;
    }
    v10 = (wchar_t *)operator new(0xB0uLL);
    String1[0] = v10;
    if ( v10 )
    {
      *((_BYTE *)v10 + 8) = 0;
      *((_DWORD *)v10 + 3) = 128;
      *((_QWORD *)v10 + 5) = 7LL;
      *((_QWORD *)v10 + 4) = 0LL;
      v10[8] = 0;
      *((_QWORD *)v10 + 6) = 0LL;
      *((_QWORD *)v10 + 7) = 0LL;
      *((_QWORD *)v10 + 10) = 0LL;
      *((_QWORD *)v10 + 11) = 0LL;
      *((_QWORD *)v10 + 15) = 7LL;
      *((_QWORD *)v10 + 14) = 0LL;
      v10[48] = 0;
      *((_BYTE *)v10 + 128) = 0;
      *(_QWORD *)v10 = &Microsoft::Diagnostics::CGetFileAction::`vftable';
      *((_QWORD *)v10 + 20) = 7LL;
      *((_QWORD *)v10 + 19) = 0LL;
      v10[68] = 0;
      *((_BYTE *)v10 + 168) = 0;
    }
    else
    {
      v10 = 0LL;
    }
    *(_OWORD *)String1 = 0LL;
    std::shared_ptr<Microsoft::Diagnostics::IAction>::_Resetp<Microsoft::Diagnostics::CDelayAction>(
      String1,
      (void (__fastcall ***)(_QWORD, __int64))v10);
    v11 = String1[1];
    String1[1] = 0LL;
    *((_QWORD *)&v110 + 1) = v11;
    v12 = String1[0];
    String1[0] = 0LL;
    *(_QWORD *)&v110 = v12;
    std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(String1);
    if ( (unsigned int)dword_180143610 > 4
      && (qword_180143620 & 0x100000) != 0
      && (TraceLoggingHProvider)((unsigned __int64)hProvider & 0x100000) == hProvider )
    {
      v117 = "GetFileAction";
      v118 = 14LL;
      LODWORD(String1[0]) = 1;
      v119 = String1;
      v120 = 4LL;
      TlgWrite(v13, &unk_1801128D4, (LPCGUID)0x100000, v14, 4u, (EVENT_DATA_DESCRIPTOR *)v116);
    }
  }
  else
  {
    v115 = 7LL;
    v114 = 0LL;
    LOWORD(String1[0]) = 0;
    std::wstring::assign((void **)String1, (char *)L"getmemoryinfoaction", 0x13uLL);
    if ( *((_QWORD *)a3 + 3) < 8uLL )
      v15 = a3;
    else
      v15 = *(const wchar_t **)a3;
    v16 = (const wchar_t *)String1;
    if ( v115 >= 8 )
      v16 = String1[0];
    v17 = _wcsicmp(v16, v15) == 0;
    if ( v115 >= 8 )
      operator delete(String1[0]);
    if ( v17 )
    {
      if ( a4 )
        goto LABEL_10;
      v18 = (wchar_t *)operator new(0xD0uLL);
      String1[0] = v18;
      if ( v18 )
      {
        *((_BYTE *)v18 + 8) = 0;
        *((_DWORD *)v18 + 3) = 128;
        *((_QWORD *)v18 + 5) = 7LL;
        *((_QWORD *)v18 + 4) = 0LL;
        v18[8] = 0;
        *((_QWORD *)v18 + 6) = 0LL;
        *((_QWORD *)v18 + 7) = 0LL;
        *((_QWORD *)v18 + 10) = 0LL;
        *((_QWORD *)v18 + 11) = 0LL;
        *((_QWORD *)v18 + 15) = 7LL;
        *((_QWORD *)v18 + 14) = 0LL;
        v18[48] = 0;
        *((_BYTE *)v18 + 128) = 0;
        *(_QWORD *)v18 = &Microsoft::Diagnostics::CGetMemoryInfoAction::`vftable';
        *((_QWORD *)v18 + 20) = 7LL;
        *((_QWORD *)v18 + 19) = 0LL;
        v18[68] = 0;
        *((_QWORD *)v18 + 24) = 7LL;
        *((_QWORD *)v18 + 23) = 0LL;
        v18[84] = 0;
        *((_BYTE *)v18 + 200) = 0;
      }
      else
      {
        v18 = 0LL;
      }
      *(_OWORD *)String1 = 0LL;
      std::shared_ptr<Microsoft::Diagnostics::IAction>::_Resetp<Microsoft::Diagnostics::CDelayAction>(
        String1,
        (void (__fastcall ***)(_QWORD, __int64))v18);
      v11 = String1[1];
      String1[1] = 0LL;
      *((_QWORD *)&v110 + 1) = v11;
      v12 = String1[0];
      String1[0] = 0LL;
      *(_QWORD *)&v110 = v12;
      std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(String1);
      if ( (unsigned int)dword_180143610 > 4
        && (qword_180143620 & 0x100000) != 0
        && (TraceLoggingHProvider)((unsigned __int64)hProvider & 0x100000) == hProvider )
      {
        v117 = "GetMemoryInfoAction";
        v118 = 20LL;
        LODWORD(String1[0]) = 1;
        v119 = String1;
        v120 = 4LL;
        TlgWrite(v19, &unk_1801128D4, (LPCGUID)0x100000, v20, 4u, (EVENT_DATA_DESCRIPTOR *)v116);
      }
    }
    else
    {
      v115 = 7LL;
      v114 = 0LL;
      LOWORD(String1[0]) = 0;
      std::wstring::assign((void **)String1, (char *)L"getprocessdumpaction", 0x14uLL);
      if ( *((_QWORD *)a3 + 3) < 8uLL )
        v21 = a3;
      else
        v21 = *(const wchar_t **)a3;
      v22 = (const wchar_t *)String1;
      if ( v115 >= 8 )
        v22 = String1[0];
      v23 = _wcsicmp(v22, v21) == 0;
      if ( v115 >= 8 )
        operator delete(String1[0]);
      if ( v23 )
      {
        if ( a4 )
          goto LABEL_10;
        v24 = (wchar_t *)operator new(0xD0uLL);
        String1[0] = v24;
        if ( v24 )
        {
          *((_BYTE *)v24 + 8) = 0;
          *((_DWORD *)v24 + 3) = 128;
          *((_QWORD *)v24 + 5) = 7LL;
          *((_QWORD *)v24 + 4) = 0LL;
          v24[8] = 0;
          *((_QWORD *)v24 + 6) = 0LL;
          *((_QWORD *)v24 + 7) = 0LL;
          *((_QWORD *)v24 + 10) = 0LL;
          *((_QWORD *)v24 + 11) = 0LL;
          *((_QWORD *)v24 + 15) = 7LL;
          *((_QWORD *)v24 + 14) = 0LL;
          v24[48] = 0;
          *((_BYTE *)v24 + 128) = 0;
          *(_QWORD *)v24 = &Microsoft::Diagnostics::CGetProcessDumpAction::`vftable';
          *((_QWORD *)v24 + 20) = 7LL;
          *((_QWORD *)v24 + 19) = 0LL;
          v24[68] = 0;
          *((_QWORD *)v24 + 24) = 7LL;
          *((_QWORD *)v24 + 23) = 0LL;
          v24[84] = 0;
          *((_DWORD *)v24 + 50) = 0;
        }
        else
        {
          v24 = 0LL;
        }
        *(_OWORD *)String1 = 0LL;
        std::shared_ptr<Microsoft::Diagnostics::IAction>::_Resetp<Microsoft::Diagnostics::CDelayAction>(
          String1,
          (void (__fastcall ***)(_QWORD, __int64))v24);
        v11 = String1[1];
        String1[1] = 0LL;
        *((_QWORD *)&v110 + 1) = v11;
        v12 = String1[0];
        String1[0] = 0LL;
        *(_QWORD *)&v110 = v12;
        std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(String1);
        if ( (unsigned int)dword_180143610 > 4
          && (qword_180143620 & 0x1000000) != 0
          && (TraceLoggingHProvider)((unsigned int)hProvider & 0x1000000) == hProvider )
        {
          v117 = "GetProcessDumpAction";
          v118 = 21LL;
          LODWORD(String1[0]) = 1;
          v119 = String1;
          v120 = 4LL;
          TlgWrite(v25, &unk_180112892, (LPCGUID)0x1000000, v26, 4u, (EVENT_DATA_DESCRIPTOR *)v116);
        }
      }
      else
      {
        v115 = 7LL;
        v114 = 0LL;
        LOWORD(String1[0]) = 0;
        std::wstring::assign((void **)String1, (char *)L"getregkeyaction", 0xFuLL);
        if ( *((_QWORD *)a3 + 3) < 8uLL )
          v27 = a3;
        else
          v27 = *(const wchar_t **)a3;
        v28 = (const wchar_t *)String1;
        if ( v115 >= 8 )
          v28 = String1[0];
        v29 = _wcsicmp(v28, v27) == 0;
        if ( v115 >= 8 )
          operator delete(String1[0]);
        if ( v29 )
        {
          if ( a4 )
            goto LABEL_10;
          v30 = (wchar_t *)operator new(0xD0uLL);
          String1[0] = v30;
          if ( v30 )
          {
            *((_BYTE *)v30 + 8) = 0;
            *((_DWORD *)v30 + 3) = 128;
            *((_QWORD *)v30 + 5) = 7LL;
            *((_QWORD *)v30 + 4) = 0LL;
            v30[8] = 0;
            *((_QWORD *)v30 + 6) = 0LL;
            *((_QWORD *)v30 + 7) = 0LL;
            *((_QWORD *)v30 + 10) = 0LL;
            *((_QWORD *)v30 + 11) = 0LL;
            *((_QWORD *)v30 + 15) = 7LL;
            *((_QWORD *)v30 + 14) = 0LL;
            v30[48] = 0;
            *((_BYTE *)v30 + 128) = 0;
            *(_QWORD *)v30 = &Microsoft::Diagnostics::CGetRegKeyAction::`vftable';
            *((_QWORD *)v30 + 20) = 7LL;
            *((_QWORD *)v30 + 19) = 0LL;
            v30[68] = 0;
            *((_QWORD *)v30 + 24) = 7LL;
            *((_QWORD *)v30 + 23) = 0LL;
            v30[84] = 0;
          }
          else
          {
            v30 = 0LL;
          }
          *(_OWORD *)String1 = 0LL;
          std::shared_ptr<Microsoft::Diagnostics::IAction>::_Resetp<Microsoft::Diagnostics::CDelayAction>(
            String1,
            (void (__fastcall ***)(_QWORD, __int64))v30);
          v11 = String1[1];
          String1[1] = 0LL;
          *((_QWORD *)&v110 + 1) = v11;
          v12 = String1[0];
          String1[0] = 0LL;
          *(_QWORD *)&v110 = v12;
          std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(String1);
          if ( (unsigned int)dword_180143610 > 4
            && (qword_180143620 & 0x100000) != 0
            && (TraceLoggingHProvider)((unsigned __int64)hProvider & 0x100000) == hProvider )
          {
            v117 = "GetRegKeyAction";
            v118 = 16LL;
            LODWORD(String1[0]) = 1;
            v119 = String1;
            v120 = 4LL;
            TlgWrite(v31, &unk_1801128D4, (LPCGUID)0x100000, v32, 4u, (EVENT_DATA_DESCRIPTOR *)v116);
          }
        }
        else
        {
          v115 = 7LL;
          v114 = 0LL;
          LOWORD(String1[0]) = 0;
          std::wstring::assign((void **)String1, (char *)L"setregkeyaction", 0xFuLL);
          if ( *((_QWORD *)a3 + 3) < 8uLL )
            v33 = a3;
          else
            v33 = *(const wchar_t **)a3;
          v34 = (const wchar_t *)String1;
          if ( v115 >= 8 )
            v34 = String1[0];
          v35 = _wcsicmp(v34, v33) == 0;
          std::wstring::_Tidy((void **)String1, 1, 0LL);
          if ( v35 )
          {
            v36 = (wchar_t *)operator new(0xE8uLL);
            String1[0] = v36;
            if ( v36 )
              v37 = (void (__fastcall ***)(_QWORD, __int64))Microsoft::Diagnostics::CSetRegKeyAction::CSetRegKeyAction(
                                                              (Microsoft::Diagnostics::CSetRegKeyAction *)v36,
                                                              a4);
            else
              v37 = 0LL;
            *(_OWORD *)String1 = 0LL;
            std::shared_ptr<Microsoft::Diagnostics::IAction>::_Resetp<Microsoft::Diagnostics::CDelayAction>(
              String1,
              v37);
            v11 = String1[1];
            String1[1] = 0LL;
            *((_QWORD *)&v110 + 1) = v11;
            v12 = String1[0];
            String1[0] = 0LL;
            *(_QWORD *)&v110 = v12;
            std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(String1);
            if ( (unsigned int)dword_180143610 > 4
              && (qword_180143620 & 0x1000000) != 0
              && (TraceLoggingHProvider)((unsigned int)hProvider & 0x1000000) == hProvider )
            {
              v117 = "SetRegKeyAction";
              v118 = 16LL;
              LODWORD(String1[0]) = 1;
              v119 = String1;
              v120 = 4LL;
              TlgWrite(v38, &unk_180112892, (LPCGUID)0x1000000, v39, 4u, (EVENT_DATA_DESCRIPTOR *)v116);
            }
          }
          else
          {
            v115 = 7LL;
            v114 = 0LL;
            LOWORD(String1[0]) = 0;
            std::wstring::assign((void **)String1, (char *)L"getwnfstateaction", 0x11uLL);
            if ( *((_QWORD *)a3 + 3) < 8uLL )
              v40 = a3;
            else
              v40 = *(const wchar_t **)a3;
            v41 = (const wchar_t *)String1;
            if ( v115 >= 8 )
              v41 = String1[0];
            v42 = _wcsicmp(v41, v40) == 0;
            std::wstring::_Tidy((void **)String1, 1, 0LL);
            if ( v42 )
            {
              if ( a4 )
                goto LABEL_10;
              v43 = (wchar_t *)operator new(0xE0uLL);
              String1[0] = v43;
              if ( v43 )
                v44 = (void (__fastcall ***)(_QWORD, __int64))Microsoft::Diagnostics::CGetWNFStateAction::CGetWNFStateAction(
                                                                (Microsoft::Diagnostics::CGetWNFStateAction *)v43,
                                                                0);
              else
                v44 = 0LL;
              *(_OWORD *)String1 = 0LL;
              std::shared_ptr<Microsoft::Diagnostics::IAction>::_Resetp<Microsoft::Diagnostics::CDelayAction>(
                String1,
                v44);
              v11 = String1[1];
              String1[1] = 0LL;
              *((_QWORD *)&v110 + 1) = v11;
              v12 = String1[0];
              String1[0] = 0LL;
              *(_QWORD *)&v110 = v12;
              std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(String1);
              if ( (unsigned int)dword_180143610 > 4
                && (qword_180143620 & 0x100000) != 0
                && (TraceLoggingHProvider)((unsigned __int64)hProvider & 0x100000) == hProvider )
              {
                v117 = "GetWNFStateAction";
                v118 = 18LL;
                LODWORD(String1[0]) = 1;
                v119 = String1;
                v120 = 4LL;
                TlgWrite(v45, &unk_1801128D4, (LPCGUID)0x100000, v46, 4u, (EVENT_DATA_DESCRIPTOR *)v116);
              }
            }
            else
            {
              std::wstring::wstring((__int64)String1, (char *)L"snapalwaysontraceaction");
              if ( *((_QWORD *)a3 + 3) < 8uLL )
                v47 = a3;
              else
                v47 = *(const wchar_t **)a3;
              v48 = (const wchar_t *)String1;
              if ( v115 >= 8 )
                v48 = String1[0];
              v49 = _wcsicmp(v48, v47) == 0;
              std::wstring::_Tidy((void **)String1, 1, 0LL);
              if ( v49 )
              {
                if ( a4 )
                  goto LABEL_10;
                v50 = (wchar_t *)operator new(0x88uLL);
                String1[0] = v50;
                if ( v50 )
                {
                  Microsoft::Diagnostics::IAction::IAction((Microsoft::Diagnostics::IAction *)v50, 0, 64);
                  *v51 = (void (__fastcall **)(_QWORD, __int64))&Microsoft::Diagnostics::CSnapAlwaysOnTraceAction::`vftable';
                }
                else
                {
                  v51 = 0LL;
                }
                *(_OWORD *)String1 = 0LL;
                std::shared_ptr<Microsoft::Diagnostics::IAction>::_Resetp<Microsoft::Diagnostics::CDelayAction>(
                  String1,
                  v51);
                v11 = String1[1];
                String1[1] = 0LL;
                *((_QWORD *)&v110 + 1) = v11;
                v12 = String1[0];
                String1[0] = 0LL;
                *(_QWORD *)&v110 = v12;
                std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(String1);
                if ( (unsigned int)dword_180143610 > 4
                  && (qword_180143620 & 0x100000) != 0
                  && (TraceLoggingHProvider)((unsigned __int64)hProvider & 0x100000) == hProvider )
                {
                  v117 = "SnapAlwaysOnTraceAction";
                  v118 = 24LL;
                  LODWORD(String1[0]) = 1;
                  v119 = String1;
                  v120 = 4LL;
                  TlgWrite(v52, &unk_1801128D4, (LPCGUID)0x100000, v53, 4u, (EVENT_DATA_DESCRIPTOR *)v116);
                }
              }
              else
              {
                std::wstring::wstring((__int64)String1, (char *)L"snaptraceaction");
                if ( *((_QWORD *)a3 + 3) < 8uLL )
                  v54 = a3;
                else
                  v54 = *(const wchar_t **)a3;
                v55 = (const wchar_t *)String1;
                if ( v115 >= 8 )
                  v55 = String1[0];
                v56 = _wcsicmp(v55, v54) == 0;
                std::wstring::_Tidy((void **)String1, 1, 0LL);
                if ( v56 )
                {
                  if ( a4 )
                    goto LABEL_10;
                  v57 = (wchar_t *)operator new(0x98uLL);
                  String1[0] = v57;
                  if ( v57 )
                  {
                    Microsoft::Diagnostics::IAction::IAction((Microsoft::Diagnostics::IAction *)v57, 0, 64);
                    *(_QWORD *)v58 = &Microsoft::Diagnostics::CSnapTraceAction::`vftable';
                    *(_QWORD *)(v58 + 136) = 0LL;
                    *(_WORD *)(v58 + 144) = 0;
                  }
                  else
                  {
                    v58 = 0LL;
                  }
                  *(_OWORD *)String1 = 0LL;
                  std::shared_ptr<Microsoft::Diagnostics::IAction>::_Resetp<Microsoft::Diagnostics::CDelayAction>(
                    String1,
                    (void (__fastcall ***)(_QWORD, __int64))v58);
                  v11 = String1[1];
                  String1[1] = 0LL;
                  *((_QWORD *)&v110 + 1) = v11;
                  v12 = String1[0];
                  String1[0] = 0LL;
                  *(_QWORD *)&v110 = v12;
                  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(String1);
                  if ( (unsigned int)dword_180143610 > 4
                    && (qword_180143620 & 0x100000) != 0
                    && (TraceLoggingHProvider)((unsigned __int64)hProvider & 0x100000) == hProvider )
                  {
                    v117 = "SnapTraceAction";
                    v118 = 16LL;
                    LODWORD(String1[0]) = 1;
                    v119 = String1;
                    v120 = 4LL;
                    TlgWrite(v59, &unk_1801128D4, (LPCGUID)0x100000, v60, 4u, (EVENT_DATA_DESCRIPTOR *)v116);
                  }
                }
                else
                {
                  std::wstring::wstring((__int64)String1, (char *)L"starttraceaction");
                  if ( *((_QWORD *)a3 + 3) < 8uLL )
                    v61 = a3;
                  else
                    v61 = *(const wchar_t **)a3;
                  v62 = (const wchar_t *)String1;
                  if ( v115 >= 8 )
                    v62 = String1[0];
                  v63 = _wcsicmp(v62, v61) == 0;
                  std::wstring::_Tidy((void **)String1, 1, 0LL);
                  if ( v63 )
                  {
                    v64 = (wchar_t *)operator new(0xA0uLL);
                    String1[0] = v64;
                    if ( v64 )
                    {
                      Microsoft::Diagnostics::IAction::IAction((Microsoft::Diagnostics::IAction *)v64, a4, 64);
                      *(_QWORD *)v65 = &Microsoft::Diagnostics::CStartTraceAction::`vftable';
                      *(_QWORD *)(v65 + 136) = 0LL;
                      *(_QWORD *)(v65 + 144) = 0LL;
                      *(_BYTE *)(v65 + 152) = 0;
                    }
                    else
                    {
                      v65 = 0LL;
                    }
                    *(_OWORD *)String1 = 0LL;
                    std::shared_ptr<Microsoft::Diagnostics::IAction>::_Resetp<Microsoft::Diagnostics::CDelayAction>(
                      String1,
                      (void (__fastcall ***)(_QWORD, __int64))v65);
                    v11 = String1[1];
                    String1[1] = 0LL;
                    *((_QWORD *)&v110 + 1) = v11;
                    v12 = String1[0];
                    String1[0] = 0LL;
                    *(_QWORD *)&v110 = v12;
                    std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(String1);
                    if ( (unsigned int)dword_180143610 > 4
                      && (qword_180143620 & 0x100000) != 0
                      && (TraceLoggingHProvider)((unsigned __int64)hProvider & 0x100000) == hProvider )
                    {
                      v117 = "StartTraceAction";
                      v118 = 17LL;
                      LODWORD(String1[0]) = 1;
                      v119 = String1;
                      v120 = 4LL;
                      TlgWrite(v66, &unk_1801128D4, (LPCGUID)0x100000, v67, 4u, (EVENT_DATA_DESCRIPTOR *)v116);
                    }
                  }
                  else
                  {
                    std::wstring::wstring((__int64)String1, (char *)L"stoptraceaction");
                    if ( *((_QWORD *)a3 + 3) < 8uLL )
                      v68 = a3;
                    else
                      v68 = *(const wchar_t **)a3;
                    v69 = (const wchar_t *)String1;
                    if ( v115 >= 8 )
                      v69 = String1[0];
                    v70 = _wcsicmp(v69, v68) == 0;
                    std::wstring::_Tidy((void **)String1, 1, 0LL);
                    if ( v70 )
                    {
                      if ( a4 )
                        goto LABEL_10;
                      v71 = (wchar_t *)operator new(0xA0uLL);
                      String1[0] = v71;
                      if ( v71 )
                      {
                        Microsoft::Diagnostics::IAction::IAction((Microsoft::Diagnostics::IAction *)v71, 0, 64);
                        *(_QWORD *)v72 = &Microsoft::Diagnostics::CStopTraceAction::`vftable';
                        *(GUID *)(v72 + 136) = GUID_NULL;
                        *(_QWORD *)(v72 + 152) = 0LL;
                      }
                      else
                      {
                        v72 = 0LL;
                      }
                      *(_OWORD *)String1 = 0LL;
                      std::shared_ptr<Microsoft::Diagnostics::IAction>::_Resetp<Microsoft::Diagnostics::CDelayAction>(
                        String1,
                        (void (__fastcall ***)(_QWORD, __int64))v72);
                      v11 = String1[1];
                      String1[1] = 0LL;
                      *((_QWORD *)&v110 + 1) = v11;
                      v12 = String1[0];
                      String1[0] = 0LL;
                      *(_QWORD *)&v110 = v12;
                      std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(String1);
                      if ( (unsigned int)dword_180143610 > 4
                        && (qword_180143620 & 0x100000) != 0
                        && (TraceLoggingHProvider)((unsigned __int64)hProvider & 0x100000) == hProvider )
                      {
                        v117 = "StopTraceAction";
                        v118 = 16LL;
                        LODWORD(String1[0]) = 1;
                        v119 = String1;
                        v120 = 4LL;
                        TlgWrite(v73, &unk_1801128D4, (LPCGUID)0x100000, v74, 4u, (EVENT_DATA_DESCRIPTOR *)v116);
                      }
                    }
                    else
                    {
                      std::wstring::wstring((__int64)String1, (char *)L"toggletraceaction");
                      if ( *((_QWORD *)a3 + 3) < 8uLL )
                        v75 = a3;
                      else
                        v75 = *(const wchar_t **)a3;
                      v76 = (const wchar_t *)String1;
                      if ( v115 >= 8 )
                        v76 = String1[0];
                      v77 = _wcsicmp(v76, v75) == 0;
                      std::wstring::_Tidy((void **)String1, 1, 0LL);
                      if ( v77 )
                      {
                        if ( a4 )
                          goto LABEL_10;
                        v78 = (wchar_t *)operator new(0xB0uLL);
                        String1[0] = v78;
                        if ( v78 )
                        {
                          Microsoft::Diagnostics::IAction::IAction((Microsoft::Diagnostics::IAction *)v78, 0, 64);
                          *(_QWORD *)v79 = &Microsoft::Diagnostics::CToggleTraceAction::`vftable';
                          *(GUID *)(v79 + 136) = GUID_NULL;
                          *(_DWORD *)(v79 + 152) = 0;
                          *(_QWORD *)(v79 + 160) = 0LL;
                          *(_DWORD *)(v79 + 168) = 0;
                          *(_WORD *)(v79 + 172) = 0;
                        }
                        else
                        {
                          v79 = 0LL;
                        }
                        *(_OWORD *)String1 = 0LL;
                        std::shared_ptr<Microsoft::Diagnostics::IAction>::_Resetp<Microsoft::Diagnostics::CDelayAction>(
                          String1,
                          (void (__fastcall ***)(_QWORD, __int64))v79);
                        v11 = String1[1];
                        String1[1] = 0LL;
                        *((_QWORD *)&v110 + 1) = v11;
                        v12 = String1[0];
                        String1[0] = 0LL;
                        *(_QWORD *)&v110 = v12;
                        std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(String1);
                        if ( (unsigned int)dword_180143610 > 4
                          && (qword_180143620 & 0x100000) != 0
                          && (TraceLoggingHProvider)((unsigned __int64)hProvider & 0x100000) == hProvider )
                        {
                          v117 = "ToggleTraceAction";
                          v118 = 18LL;
                          LODWORD(String1[0]) = 1;
                          v119 = String1;
                          v120 = 4LL;
                          TlgWrite(v80, &unk_1801128D4, (LPCGUID)0x100000, v81, 4u, (EVENT_DATA_DESCRIPTOR *)v116);
                        }
                      }
                      else
                      {
                        std::wstring::wstring((__int64)String1, (char *)L"toggletracewithcustomfilteraction");
                        if ( *((_QWORD *)a3 + 3) < 8uLL )
                          v82 = a3;
                        else
                          v82 = *(const wchar_t **)a3;
                        v83 = (const wchar_t *)String1;
                        if ( v115 >= 8 )
                          v83 = String1[0];
                        v84 = _wcsicmp(v83, v82) == 0;
                        std::wstring::_Tidy((void **)String1, 1, 0LL);
                        if ( v84 )
                        {
                          if ( a4 )
                            goto LABEL_10;
                          v85 = (wchar_t *)operator new(0x110uLL);
                          String1[0] = v85;
                          if ( v85 )
                            v86 = (void (__fastcall ***)(_QWORD, __int64))Microsoft::Diagnostics::CToggleTraceWithCustomFilterAction::CToggleTraceWithCustomFilterAction(
                                                                            (Microsoft::Diagnostics::CToggleTraceWithCustomFilterAction *)v85,
                                                                            0);
                          else
                            v86 = 0LL;
                          *(_OWORD *)String1 = 0LL;
                          std::shared_ptr<Microsoft::Diagnostics::IAction>::_Resetp<Microsoft::Diagnostics::CDelayAction>(
                            String1,
                            v86);
                          v11 = String1[1];
                          String1[1] = 0LL;
                          *((_QWORD *)&v110 + 1) = v11;
                          v12 = String1[0];
                          String1[0] = 0LL;
                          *(_QWORD *)&v110 = v12;
                          std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(String1);
                          if ( (unsigned int)dword_180143610 > 4
                            && (qword_180143620 & 0x100000) != 0
                            && (TraceLoggingHProvider)((unsigned __int64)hProvider & 0x100000) == hProvider )
                          {
                            v117 = "ToggleTraceWithCustomFilterAction";
                            v118 = 34LL;
                            LODWORD(String1[0]) = 1;
                            v119 = String1;
                            v120 = 4LL;
                            TlgWrite(v87, &unk_1801128D4, (LPCGUID)0x100000, v88, 4u, (EVENT_DATA_DESCRIPTOR *)v116);
                          }
                        }
                        else
                        {
                          std::wstring::wstring((__int64)String1, (char *)L"delayaction");
                          if ( *((_QWORD *)a3 + 3) < 8uLL )
                            v89 = a3;
                          else
                            v89 = *(const wchar_t **)a3;
                          v90 = (const wchar_t *)String1;
                          if ( v115 >= 8 )
                            v90 = String1[0];
                          v91 = _wcsicmp(v90, v89) == 0;
                          std::wstring::_Tidy((void **)String1, 1, 0LL);
                          if ( v91 )
                          {
                            v92 = (wchar_t *)operator new(0xA8uLL);
                            String1[0] = v92;
                            if ( v92 )
                            {
                              Microsoft::Diagnostics::IAction::IAction((Microsoft::Diagnostics::IAction *)v92, a4, 128);
                              *(_QWORD *)v93 = &Microsoft::Diagnostics::CDelayAction::`vftable';
                              *(_QWORD *)(v93 + 136) = 0LL;
                              *(_QWORD *)(v93 + 144) = 0LL;
                              *(_QWORD *)(v93 + 152) = 0LL;
                              *(_WORD *)(v93 + 160) = 0;
                            }
                            else
                            {
                              v93 = 0LL;
                            }
                            *(_OWORD *)String1 = 0LL;
                            std::shared_ptr<Microsoft::Diagnostics::IAction>::_Resetp<Microsoft::Diagnostics::CDelayAction>(
                              String1,
                              (void (__fastcall ***)(_QWORD, __int64))v93);
                            v11 = String1[1];
                            String1[1] = 0LL;
                            *((_QWORD *)&v110 + 1) = v11;
                            v12 = String1[0];
                            String1[0] = 0LL;
                            *(_QWORD *)&v110 = v12;
                            std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(String1);
                            if ( (unsigned int)dword_180143610 > 4
                              && (qword_180143620 & 0x100000) != 0
                              && (TraceLoggingHProvider)((unsigned __int64)hProvider & 0x100000) == hProvider )
                            {
                              v117 = "DelayAction";
                              v118 = 12LL;
                              LODWORD(String1[0]) = 1;
                              v119 = String1;
                              v120 = 4LL;
                              TlgWrite(v94, &unk_1801128D4, (LPCGUID)0x100000, v95, 4u, (EVENT_DATA_DESCRIPTOR *)v116);
                            }
                          }
                          else
                          {
                            std::wstring::wstring((__int64)String1, (char *)L"radaraction");
                            if ( *((_QWORD *)a3 + 3) < 8uLL )
                              v96 = a3;
                            else
                              v96 = *(const wchar_t **)a3;
                            v97 = (const wchar_t *)String1;
                            if ( v115 >= 8 )
                              v97 = String1[0];
                            v98 = _wcsicmp(v97, v96) == 0;
                            std::wstring::_Tidy((void **)String1, 1, 0LL);
                            if ( v98 )
                            {
                              if ( a4 )
                                goto LABEL_10;
                              v99 = (wchar_t *)operator new(0xB8uLL);
                              String1[0] = v99;
                              if ( v99 )
                              {
                                Microsoft::Diagnostics::IAction::IAction((Microsoft::Diagnostics::IAction *)v99, 0, 128);
                                *(_QWORD *)v100 = &Microsoft::Diagnostics::CRADARAction::`vftable';
                                *(_QWORD *)(v100 + 160) = 7LL;
                                *(_QWORD *)(v100 + 152) = 0LL;
                                *(_WORD *)(v100 + 136) = 0;
                                *(_QWORD *)(v100 + 168) = 0LL;
                                *(_BYTE *)(v100 + 176) = 0;
                              }
                              else
                              {
                                v100 = 0LL;
                              }
                              *(_OWORD *)String1 = 0LL;
                              std::shared_ptr<Microsoft::Diagnostics::IAction>::_Resetp<Microsoft::Diagnostics::CDelayAction>(
                                String1,
                                (void (__fastcall ***)(_QWORD, __int64))v100);
                              v11 = String1[1];
                              String1[1] = 0LL;
                              *((_QWORD *)&v110 + 1) = v11;
                              v12 = String1[0];
                              String1[0] = 0LL;
                              *(_QWORD *)&v110 = v12;
                              std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(String1);
                              if ( (unsigned int)dword_180143610 > 4
                                && (qword_180143620 & 0x100000) != 0
                                && (TraceLoggingHProvider)((unsigned __int64)hProvider & 0x100000) == hProvider )
                              {
                                v117 = "RADARAction";
                                v118 = 12LL;
                                LODWORD(String1[0]) = 1;
                                v119 = String1;
                                v120 = 4LL;
                                TlgWrite(
                                  v101,
                                  &unk_1801128D4,
                                  (LPCGUID)0x100000,
                                  v102,
                                  4u,
                                  (EVENT_DATA_DESCRIPTOR *)v116);
                              }
                            }
                            else
                            {
                              std::wstring::wstring((__int64)String1, (char *)L"runexewithargsaction");
                              if ( *((_QWORD *)a3 + 3) >= 8uLL )
                                a3 = *(const wchar_t **)a3;
                              v103 = (const wchar_t *)String1;
                              if ( v115 >= 8 )
                                v103 = String1[0];
                              v104 = _wcsicmp(v103, a3) == 0;
                              std::wstring::_Tidy((void **)String1, 1, 0LL);
                              if ( v104 )
                              {
                                if ( a4 )
                                  goto LABEL_10;
                                v105 = (wchar_t *)operator new(0xD0uLL);
                                String1[0] = v105;
                                if ( v105 )
                                  v106 = (void (__fastcall ***)(_QWORD, __int64))Microsoft::Diagnostics::CRunExeWithArgsAction::CRunExeWithArgsAction(
                                                                                   (Microsoft::Diagnostics::CRunExeWithArgsAction *)v105,
                                                                                   0);
                                else
                                  v106 = 0LL;
                                *(_OWORD *)String1 = 0LL;
                                std::shared_ptr<Microsoft::Diagnostics::IAction>::_Resetp<Microsoft::Diagnostics::CDelayAction>(
                                  String1,
                                  v106);
                                v11 = String1[1];
                                String1[1] = 0LL;
                                *((_QWORD *)&v110 + 1) = v11;
                                v12 = String1[0];
                                String1[0] = 0LL;
                                *(_QWORD *)&v110 = v12;
                                std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(String1);
                                if ( (unsigned int)dword_180143610 > 4
                                  && (qword_180143620 & 0x1000000) != 0
                                  && (TraceLoggingHProvider)((unsigned int)hProvider & 0x1000000) == hProvider )
                                {
                                  v117 = "RunExeWithArgsAction";
                                  v118 = 21LL;
                                  LODWORD(String1[0]) = 1;
                                  v119 = String1;
                                  v120 = 4LL;
                                  TlgWrite(
                                    v107,
                                    &unk_180112892,
                                    (LPCGUID)0x1000000,
                                    v108,
                                    4u,
                                    (EVENT_DATA_DESCRIPTOR *)v116);
                                }
                              }
                              else
                              {
                                v11 = (wchar_t *)*((_QWORD *)&v110 + 1);
                                v12 = (wchar_t *)v110;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  *a2 = 0LL;
  a2[1] = 0LL;
  if ( a2 != (wchar_t **)&v110 )
  {
    a2[1] = v11;
    *((_QWORD *)&v110 + 1) = 0LL;
    *a2 = v12;
    *(_QWORD *)&v110 = 0LL;
  }
LABEL_220:
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v110);
  return a2;
}
