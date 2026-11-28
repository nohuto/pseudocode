/*
 * XREFs of ?CreateMetadataByName@CoreExtension@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x180087020
 * Callers:
 *     <none>
 * Callees:
 *     _TlgWrite @ 0x180001008 (_TlgWrite.c)
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ??$_Resetp@VCDelayAction@Diagnostics@Microsoft@@@?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@AEAAXPEAVCDelayAction@Diagnostics@Microsoft@@@Z @ 0x1800650D0 (--$_Resetp@VCDelayAction@Diagnostics@Microsoft@@@-$shared_ptr@VIAction@Diagnostics@Microsoft@@@s.c)
 *     ??0CAppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180092C88 (--0CAppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Update@CLastBootTimeMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800BBFA0 (-Update@CLastBootTimeMetadata@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?Update@CIsACOnMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800BC130 (-Update@CIsACOnMetadata@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?Update@CIsEscalationInProgressMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800BC280 (-Update@CIsEscalationInProgressMetadata@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?Update@CIsKernelDebuggerPresentMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800BC3E0 (-Update@CIsKernelDebuggerPresentMetadata@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ??0CLastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800BC4B0 (--0CLastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CBuildStringMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800BC89C (--0CBuildStringMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800DCF20 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=8
_QWORD *__fastcall Microsoft::Diagnostics::CoreExtension::CreateMetadataByName(
        __int64 a1,
        _QWORD *a2,
        const wchar_t *a3)
{
  const wchar_t *v5; // rdx
  const wchar_t *v6; // rcx
  bool v7; // si
  void (__fastcall ***v8)(_QWORD, __int64); // rax
  void (__fastcall ***v9)(_QWORD, __int64); // rbx
  __int64 v10; // rcx
  __int64 v11; // rcx
  const struct _TlgProvider_t *v12; // rcx
  const GUID *v13; // r9
  EVENT_DATA_DESCRIPTOR *pData; // rax
  const wchar_t *v15; // rdx
  const wchar_t *v16; // rcx
  bool v17; // si
  void (__fastcall ***v18)(_QWORD, __int64); // rax
  void (__fastcall ***v19)(_QWORD, __int64); // rbx
  __int64 v20; // rcx
  __int64 v21; // rcx
  const wchar_t *v22; // rdx
  const wchar_t *v23; // rcx
  bool v24; // si
  void (__fastcall ***v25)(_QWORD, __int64); // rax
  void (__fastcall ***v26)(_QWORD, __int64); // rbx
  __int64 v27; // rcx
  __int64 v28; // rcx
  const wchar_t *v29; // rdx
  const wchar_t *v30; // rcx
  bool v31; // r14
  void (__fastcall ***v32)(_QWORD, __int64); // rax
  void (__fastcall ***v33)(_QWORD, __int64); // rbx
  __int64 v34; // rcx
  __int64 v35; // rcx
  const wchar_t *v36; // rdx
  const wchar_t *v37; // rcx
  bool v38; // r14
  Microsoft::Diagnostics::CLastPowerSourceChangeTimeMetadata *v39; // rax
  void (__fastcall ***v40)(_QWORD, __int64); // rax
  __int64 v41; // rcx
  __int64 v42; // rcx
  const wchar_t *v43; // rdx
  const wchar_t *v44; // rcx
  bool v45; // r14
  void (__fastcall ***v46)(_QWORD, __int64); // rax
  void (__fastcall ***v47)(_QWORD, __int64); // rdx
  __int64 v48; // rcx
  __int64 v49; // rcx
  const wchar_t *v50; // rdx
  const wchar_t *v51; // rcx
  bool v52; // si
  Microsoft::Diagnostics::CAppIdMetadata *v53; // rax
  void (__fastcall ***v54)(_QWORD, __int64); // rax
  __int64 v55; // rcx
  __int64 v56; // rcx
  const wchar_t *v57; // rcx
  bool v58; // bl
  Microsoft::Diagnostics::CBuildStringMetadata *v59; // rax
  void (__fastcall ***v60)(_QWORD, __int64); // rax
  __int64 v61; // rcx
  __int64 v62; // rcx
  Microsoft::Diagnostics::CLastPowerSourceChangeTimeMetadata *v64; // [rsp+38h] [rbp-D0h] BYREF
  int v65; // [rsp+40h] [rbp-C8h] BYREF
  int v66; // [rsp+44h] [rbp-C4h] BYREF
  int v67; // [rsp+48h] [rbp-C0h] BYREF
  _DWORD v68[2]; // [rsp+4Ch] [rbp-BCh] BYREF
  int v69; // [rsp+54h] [rbp-B4h] BYREF
  int v70; // [rsp+58h] [rbp-B0h] BYREF
  int v71; // [rsp+5Ch] [rbp-ACh] BYREF
  __int128 v72; // [rsp+60h] [rbp-A8h] BYREF
  __int128 v73; // [rsp+70h] [rbp-98h] BYREF
  __int128 v74; // [rsp+80h] [rbp-88h] BYREF
  __int128 v75; // [rsp+90h] [rbp-78h] BYREF
  __int128 v76; // [rsp+A0h] [rbp-68h] BYREF
  __int128 v77; // [rsp+B0h] [rbp-58h] BYREF
  __int128 v78; // [rsp+C0h] [rbp-48h] BYREF
  __int128 v79; // [rsp+D0h] [rbp-38h] BYREF
  _QWORD *v80; // [rsp+E0h] [rbp-28h]
  __int64 v81; // [rsp+E8h] [rbp-20h]
  wchar_t *v82[3]; // [rsp+F0h] [rbp-18h] BYREF
  unsigned __int64 v83; // [rsp+108h] [rbp+0h]
  wchar_t *v84[3]; // [rsp+110h] [rbp+8h] BYREF
  unsigned __int64 v85; // [rsp+128h] [rbp+20h]
  wchar_t *v86[3]; // [rsp+130h] [rbp+28h] BYREF
  unsigned __int64 v87; // [rsp+148h] [rbp+40h]
  wchar_t *v88[3]; // [rsp+150h] [rbp+48h] BYREF
  unsigned __int64 v89; // [rsp+168h] [rbp+60h]
  wchar_t *String1[3]; // [rsp+170h] [rbp+68h] BYREF
  unsigned __int64 v91; // [rsp+188h] [rbp+80h]
  wchar_t *v92[3]; // [rsp+190h] [rbp+88h] BYREF
  unsigned __int64 v93; // [rsp+1A8h] [rbp+A0h]
  wchar_t *v94[3]; // [rsp+1B0h] [rbp+A8h] BYREF
  unsigned __int64 v95; // [rsp+1C8h] [rbp+C0h]
  wchar_t *v96[3]; // [rsp+1D0h] [rbp+C8h] BYREF
  unsigned __int64 v97; // [rsp+1E8h] [rbp+E0h]
  char v98; // [rsp+1F8h] [rbp+F0h] BYREF
  const char *v99; // [rsp+218h] [rbp+110h]
  __int64 v100; // [rsp+220h] [rbp+118h]
  int *v101; // [rsp+228h] [rbp+120h]
  __int64 v102; // [rsp+230h] [rbp+128h]
  char v103; // [rsp+238h] [rbp+130h] BYREF
  const char *v104; // [rsp+258h] [rbp+150h]
  __int64 v105; // [rsp+260h] [rbp+158h]
  int *v106; // [rsp+268h] [rbp+160h]
  __int64 v107; // [rsp+270h] [rbp+168h]
  char v108; // [rsp+278h] [rbp+170h] BYREF
  const char *v109; // [rsp+298h] [rbp+190h]
  __int64 v110; // [rsp+2A0h] [rbp+198h]
  int *v111; // [rsp+2A8h] [rbp+1A0h]
  __int64 v112; // [rsp+2B0h] [rbp+1A8h]
  char v113; // [rsp+2B8h] [rbp+1B0h] BYREF
  const char *v114; // [rsp+2D8h] [rbp+1D0h]
  __int64 v115; // [rsp+2E0h] [rbp+1D8h]
  _DWORD *v116; // [rsp+2E8h] [rbp+1E0h]
  __int64 v117; // [rsp+2F0h] [rbp+1E8h]
  char v118; // [rsp+2F8h] [rbp+1F0h] BYREF
  const char *v119; // [rsp+318h] [rbp+210h]
  __int64 v120; // [rsp+320h] [rbp+218h]
  int *v121; // [rsp+328h] [rbp+220h]
  __int64 v122; // [rsp+330h] [rbp+228h]
  char v123; // [rsp+338h] [rbp+230h] BYREF
  const char *v124; // [rsp+358h] [rbp+250h]
  __int64 v125; // [rsp+360h] [rbp+258h]
  int *v126; // [rsp+368h] [rbp+260h]
  __int64 v127; // [rsp+370h] [rbp+268h]
  char v128; // [rsp+378h] [rbp+270h] BYREF
  const char *v129; // [rsp+398h] [rbp+290h]
  __int64 v130; // [rsp+3A0h] [rbp+298h]
  int *v131; // [rsp+3A8h] [rbp+2A0h]
  __int64 v132; // [rsp+3B0h] [rbp+2A8h]
  char v133; // [rsp+3B8h] [rbp+2B0h] BYREF
  const char *v134; // [rsp+3D8h] [rbp+2D0h]
  __int64 v135; // [rsp+3E0h] [rbp+2D8h]
  Microsoft::Diagnostics::CLastPowerSourceChangeTimeMetadata **v136; // [rsp+3E8h] [rbp+2E0h]
  __int64 v137; // [rsp+3F0h] [rbp+2E8h]

  v81 = -2LL;
  v80 = a2;
  *a2 = 0LL;
  a2[1] = 0LL;
  v68[1] = 1;
  v91 = 7LL;
  String1[2] = 0LL;
  LOWORD(String1[0]) = 0;
  std::wstring::assign((void **)String1, (char *)L"_lastboottime", 0xDuLL);
  if ( *((_QWORD *)a3 + 3) < 8uLL )
    v5 = a3;
  else
    v5 = *(const wchar_t **)a3;
  v6 = (const wchar_t *)String1;
  if ( v91 >= 8 )
    v6 = String1[0];
  v7 = _wcsicmp(v6, v5) == 0;
  if ( v91 >= 8 )
    operator delete(String1[0]);
  if ( v7 )
  {
    v8 = (void (__fastcall ***)(_QWORD, __int64))operator new(0x20uLL);
    v9 = v8;
    v64 = (Microsoft::Diagnostics::CLastPowerSourceChangeTimeMetadata *)v8;
    if ( v8 )
    {
      *((_BYTE *)v8 + 12) = 0;
      *v8 = (void (__fastcall **)(_QWORD, __int64))&Microsoft::Diagnostics::CLastBootTimeMetadata::`vftable';
      v8[2] = 0LL;
      *((_DWORD *)v8 + 2) = 17;
      Microsoft::Diagnostics::CLastBootTimeMetadata::Update((Microsoft::Diagnostics::CLastBootTimeMetadata *)v8);
    }
    else
    {
      v9 = 0LL;
    }
    v75 = 0LL;
    std::shared_ptr<Microsoft::Diagnostics::IAction>::_Resetp<Microsoft::Diagnostics::CDelayAction>(&v75, v9);
    v10 = *((_QWORD *)&v75 + 1);
    *((_QWORD *)&v75 + 1) = a2[1];
    a2[1] = v10;
    v11 = v75;
    *(_QWORD *)&v75 = *a2;
    *a2 = v11;
    std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v75);
    if ( (unsigned int)dword_180143610 > 4
      && (qword_180143620 & 0x1000000) != 0
      && (TraceLoggingHProvider)((unsigned int)hProvider & 0x1000000) == hProvider )
    {
      v99 = "LastBootTime";
      v100 = 13LL;
      v71 = 1;
      v101 = &v71;
      v102 = 4LL;
      pData = (EVENT_DATA_DESCRIPTOR *)&v98;
LABEL_120:
      TlgWrite(v12, &unk_1801127E4, (LPCGUID)4, v13, 4u, pData);
    }
  }
  else
  {
    v87 = 7LL;
    v86[2] = 0LL;
    LOWORD(v86[0]) = 0;
    std::wstring::assign((void **)v86, (char *)L"_isacon", 7uLL);
    if ( *((_QWORD *)a3 + 3) < 8uLL )
      v15 = a3;
    else
      v15 = *(const wchar_t **)a3;
    v16 = (const wchar_t *)v86;
    if ( v87 >= 8 )
      v16 = v86[0];
    v17 = _wcsicmp(v16, v15) == 0;
    if ( v87 >= 8 )
      operator delete(v86[0]);
    if ( v17 )
    {
      v18 = (void (__fastcall ***)(_QWORD, __int64))operator new(0x18uLL);
      v19 = v18;
      v64 = (Microsoft::Diagnostics::CLastPowerSourceChangeTimeMetadata *)v18;
      if ( v18 )
      {
        *((_BYTE *)v18 + 12) = 0;
        *v18 = (void (__fastcall **)(_QWORD, __int64))&Microsoft::Diagnostics::CIsACOnMetadata::`vftable';
        *((_BYTE *)v18 + 16) = 127;
        *((_DWORD *)v18 + 2) = 13;
        Microsoft::Diagnostics::CIsACOnMetadata::Update((Microsoft::Diagnostics::CIsACOnMetadata *)v18);
      }
      else
      {
        v19 = 0LL;
      }
      v76 = 0LL;
      std::shared_ptr<Microsoft::Diagnostics::IAction>::_Resetp<Microsoft::Diagnostics::CDelayAction>(&v76, v19);
      v20 = *((_QWORD *)&v76 + 1);
      *((_QWORD *)&v76 + 1) = a2[1];
      a2[1] = v20;
      v21 = v76;
      *(_QWORD *)&v76 = *a2;
      *a2 = v21;
      std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v76);
      if ( (unsigned int)dword_180143610 > 4
        && (qword_180143620 & 0x1000000) != 0
        && (TraceLoggingHProvider)((unsigned int)hProvider & 0x1000000) == hProvider )
      {
        v109 = "IsACOn";
        v110 = 7LL;
        v67 = 1;
        v111 = &v67;
        v112 = 4LL;
        pData = (EVENT_DATA_DESCRIPTOR *)&v108;
        goto LABEL_120;
      }
    }
    else
    {
      v95 = 7LL;
      v94[2] = 0LL;
      LOWORD(v94[0]) = 0;
      std::wstring::assign((void **)v94, (char *)L"_isescalationinprogress", 0x17uLL);
      if ( *((_QWORD *)a3 + 3) < 8uLL )
        v22 = a3;
      else
        v22 = *(const wchar_t **)a3;
      v23 = (const wchar_t *)v94;
      if ( v95 >= 8 )
        v23 = v94[0];
      v24 = _wcsicmp(v23, v22) == 0;
      if ( v95 >= 8 )
        operator delete(v94[0]);
      if ( v24 )
      {
        v25 = (void (__fastcall ***)(_QWORD, __int64))operator new(0x18uLL);
        v26 = v25;
        v64 = (Microsoft::Diagnostics::CLastPowerSourceChangeTimeMetadata *)v25;
        if ( v25 )
        {
          *((_BYTE *)v25 + 12) = 0;
          *v25 = (void (__fastcall **)(_QWORD, __int64))&Microsoft::Diagnostics::CIsEscalationInProgressMetadata::`vftable';
          *((_BYTE *)v25 + 16) = 0;
          *((_DWORD *)v25 + 2) = 13;
          Microsoft::Diagnostics::CIsEscalationInProgressMetadata::Update((Microsoft::Diagnostics::CIsEscalationInProgressMetadata *)v25);
        }
        else
        {
          v26 = 0LL;
        }
        v74 = 0LL;
        std::shared_ptr<Microsoft::Diagnostics::IAction>::_Resetp<Microsoft::Diagnostics::CDelayAction>(&v74, v26);
        v27 = *((_QWORD *)&v74 + 1);
        *((_QWORD *)&v74 + 1) = a2[1];
        a2[1] = v27;
        v28 = v74;
        *(_QWORD *)&v74 = *a2;
        *a2 = v28;
        std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v74);
        if ( (unsigned int)dword_180143610 > 4
          && (qword_180143620 & 0x1000000) != 0
          && (TraceLoggingHProvider)((unsigned int)hProvider & 0x1000000) == hProvider )
        {
          v129 = "IsEscalationInProgress";
          v130 = 23LL;
          v70 = 1;
          v131 = &v70;
          v132 = 4LL;
          pData = (EVENT_DATA_DESCRIPTOR *)&v128;
          goto LABEL_120;
        }
      }
      else
      {
        v83 = 7LL;
        v82[2] = 0LL;
        LOWORD(v82[0]) = 0;
        std::wstring::assign((void **)v82, (char *)L"_iskerneldebuggerpresent", 0x18uLL);
        if ( *((_QWORD *)a3 + 3) < 8uLL )
          v29 = a3;
        else
          v29 = *(const wchar_t **)a3;
        v30 = (const wchar_t *)v82;
        if ( v83 >= 8 )
          v30 = v82[0];
        v31 = _wcsicmp(v30, v29) == 0;
        if ( v83 >= 8 )
          operator delete(v82[0]);
        if ( v31 )
        {
          v32 = (void (__fastcall ***)(_QWORD, __int64))operator new(0x18uLL);
          v33 = v32;
          v64 = (Microsoft::Diagnostics::CLastPowerSourceChangeTimeMetadata *)v32;
          if ( v32 )
          {
            *((_BYTE *)v32 + 12) = 0;
            *v32 = (void (__fastcall **)(_QWORD, __int64))&Microsoft::Diagnostics::CIsKernelDebuggerPresentMetadata::`vftable';
            *((_BYTE *)v32 + 16) = 0;
            *((_DWORD *)v32 + 2) = 13;
            Microsoft::Diagnostics::CIsKernelDebuggerPresentMetadata::Update((Microsoft::Diagnostics::CIsKernelDebuggerPresentMetadata *)v32);
          }
          else
          {
            v33 = 0LL;
          }
          v73 = 0LL;
          std::shared_ptr<Microsoft::Diagnostics::IAction>::_Resetp<Microsoft::Diagnostics::CDelayAction>(&v73, v33);
          v34 = *((_QWORD *)&v73 + 1);
          *((_QWORD *)&v73 + 1) = a2[1];
          a2[1] = v34;
          v35 = v73;
          *(_QWORD *)&v73 = *a2;
          *a2 = v35;
          std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v73);
          if ( (unsigned int)dword_180143610 > 4
            && (qword_180143620 & 0x1000000) != 0
            && (TraceLoggingHProvider)((unsigned int)hProvider & 0x1000000) == hProvider )
          {
            v119 = "IsKernelDebuggerPresent";
            v120 = 24LL;
            v65 = 1;
            v121 = &v65;
            v122 = 4LL;
            pData = (EVENT_DATA_DESCRIPTOR *)&v118;
            goto LABEL_120;
          }
        }
        else
        {
          v85 = 7LL;
          v84[2] = 0LL;
          LOWORD(v84[0]) = 0;
          std::wstring::assign((void **)v84, (char *)L"_lastpowersourcechangetime", 0x1AuLL);
          if ( *((_QWORD *)a3 + 3) < 8uLL )
            v36 = a3;
          else
            v36 = *(const wchar_t **)a3;
          v37 = (const wchar_t *)v84;
          if ( v85 >= 8 )
            v37 = v84[0];
          v38 = _wcsicmp(v37, v36) == 0;
          if ( v85 >= 8 )
            operator delete(v84[0]);
          if ( v38 )
          {
            v39 = (Microsoft::Diagnostics::CLastPowerSourceChangeTimeMetadata *)operator new(0x38uLL);
            v64 = v39;
            if ( v39 )
              v40 = (void (__fastcall ***)(_QWORD, __int64))Microsoft::Diagnostics::CLastPowerSourceChangeTimeMetadata::CLastPowerSourceChangeTimeMetadata(v39);
            else
              v40 = 0LL;
            v77 = 0LL;
            std::shared_ptr<Microsoft::Diagnostics::IAction>::_Resetp<Microsoft::Diagnostics::CDelayAction>(&v77, v40);
            v41 = *((_QWORD *)&v77 + 1);
            *((_QWORD *)&v77 + 1) = a2[1];
            a2[1] = v41;
            v42 = v77;
            *(_QWORD *)&v77 = *a2;
            *a2 = v42;
            std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v77);
            if ( (unsigned int)dword_180143610 > 4
              && (qword_180143620 & 0x1000000) != 0
              && (TraceLoggingHProvider)((unsigned int)hProvider & 0x1000000) == hProvider )
            {
              v104 = "LastPowerSourceChangeTime";
              v105 = 26LL;
              v66 = 1;
              v106 = &v66;
              v107 = 4LL;
              pData = (EVENT_DATA_DESCRIPTOR *)&v103;
              goto LABEL_120;
            }
          }
          else
          {
            v89 = 7LL;
            v88[2] = 0LL;
            LOWORD(v88[0]) = 0;
            std::wstring::assign((void **)v88, (char *)L"_lastabnormalshutdowntime", 0x19uLL);
            if ( *((_QWORD *)a3 + 3) < 8uLL )
              v43 = a3;
            else
              v43 = *(const wchar_t **)a3;
            v44 = (const wchar_t *)v88;
            if ( v89 >= 8 )
              v44 = v88[0];
            v45 = _wcsicmp(v44, v43) == 0;
            if ( v89 >= 8 )
              operator delete(v88[0]);
            if ( v45 )
            {
              v46 = (void (__fastcall ***)(_QWORD, __int64))operator new(0x18uLL);
              v47 = v46;
              v64 = (Microsoft::Diagnostics::CLastPowerSourceChangeTimeMetadata *)v46;
              if ( v46 )
              {
                *((_DWORD *)v46 + 2) = 0;
                *((_BYTE *)v46 + 12) = 0;
                *v46 = (void (__fastcall **)(_QWORD, __int64))&Microsoft::Diagnostics::CLastAbnormalShutdownTimeMetadata::`vftable';
                _InterlockedCompareExchange64(&qword_180143700, 0LL, 0LL);
                v46[2] = 0LL;
                *((_DWORD *)v46 + 2) = 10;
              }
              else
              {
                v47 = 0LL;
              }
              v79 = 0LL;
              std::shared_ptr<Microsoft::Diagnostics::IAction>::_Resetp<Microsoft::Diagnostics::CDelayAction>(&v79, v47);
              v48 = *((_QWORD *)&v79 + 1);
              *((_QWORD *)&v79 + 1) = a2[1];
              a2[1] = v48;
              v49 = v79;
              *(_QWORD *)&v79 = *a2;
              *a2 = v49;
              std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v79);
              if ( (unsigned int)dword_180143610 > 4
                && (qword_180143620 & 0x1000000) != 0
                && (TraceLoggingHProvider)((unsigned int)hProvider & 0x1000000) == hProvider )
              {
                v114 = "LastAbnormalShutdownTime";
                v115 = 25LL;
                v68[0] = 1;
                v116 = v68;
                v117 = 4LL;
                pData = (EVENT_DATA_DESCRIPTOR *)&v113;
                goto LABEL_120;
              }
            }
            else
            {
              v93 = 7LL;
              v92[2] = 0LL;
              LOWORD(v92[0]) = 0;
              std::wstring::assign((void **)v92, (char *)L"_appid", 6uLL);
              if ( *((_QWORD *)a3 + 3) < 8uLL )
                v50 = a3;
              else
                v50 = *(const wchar_t **)a3;
              v51 = (const wchar_t *)v92;
              if ( v93 >= 8 )
                v51 = v92[0];
              v52 = _wcsicmp(v51, v50) == 0;
              if ( v93 >= 8 )
                operator delete(v92[0]);
              if ( v52 )
              {
                v53 = (Microsoft::Diagnostics::CAppIdMetadata *)operator new(0x228uLL);
                v64 = v53;
                if ( v53 )
                  v54 = (void (__fastcall ***)(_QWORD, __int64))Microsoft::Diagnostics::CAppIdMetadata::CAppIdMetadata(v53);
                else
                  v54 = 0LL;
                v72 = 0LL;
                std::shared_ptr<Microsoft::Diagnostics::IAction>::_Resetp<Microsoft::Diagnostics::CDelayAction>(
                  &v72,
                  v54);
                v55 = *((_QWORD *)&v72 + 1);
                *((_QWORD *)&v72 + 1) = a2[1];
                a2[1] = v55;
                v56 = v72;
                *(_QWORD *)&v72 = *a2;
                *a2 = v56;
                std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v72);
                if ( (unsigned int)dword_180143610 > 4
                  && (qword_180143620 & 0x1000000) != 0
                  && (TraceLoggingHProvider)((unsigned int)hProvider & 0x1000000) == hProvider )
                {
                  v124 = "AppId";
                  v125 = 6LL;
                  v69 = 1;
                  v126 = &v69;
                  v127 = 4LL;
                  pData = (EVENT_DATA_DESCRIPTOR *)&v123;
                  goto LABEL_120;
                }
              }
              else
              {
                v97 = 7LL;
                v96[2] = 0LL;
                LOWORD(v96[0]) = 0;
                std::wstring::assign((void **)v96, (char *)L"_buildstring", 0xCuLL);
                if ( *((_QWORD *)a3 + 3) >= 8uLL )
                  a3 = *(const wchar_t **)a3;
                v57 = (const wchar_t *)v96;
                if ( v97 >= 8 )
                  v57 = v96[0];
                v58 = _wcsicmp(v57, a3) == 0;
                if ( v97 >= 8 )
                  operator delete(v96[0]);
                if ( v58 )
                {
                  v59 = (Microsoft::Diagnostics::CBuildStringMetadata *)operator new(0x80uLL);
                  v64 = v59;
                  v60 = v59
                      ? (void (__fastcall ***)(_QWORD, __int64))Microsoft::Diagnostics::CBuildStringMetadata::CBuildStringMetadata(v59)
                      : 0LL;
                  v78 = 0LL;
                  std::shared_ptr<Microsoft::Diagnostics::IAction>::_Resetp<Microsoft::Diagnostics::CDelayAction>(
                    &v78,
                    v60);
                  v61 = *((_QWORD *)&v78 + 1);
                  *((_QWORD *)&v78 + 1) = a2[1];
                  a2[1] = v61;
                  v62 = v78;
                  *(_QWORD *)&v78 = *a2;
                  *a2 = v62;
                  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v78);
                  if ( (unsigned int)dword_180143610 > 4
                    && (qword_180143620 & 0x1000000) != 0
                    && (TraceLoggingHProvider)((unsigned int)hProvider & 0x1000000) == hProvider )
                  {
                    v134 = "BuildString";
                    v135 = 12LL;
                    LODWORD(v64) = 1;
                    v136 = &v64;
                    v137 = 4LL;
                    pData = (EVENT_DATA_DESCRIPTOR *)&v133;
                    goto LABEL_120;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return a2;
}
