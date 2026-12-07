/*
 * XREFs of ?UpdateInputCaptureAndGetTarget@CTouchProcessor@@QEAA?AVCInputDest@@PEBUCPointerInputFrame@@PEBUtagPOINTEREVENTINT@@PEAUCInputPointerNode@@IPEAGPEAI@Z
 * Callers:
 *     ?UpdateActivePointer@CTouchProcessor@@QEAAGPEBUCPointerInputFrame@@PEAUCPointerInfoNode@@PEAVCInputDest@@PEAKPEAGPEAIG@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@D@@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@6@Z
 *     ??0CInpUnlockGuardExclusive@@QEAA@AEAVCEResourceLock@@PEAX@Z
 *     ??0CInputDest@@QEAA@AEBUtagINPUTDEST@@@Z
 *     ??1CInpUnlockGuardExclusive@@QEAA@XZ
 *     ??1CInputDest@@QEAA@XZ
 *     ??4CInputDest@@QEAAAEAV0@$$QEAV0@@Z
 *     ??4CInputDest@@QEAAAEAV0@AEBV0@@Z
 *     ?CheckAndSendPointerPositionEffectsUpdate@CSpatialProcessor@@IEAAXKUtagPOINT@@_KI@Z
 *     ?GetBaseWindow@CInputDest@@QEBAPEAUtagBWND@@XZ
 *     ?GetInputProcessContext@CTouchProcessor@@AEAAPEAUtagPROCESSINFO@@PEAX@Z
 *     ?GetNextInputStreamToken@CInputStreamTokenGenerator@CSpatialProcessor@@SAKXZ
 *     ?GetUserWindow@CInputDest@@QEBAPEAUtagWND@@XZ
 *     ?GetWindowDetails@InputTraceLogging@@SA?AUWindowDetails@1@PEBUtagWND@@PEBUtagBWND@@@Z
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     ?SpeedHitTest@Pointer@InputTraceLogging@@SAXAEBTPOINTERINFOUNION@@AEBVCInputDest@@K_N@Z
 *     ?TestWindowFlag@CInputDest@@QEBA_NK@Z
 *     ?TouchHitTest@CTouchProcessor@@CA?AVCInputDest@@PEBUtagPOINTEREVENTINT@@W4DIT_HITTESTATTRIBUTES@@KKPEAHPEAU_InputHitTestResult@@@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     ApiSetEditionIsPointerInputRedirected
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     SendMessageTo
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall CTouchProcessor::UpdateInputCaptureAndGetTarget(
        CSpatialProcessor *a1,
        void *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        _WORD *a7,
        _DWORD *a8)
{
  __int64 v8; // r12
  __int64 v9; // r15
  char v10; // bl
  int v11; // r13d
  char v12; // dl
  char v13; // r8
  __int64 v14; // rdx
  __int64 v15; // r8
  unsigned int v16; // eax
  CInputDest *v17; // rcx
  struct tagWND *UserWindow; // rax
  __int64 v19; // r8
  __int64 WindowDetails; // rax
  __int128 v21; // xmm1
  __int64 v22; // rcx
  __int64 v23; // r9
  __int64 v24; // rdx
  CSpatialProcessor *v25; // r8
  __int64 v26; // rdx
  struct tagPROCESSINFO *InputProcessContext; // rdi
  int v28; // edi
  __int64 v29; // rdx
  __int64 v30; // r8
  int v31; // eax
  int v32; // r8d
  int v33; // r15d
  __int64 v34; // rcx
  __int64 v35; // rdi
  unsigned int v36; // eax
  bool v37; // di
  int v38; // r14d
  int v39; // eax
  __int64 v40; // rcx
  __int64 v41; // r8
  __int64 v42; // rdx
  __int64 v43; // r15
  int NextInputStreamToken; // eax
  bool v45; // zf
  unsigned int v46; // eax
  int v47; // edi
  _DWORD *v48; // rcx
  __int64 v49; // rdx
  int v50; // eax
  int v51; // r8d
  __int64 v52; // r14
  CInputDest *v53; // rax
  __int64 v54; // rdx
  __int64 v55; // r8
  int v56; // r8d
  __int64 v57; // rdx
  int v58; // eax
  __int64 v59; // r8
  int v60; // ecx
  int v61; // eax
  unsigned int v62; // r15d
  __int64 v63; // r14
  bool v64; // cf
  int v65; // r14d
  int v66; // edi
  __int16 v67; // r15
  __int64 v68; // r8
  int v69; // ecx
  __int64 v70; // rax
  _WORD *v71; // rcx
  _WORD *v72; // rdx
  __int16 v73; // cx
  char v74; // dl
  int v76; // [rsp+50h] [rbp-B0h] BYREF
  int v77; // [rsp+54h] [rbp-ACh]
  int IsPointerInputRedirected; // [rsp+58h] [rbp-A8h]
  int v79; // [rsp+5Ch] [rbp-A4h] BYREF
  int v80; // [rsp+60h] [rbp-A0h] BYREF
  int v81; // [rsp+64h] [rbp-9Ch]
  __int64 v82; // [rsp+68h] [rbp-98h]
  __int64 v83; // [rsp+70h] [rbp-90h]
  CSpatialProcessor *v84; // [rsp+78h] [rbp-88h]
  int v85; // [rsp+80h] [rbp-80h]
  _DWORD *v86; // [rsp+88h] [rbp-78h]
  __int128 v87; // [rsp+90h] [rbp-70h] BYREF
  __int128 v88; // [rsp+A0h] [rbp-60h]
  __int64 v89; // [rsp+B0h] [rbp-50h]
  __int64 v90; // [rsp+B8h] [rbp-48h]
  _WORD *v91; // [rsp+C0h] [rbp-40h]
  const WCHAR *v92; // [rsp+C8h] [rbp-38h] BYREF
  void *v93; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v94; // [rsp+D8h] [rbp-28h] BYREF
  PERESOURCE *v95[6]; // [rsp+E0h] [rbp-20h] BYREF
  unsigned int v96[28]; // [rsp+110h] [rbp+10h] BYREF
  _BYTE v97[128]; // [rsp+180h] [rbp+80h] BYREF

  v8 = (__int64)a2;
  v9 = a4;
  v90 = (__int64)a2;
  v82 = a3;
  v84 = a1;
  v83 = a4;
  v91 = a7;
  v86 = a8;
  memset(a2, 0, 0x70uLL);
  *(_BYTE *)(v8 + 112) = 0;
  v81 = a6 & 0x10000;
  v10 = 1;
  v85 = a6 & 0x40000;
  if ( (a6 & 0x40000) != 0 || (v79 = 1, (a6 & 4) != 0) )
  {
    v79 = 0;
  }
  v11 = 0;
  IsPointerInputRedirected = 0;
  v77 = 0;
  if ( !tagDomLock::IsLockedShared((PERESOURCE *)v84 + 4) )
  {
    v76 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1932);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v12 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v12 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (v13 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v13 = 0;
  }
  if ( v12 || v13 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v12,
      v13,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x42u,
      (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
  }
  *a8 = 0;
  if ( CInputDest::TestWindowFlag((CInputDest *)(a5 + 72), 1152)
    || CInputDest::TestWindowFlag((CInputDest *)(a5 + 72), 896) )
  {
    CInputDest::~CInputDest((CInputDest *)(a5 + 72), v14, v15);
    v16 = *(_DWORD *)(a5 + 300) & 0xFFFFFF8F;
    *(_DWORD *)(a5 + 300) = v16;
    if ( (v16 & 0x8000) == 0 )
    {
      *(_DWORD *)(a5 + 300) = v16 | 0x8000;
      CInputDest::GetBaseWindow((CInputDest *)(a5 + 72));
      UserWindow = CInputDest::GetUserWindow(v17);
      WindowDetails = InputTraceLogging::GetWindowDetails((__int64)v95, (__int64)UserWindow, v19);
      v21 = *(_OWORD *)(WindowDetails + 16);
      v87 = *(_OWORD *)WindowDetails;
      v89 = *(_QWORD *)(WindowDetails + 32);
      v88 = v21;
      if ( (unsigned int)dword_1402ABF20 > 5 && tlgKeywordOn((__int64)&dword_1402ABF20, 0x400000000000LL) )
      {
        v80 = DWORD2(v88);
        v76 = DWORD2(v88);
        v92 = (const WCHAR *)v88;
        v93 = (void *)v87;
        v94 = 0x1000000LL;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          v22,
          byte_14028C50D,
          v15,
          v23,
          (__int64)&v94,
          &v93,
          &v92,
          (__int64)&v76,
          (__int64)&v80);
      }
    }
  }
  CInputDest::operator=(v8, a5 + 72, v15);
  if ( *(_DWORD *)v8 )
  {
    v33 = *(_DWORD *)(a5 + 300);
    v80 = 1;
    v11 = -__CFSHR__(v33, 5);
    IsPointerInputRedirected = -__CFSHR__(v33, 6);
    v77 = -__CFSHR__(v33, 7);
    v9 = v83;
  }
  else
  {
    v26 = *(_QWORD *)(v9 + 24);
    v80 = 0;
    InputProcessContext = CTouchProcessor::GetInputProcessContext(0LL, v26);
    if ( !InputProcessContext )
    {
      goto LABEL_31;
    }
    memset(v96, 0, sizeof(v96));
    IsPointerInputRedirected = ApiSetEditionIsPointerInputRedirected(
                                 (__int64)InputProcessContext,
                                 *(_DWORD *)(a5 + 60),
                                 (__int64)v96);
    v28 = IsPointerInputRedirected;
    CInputDest::CInputDest((CInputDest *)v97, (const struct tagINPUTDEST *)v96);
    CInputDest::operator=((CInputDest *)v8, (CInputDest *)v97);
    CInputDest::~CInputDest((CInputDest *)v97, v29, v30);
    v31 = *(_DWORD *)v8;
    v11 = v28;
    if ( !v28 )
    {
      if ( !v31 )
      {
        goto LABEL_31;
      }
      v32 = 2003;
      goto LABEL_27;
    }
    if ( !v31 )
    {
      v32 = 2004;
LABEL_27:
      v76 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, v32);
    }
  }
LABEL_31:
  if ( !*(_DWORD *)(a5 + 232) )
  {
    if ( *(_DWORD *)v8 )
    {
      v24 = *(unsigned int *)(v9 + 8);
      if ( (_DWORD)v24 == 3 || (_DWORD)v24 == 2 )
      {
        CSpatialProcessor::CheckAndSendPointerPositionEffectsUpdate(
          v84,
          v24,
          *(struct tagPOINT *)(v9 + 40),
          *(_QWORD *)(v9 + 88),
          *(unsigned __int16 *)(a5 + 32));
      }
    }
    else
    {
      if ( !v79 && !v81 )
      {
        goto LABEL_85;
      }
      if ( (*(_DWORD *)(v82 + 228) & 0x80u) != 0
        && (v34 = *(_QWORD *)(*(_QWORD *)(v82 + 256) + 1072LL) + 400LL,
            (v35 = v34 & -(__int64)((*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v82 + 256) + 1072LL) + 524LL) & 1) != 0)) != 0) )
      {
        CInputDest::operator=(
          v8,
          v34 & -(__int64)((*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v82 + 256) + 1072LL) + 524LL) & 1) != 0),
          (__int64)v25);
        *v86 = *(_DWORD *)(v35 + 120);
        v36 = *(_DWORD *)(v35 + 124);
        v37 = (v36 & 2) != 0;
        v11 = (v36 >> 2) & 1;
        v77 = (v36 & 8) != 0;
      }
      else
      {
        v38 = (a6 & 0x4002000) == 0 ? 0x200 : 0;
        if ( *(_DWORD *)(a5 + 60) == 3 && (*(_DWORD *)(v9 + 20) & 4) != 0 )
        {
          v39 = *(_DWORD *)(v9 + 104);
          if ( (v39 & 1) != 0 )
          {
            v38 |= 0x40u;
          }
          if ( (v39 & 4) != 0 )
          {
            v38 |= 0x80u;
          }
        }
        CInpUnlockGuardExclusive::CInpUnlockGuardExclusive(
          (CInpUnlockGuardExclusive *)v95,
          (CSpatialProcessor *)((char *)v84 + 32),
          0LL);
        v42 = v82;
        v43 = *(_QWORD *)(v82 + 256);
        if ( (v38 & 0x200) == 0 || *(_DWORD *)(v43 + 24) == 7 )
        {
          if ( *(_DWORD *)(v43 + 980) )
          {
            DWORD1(v88) = 0;
            LODWORD(v88) = *(_DWORD *)(v43 + 976);
            *(_QWORD *)&v87 = *(_QWORD *)(v83 + 24);
            DWORD2(v87) = *(_DWORD *)(v83 + 8);
            HIDWORD(v87) = *(_DWORD *)(v83 + 180);
            SendMessageTo(19LL, &v87, 24LL);
          }
          NextInputStreamToken = CSpatialProcessor::CInputStreamTokenGenerator::GetNextInputStreamToken(v40, v42, v41);
          v42 = v82;
          *(_DWORD *)(v43 + 976) = NextInputStreamToken;
          *(_DWORD *)(v43 + 980) = 1;
        }
        v45 = *(_DWORD *)(v43 + 24) == 7;
        v76 = *(_DWORD *)(v43 + 976);
        if ( v45 )
        {
          v46 = *(_DWORD *)(v42 + 48);
          v47 = 0;
          if ( v46 )
          {
            v48 = (_DWORD *)(*(_QWORD *)(v42 + 240) + 180LL);
            v49 = v46;
            do
            {
              v45 = (*v48 & 0x10000) == 0;
              v50 = v47 + 1;
              v48 += 120;
              if ( v45 )
              {
                v50 = v47;
              }
              v47 = v50;
              --v49;
            }
            while ( v49 );
          }
        }
        else
        {
          v47 = 1;
        }
        v79 = 0;
        memset(v96, 0, sizeof(v96));
        v51 = v38;
        v52 = v83;
        v53 = CTouchProcessor::TouchHitTest((CInputDest *)v97, v83, v51, v76, v47, (__int64)&v79, (__int64)v96);
        CInputDest::operator=((CInputDest *)v8, v53);
        CInputDest::~CInputDest((CInputDest *)v97, v54, v55);
        v56 = v96[20];
        *v86 = v96[20];
        InputTraceLogging::Pointer::SpeedHitTest(
          (const union POINTERINFOUNION *)(v52 + 8),
          (const struct CInputDest *)v8,
          v56,
          v79 != 0);
        v58 = *(_DWORD *)(v8 + 4);
        if ( v58 == 3 || v58 == 2 )
        {
          v37 = 1;
          v59 = 0LL;
        }
        else
        {
          v59 = 0LL;
          v37 = 0;
        }
        if ( v96[26]
          && ((v60 = *(_DWORD *)(v43 + 368), (v60 & 8) == 0)
           || (v60 & 0x10) != 0
           || (*(_DWORD *)(*(_QWORD *)(v43 + 16) + 168LL) & 0x4000) != 0) )
        {
          *(_DWORD *)(a5 + 232) = v96[26];
          CInputDest::~CInputDest((CInputDest *)v8, v57, 0LL);
          v59 = 0LL;
          v37 = 0;
          *v86 = 0;
        }
        else if ( v81 )
        {
          *(_QWORD *)&v87 = *(_QWORD *)(v8 + 96);
          *((_QWORD *)&v87 + 1) = *(_QWORD *)(v52 + 24);
          v61 = *(_DWORD *)(v52 + 8);
          HIDWORD(v88) = 0;
          LODWORD(v88) = v61;
          *(_QWORD *)((char *)&v88 + 4) = *(_QWORD *)(v52 + 40);
          SendMessageTo(5LL, &v87, 32LL);
        }
        v62 = v96[20];
        if ( v96[20] )
        {
          if ( !v37 )
          {
            v76 = 0x20000;
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2136);
            v62 = v96[20];
          }
          v77 = 1;
        }
        if ( (*(_DWORD *)(v82 + 228) & 0x80u) != 0 )
        {
          v63 = *(_QWORD *)(*(_QWORD *)(v82 + 256) + 1072LL);
          if ( (*(_DWORD *)(v63 + 524) & 1) != 0 )
          {
            v76 = 0x20000;
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 70);
          }
          CInputDest::operator=(v63 + 400, v90, v59);
          v64 = v77 != 0;
          *(_DWORD *)(v63 + 520) = v62;
          v8 = v90;
          *(_DWORD *)(v63 + 524) = (v37 ? 6 : 0) | (v64 ? 9 : 1);
        }
        CInpUnlockGuardExclusive::~CInpUnlockGuardExclusive(v95);
      }
      if ( v37 )
      {
        *(_DWORD *)(a5 + 300) |= 0x80u;
        v11 = 1;
      }
    }
  }
  if ( v81 && *(_DWORD *)v8 )
  {
    CInputDest::operator=(a5 + 72, v8, (__int64)v25);
    v65 = IsPointerInputRedirected;
    v66 = v77;
    v67 = 32;
    v68 = v83;
    *(_DWORD *)(a5 + 300) = (16 * v11) & 0xFFFFFF9F ^ ((_BYTE)v77 << 6) & 0x40 ^ (32 * IsPointerInputRedirected) & 0x20 ^ (*(_DWORD *)(a5 + 300) ^ (16 * v11)) & 0xFFFFFF8F;
    v24 = *(unsigned __int16 *)(a5 + 32);
    v69 = *(_DWORD *)(v68 + 8);
    v70 = *(_QWORD *)(v68 + 88);
    v25 = v84;
    *((_QWORD *)v84 + 2) = v70;
    *((_DWORD *)v25 + 6) = v69;
    *((_DWORD *)v25 + 7) = v24;
    goto LABEL_89;
  }
LABEL_85:
  if ( v85 && *(_DWORD *)(a5 + 72) )
  {
    CInputDest::~CInputDest((CInputDest *)(a5 + 72), v24, (__int64)v25);
    *(_DWORD *)(a5 + 300) &= 0xFFFF7F8F;
  }
  v66 = v77;
  v67 = 32;
  v65 = IsPointerInputRedirected;
LABEL_89:
  v71 = v91;
  *v91 |= 16 * (_WORD)v80;
  if ( !*(_QWORD *)(W32GetUserSessionState(v71, v24, v25) + 20000) || !v11 && (*(_DWORD *)(a5 + 300) & 0x80u) == 0 )
  {
    v67 = 0;
  }
  v72 = v91;
  v73 = v67 | *v91 | (v65 != 0 ? 0x40 : 0) | (v66 != 0 ? 0x100 : 0);
  *v91 = v73;
  *v72 = v73 | *(_DWORD *)(a5 + 300) & 0x80;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v74 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v74 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v10 = 0;
  }
  if ( v74 || v10 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v74,
      v10,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x43u,
      (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
  }
  return v8;
}
