/*
 * XREFs of ?Stop@ProcessView@CSnapComponentTelemetry@@QEAAXPEAUIApplicationView@@PEAUIImmersiveMonitor@@_NW4SnappedWindowOcclusionModel@@22@Z
 * Callers:
 *     ?_EnumSnappedWindows@CSnappedWindowModel@@AEAAJW4SnappedWindowOcclusionModel@@AEBV?$deque@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@U4@U4@U2@U2@U2@U2@U2@U?$_tlgWrapperByVal@$00@@U2@U5@U2@U2@U2@U2@U2@U5@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@454564564456644444AEBU?$_tlgWrapperByVal@$00@@47444447@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CensorAppID@SQM@@YAPEBGPEBG@Z
 *     ?GetTelemetryIdForView@ApplicationViewTraceLoggingHelpers@@YAJPEAUIApplicationView@@PEAPEAG@Z
 *     ?Instance@WindowManagementLogging@@KAPEAV1@XZ
 *     ?Provider@WindowManagementLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?zInternalStop@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
void __fastcall CSnapComponentTelemetry::ProcessView::Stop(
        __int64 a1,
        ApplicationViewTraceLoggingHelpers *a2,
        unsigned __int16 **a3,
        char a4,
        unsigned int a5,
        char a6,
        char a7)
{
  __int64 v11; // rbx
  int v12; // eax
  int v13; // eax
  int v14; // eax
  __int64 v15; // rdi
  int v16; // eax
  WCHAR *v17; // r14
  const unsigned __int16 *v18; // rdx
  __int64 v19; // r13
  const WCHAR *v20; // r15
  const WCHAR *v21; // rdi
  __int64 v22; // r8
  __int64 v23; // rax
  int v24; // eax
  int v25; // ebx
  __int64 v26; // rcx
  __int64 v27; // rcx
  const unsigned __int16 *v28; // rdx
  const struct _tlgProvider_t *v29; // rbx
  __int64 v30; // r9
  const WCHAR *v31; // r12
  __int64 v32; // rdi
  char v33; // [rsp+140h] [rbp-80h] BYREF
  char v34; // [rsp+141h] [rbp-7Fh] BYREF
  _BYTE v35[2]; // [rsp+142h] [rbp-7Eh] BYREF
  int v36; // [rsp+144h] [rbp-7Ch] BYREF
  unsigned int v37; // [rsp+148h] [rbp-78h] BYREF
  unsigned int v38; // [rsp+14Ch] [rbp-74h] BYREF
  int v39; // [rsp+150h] [rbp-70h] BYREF
  __int128 v40; // [rsp+154h] [rbp-6Ch] BYREF
  int v41; // [rsp+164h] [rbp-5Ch] BYREF
  DWORD CurrentThreadId; // [rsp+168h] [rbp-58h] BYREF
  unsigned int v43; // [rsp+16Ch] [rbp-54h] BYREF
  __int128 v44; // [rsp+170h] [rbp-50h] BYREF
  unsigned int v45; // [rsp+180h] [rbp-40h] BYREF
  __int64 v46; // [rsp+188h] [rbp-38h] BYREF
  int v47; // [rsp+190h] [rbp-30h] BYREF
  int v48; // [rsp+194h] [rbp-2Ch] BYREF
  int v49; // [rsp+198h] [rbp-28h] BYREF
  int v50; // [rsp+19Ch] [rbp-24h] BYREF
  int v51; // [rsp+1A0h] [rbp-20h] BYREF
  __int64 v52; // [rsp+1A8h] [rbp-18h] BYREF
  LPVOID pv; // [rsp+1B0h] [rbp-10h] BYREF
  __int64 v54; // [rsp+1B8h] [rbp-8h]
  __int64 v55; // [rsp+1C0h] [rbp+0h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+1C8h] [rbp+8h] BYREF
  const WCHAR *v57; // [rsp+1D8h] [rbp+18h] BYREF
  const WCHAR *v58; // [rsp+1E0h] [rbp+20h] BYREF
  const wchar_t *v59; // [rsp+1E8h] [rbp+28h] BYREF
  const WCHAR *v60; // [rsp+1F0h] [rbp+30h] BYREF
  const wchar_t *v61; // [rsp+1F8h] [rbp+38h] BYREF
  const WCHAR *v62; // [rsp+200h] [rbp+40h] BYREF
  const wchar_t *v63; // [rsp+208h] [rbp+48h] BYREF
  const WCHAR *v64; // [rsp+210h] [rbp+50h] BYREF
  const wchar_t *v65; // [rsp+218h] [rbp+58h] BYREF
  const wchar_t *v66; // [rsp+220h] [rbp+60h] BYREF
  const wchar_t *v67; // [rsp+228h] [rbp+68h] BYREF
  LPVOID v68[3]; // [rsp+230h] [rbp+70h] BYREF
  __int128 v69; // [rsp+248h] [rbp+88h] BYREF
  __int128 v70; // [rsp+258h] [rbp+98h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+270h] [rbp+B0h] BYREF
  void *v72; // [rsp+280h] [rbp+C0h]
  int v73; // [rsp+288h] [rbp+C8h]
  int v74; // [rsp+28Ch] [rbp+CCh]
  __int64 *v75; // [rsp+290h] [rbp+D0h]
  __int64 v76; // [rsp+298h] [rbp+D8h]
  int *v77; // [rsp+2A0h] [rbp+E0h]
  __int64 v78; // [rsp+2A8h] [rbp+E8h]
  DWORD *p_CurrentThreadId; // [rsp+2B0h] [rbp+F0h]
  __int64 v80; // [rsp+2B8h] [rbp+F8h]
  const WCHAR *v81; // [rsp+2C0h] [rbp+100h]
  int v82; // [rsp+2C8h] [rbp+108h]
  int v83; // [rsp+2CCh] [rbp+10Ch]
  const WCHAR *v84; // [rsp+2D0h] [rbp+110h]
  int v85; // [rsp+2D8h] [rbp+118h]
  int v86; // [rsp+2DCh] [rbp+11Ch]
  int *v87; // [rsp+2E0h] [rbp+120h]
  __int64 v88; // [rsp+2E8h] [rbp+128h]
  __int128 *v89; // [rsp+2F0h] [rbp+130h]
  __int64 v90; // [rsp+2F8h] [rbp+138h]
  char *v91; // [rsp+300h] [rbp+140h]
  __int64 v92; // [rsp+308h] [rbp+148h]
  char *v93; // [rsp+310h] [rbp+150h]
  __int64 v94; // [rsp+318h] [rbp+158h]
  char *v95; // [rsp+320h] [rbp+160h]
  __int64 v96; // [rsp+328h] [rbp+168h]
  char *v97; // [rsp+330h] [rbp+170h]
  __int64 v98; // [rsp+338h] [rbp+178h]
  unsigned int *v99; // [rsp+340h] [rbp+180h]
  __int64 v100; // [rsp+348h] [rbp+188h]
  char *v101; // [rsp+350h] [rbp+190h]
  __int64 v102; // [rsp+358h] [rbp+198h]
  int *v103; // [rsp+360h] [rbp+1A0h]
  __int64 v104; // [rsp+368h] [rbp+1A8h]
  __int128 *v105; // [rsp+370h] [rbp+1B0h]
  __int64 v106; // [rsp+378h] [rbp+1B8h]
  char *v107; // [rsp+380h] [rbp+1C0h]
  __int64 v108; // [rsp+388h] [rbp+1C8h]
  char *v109; // [rsp+390h] [rbp+1D0h]
  __int64 v110; // [rsp+398h] [rbp+1D8h]
  char *v111; // [rsp+3A0h] [rbp+1E0h]
  __int64 v112; // [rsp+3A8h] [rbp+1E8h]
  _BYTE *v113; // [rsp+3B0h] [rbp+1F0h]
  __int64 v114; // [rsp+3B8h] [rbp+1F8h]
  wil::details::in1diag3 *retaddr; // [rsp+408h] [rbp+248h]

  v68[0] = 0LL;
  v11 = -1LL;
  v68[1] = (LPVOID)-1LL;
  v68[2] = (LPVOID)-1LL;
  ApplicationViewTraceLoggingHelpers::GetTelemetryIdForView(a2, (struct IApplicationView *)v68, a3);
  pv = 0LL;
  v54 = -1LL;
  v55 = -1LL;
  (*(void (__fastcall **)(ApplicationViewTraceLoggingHelpers *, LPVOID *))(*(_QWORD *)a2 + 136LL))(a2, &pv);
  v37 = 0;
  v12 = (*((__int64 (__fastcall **)(unsigned __int16 **, unsigned int *))*a3 + 3))(a3, &v37);
  if ( v12 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      470LL,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\SnapComponentTelemetry.h",
      (const char *)(unsigned int)v12);
  }
  v70 = 0LL;
  v13 = (*((__int64 (__fastcall **)(unsigned __int16 **, __int128 *))*a3 + 11))(a3, &v70);
  if ( v13 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      473LL,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\SnapComponentTelemetry.h",
      (const char *)(unsigned int)v13);
  }
  v69 = 0LL;
  v14 = (*(__int64 (__fastcall **)(ApplicationViewTraceLoggingHelpers *, __int128 *))(*(_QWORD *)a2 + 128LL))(a2, &v69);
  if ( v14 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      476LL,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\SnapComponentTelemetry.h",
      (const char *)(unsigned int)v14);
  }
  v36 = 0;
  v46 = 0LL;
  if ( (*(int (__fastcall **)(ApplicationViewTraceLoggingHelpers *, GUID *, __int64 *))(*(_QWORD *)a2 + 104LL))(
         a2,
         &GUID_3fc0257d_21c2_4ad3_8fb0_fd481cd204e2,
         &v46) >= 0 )
  {
    (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v46 + 32LL))(v46, &v36);
  }
  v15 = *(_QWORD *)(a1 + 272);
  v16 = *(_DWORD *)(v15 + 72);
  v17 = (WCHAR *)v68[0];
  if ( v16 < 0 && (v32 = v15 + 80, v16 == *(_DWORD *)(v32 + 8)) && v32 )
  {
    wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(a1);
    v29 = WindowManagementLogging::Provider(v27);
    if ( *(_DWORD *)v29 > 5u )
    {
      v33 = a7;
      v51 = HIDWORD(v69);
      v47 = DWORD2(v69);
      v48 = DWORD1(v69);
      v49 = v69;
      v50 = v36;
      v34 = a6;
      v38 = a5;
      v35[0] = a4;
      v41 = HIDWORD(v70);
      CurrentThreadId = DWORD2(v70);
      v43 = DWORD1(v70);
      *(_QWORD *)&v44 = __PAIR64__(v37, v70);
      v57 = SQM::CensorAppID((LPCWSTR)pv, v28);
      v31 = &pvData;
      if ( v17 )
      {
        v31 = v17;
      }
      v58 = v31;
      v59 = *(const wchar_t **)(v32 + 48);
      DWORD2(v44) = *(_DWORD *)(v32 + 68);
      HIDWORD(v44) = *(_DWORD *)(v32 + 16);
      v60 = *(const WCHAR **)(v32 + 120);
      v61 = *(const wchar_t **)(v32 + 112);
      v45 = *(_DWORD *)(v32 + 104);
      v62 = *(const WCHAR **)(v32 + 96);
      v63 = *(const wchar_t **)(v32 + 88);
      v39 = *(_DWORD *)(v32 + 80);
      v67 = *(const wchar_t **)(v32 + 72);
      LODWORD(v40) = *(_DWORD *)(v32 + 32);
      v64 = *(const WCHAR **)(v32 + 24);
      DWORD1(v40) = *(_DWORD *)v32;
      v65 = *(const wchar_t **)(v32 + 128);
      DWORD2(v40) = *(_DWORD *)(v32 + 64);
      v66 = *(const wchar_t **)(v32 + 56);
      HIDWORD(v40) = *(_DWORD *)(v32 + 8);
      *(_QWORD *)&EventDescriptor.Id = 0x1000000LL;
      v52 = 0LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
        (__int64)v29,
        byte_18086FF5C,
        (const GUID *)(*(_QWORD *)(a1 + 272) + 8LL),
        v30,
        (__int64)&v52,
        (__int64)&EventDescriptor,
        (__int64)&v40 + 12,
        &v66,
        (__int64)&v40 + 8,
        &v65,
        (__int64)&v40 + 4,
        &v64,
        (__int64)&v40,
        &v67,
        (__int64)&v39,
        &v63,
        &v62,
        (__int64)&v45,
        &v61,
        &v60,
        (__int64)&v44 + 12,
        (__int64)&v44 + 8,
        &v59,
        &v58,
        &v57,
        (__int64)&v44 + 4,
        (__int64)&v44,
        (__int64)&v43,
        (__int64)&CurrentThreadId,
        (__int64)&v41,
        (__int64)v35,
        (__int64)&v38,
        (__int64)&v34,
        (__int64)&v50,
        (__int64)&v49,
        (__int64)&v48,
        (__int64)&v47,
        (__int64)&v51,
        (__int64)&v33);
    }
  }
  else
  {
    wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(a1);
    v19 = *((_QWORD *)WindowManagementLogging::Instance() + 1);
    if ( *(_DWORD *)v19 > 5u )
    {
      v35[0] = a7;
      v40 = v69;
      v39 = v36;
      v34 = a6;
      v45 = a5;
      v33 = a4;
      v44 = v70;
      v43 = v37;
      v20 = SQM::CensorAppID((LPCWSTR)pv, v18);
      v21 = &pvData;
      if ( v17 )
      {
        v21 = v17;
      }
      CurrentThreadId = GetCurrentThreadId();
      v22 = *(_QWORD *)(a1 + 272);
      v41 = *(_DWORD *)(v22 + 72);
      v52 = 0LL;
      v113 = v35;
      v114 = 1LL;
      v111 = (char *)&v40 + 12;
      v112 = 4LL;
      v109 = (char *)&v40 + 8;
      v110 = 4LL;
      v107 = (char *)&v40 + 4;
      v108 = 4LL;
      v105 = &v40;
      v106 = 4LL;
      v103 = &v39;
      v104 = 4LL;
      v101 = &v34;
      v102 = 1LL;
      v99 = &v45;
      v100 = 4LL;
      v97 = &v33;
      v98 = 1LL;
      v95 = (char *)&v44 + 12;
      v96 = 4LL;
      v93 = (char *)&v44 + 8;
      v94 = 4LL;
      v91 = (char *)&v44 + 4;
      v92 = 4LL;
      v89 = &v44;
      v90 = 4LL;
      v87 = (int *)&v43;
      v88 = 4LL;
      if ( v20 )
      {
        v23 = -1LL;
        do
        {
          ++v23;
        }
        while ( v20[v23] );
        v24 = 2 * v23 + 2;
      }
      else
      {
        v20 = &pvData;
        v24 = 2;
      }
      v84 = v20;
      v85 = v24;
      v86 = 0;
      if ( v21 )
      {
        do
        {
          ++v11;
        }
        while ( v21[v11] );
        v25 = 2 * v11 + 2;
      }
      else
      {
        v21 = &pvData;
        v25 = 2;
      }
      v81 = v21;
      v82 = v25;
      v83 = 0;
      p_CurrentThreadId = &CurrentThreadId;
      v80 = 4LL;
      v77 = &v41;
      v78 = 4LL;
      v75 = &v52;
      v76 = 8LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      *(_DWORD *)&EventDescriptor.Level = 517;
      EventDescriptor.Keyword = 0LL;
      UserData.Ptr = *(_QWORD *)(v19 + 8);
      UserData.Size = *(unsigned __int16 *)UserData.Ptr;
      UserData.Reserved = 2;
      v72 = &unk_18086FE36;
      v73 = 293;
      v74 = 1;
      v38 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EventWriteTransfer(*(_QWORD *)(v19 + 32), &EventDescriptor, (LPCGUID)(v22 + 8), 0LL, 0x15u, &UserData);
    }
  }
  if ( *(_DWORD *)(a1 + 312) )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 288));
  }
  v26 = v46;
  if ( v46 )
  {
    v46 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
  }
  if ( pv )
  {
    CoTaskMemFree(pv);
    pv = 0LL;
  }
  v54 = 0LL;
  v55 = 0LL;
  if ( v17 )
  {
    CoTaskMemFree(v17);
  }
}
