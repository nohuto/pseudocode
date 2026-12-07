/*
 * XREFs of xxxInitProcessInfo
 * Callers:
 *     ?xxxUserProcessInitCallout@@YAJPEAU_W32PROCESS@@PEAU_WIN32_PROCESS_CALLOUT_PARAMETERS@@@Z
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ??0CWinEventNoopDeferral@@QEAA@XZ
 *     ??1CWinEventNoopDeferral@@QEAA@XZ
 *     ?GetSpriteFillColorOverrideForCurrentProcess@@YAKXZ
 *     ?InitProcessUipiInfo@tagPROCESSINFO@@QEAAJPEAXK@Z
 *     ?SetProcessInitialCapabilities@@YAXPEAUtagPROCESSINFO@@@Z
 *     ?SetProcessType@@YAXPEAUtagPROCESSINFO@@PEAXW4_PROCESS_IMMERSIVE_TYPE@@PEAU_PS_PKG_CLAIM@@@Z
 *     ?xxxCheckProcessAndSessionState@@YAJPEAU_W32PROCESS@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     CitProcessCallout
 *     Feature_StartGlassModern__private_IsEnabledDeviceUsageNoInline
 *     Feature_UIPIModernization__private_IsEnabledDeviceUsageNoInline
 *     Feature_UserModeMenus__private_IsEnabledDeviceUsageNoInline
 *     Feature_WebThreatDefenseToggle__private_IsEnabledPreCheck
 *     GetClientProcessInfo
 *     GetProcessLuid
 *     IszzzCalcStartCursorHideSupported
 *     McTemplateK0_EtwWriteTransfer
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_dD
 *     WPP_RECORDER_AND_TRACE_SF_DDDD
 *     WPP_RECORDER_AND_TRACE_SF_qD
 *     zzzCalcStartCursorHide
 */

__int64 __fastcall xxxInitProcessInfo(_LUID *this, void *a2, int a3, int a4, _DWORD *a5)
{
  PACCESS_TOKEN v6; // rdi
  char v8; // r13
  __int64 result; // rax
  NTSTATUS v10; // edi
  char v11; // si
  ULONG LowPart; // ebx
  void *v13; // r9
  char v14; // di
  ULONG v15; // ebx
  __int64 v16; // rax
  __int64 v17; // rdx
  unsigned __int8 ProcessProtection; // al
  WPP_TRACE_CONTROL_BLOCK *v19; // rcx
  __int64 UserSessionState; // rax
  __int64 v21; // rdx
  WPP_TRACE_CONTROL_BLOCK *v22; // rcx
  _LUID v23; // rdi
  __int64 v24; // rax
  PACCESS_TOKEN v25; // rbx
  __int64 v26; // rdx
  char v27; // si
  ULONG v28; // ebx
  void *v29; // r9
  __int64 v30; // rdx
  __int64 v31; // rcx
  LONG HighPart; // eax
  __int64 v33; // rax
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v35; // rdx
  _LUID v36; // rcx
  __int64 v37; // rdx
  __int64 v38; // rcx
  void (__fastcall *v39)(_LUID *); // rax
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // rdx
  __int64 v43; // r8
  unsigned __int64 v44; // rcx
  _QWORD *ClientProcessInfo; // rax
  int Win32KFilterSet; // eax
  __int64 v47; // rcx
  unsigned __int64 v48; // rcx
  __int64 v49; // rcx
  __int64 v50; // rdx
  __int64 v51; // rcx
  __int64 (*v52)(void); // rax
  int v53; // eax
  void (__fastcall *v54)(_LUID *); // rax
  int v55; // ebx
  __int64 v56; // rdx
  __int64 v57; // rcx
  __int64 v58; // rdx
  __int64 v59; // rcx
  __int64 v60; // [rsp+20h] [rbp-D8h]
  __int64 v61; // [rsp+40h] [rbp-B8h]
  char v62; // [rsp+60h] [rbp-98h]
  char v63; // [rsp+60h] [rbp-98h]
  char v64[3]; // [rsp+61h] [rbp-97h] BYREF
  NTSTATUS v65; // [rsp+64h] [rbp-94h]
  char v66[8]; // [rsp+68h] [rbp-90h] BYREF
  __int64 v67; // [rsp+70h] [rbp-88h]
  PVOID v68; // [rsp+78h] [rbp-80h] BYREF
  PVOID P; // [rsp+80h] [rbp-78h] BYREF
  int v70; // [rsp+88h] [rbp-70h]
  PACCESS_TOKEN Token; // [rsp+90h] [rbp-68h]
  tagPROCESSINFO *v72; // [rsp+98h] [rbp-60h]
  PVOID TokenInformation; // [rsp+A8h] [rbp-50h] BYREF
  int v74; // [rsp+B0h] [rbp-48h]

  v70 = a3;
  v6 = a2;
  Token = a2;
  v72 = (tagPROCESSINFO *)this;
  v68 = 0LL;
  TokenInformation = 0LL;
  v74 = 0;
  P = 0LL;
  v8 = 1;
  if ( LOBYTE(this[149].LowPart) == 1 )
  {
    return 1073741851LL;
  }
  if ( (Microsoft_Windows_Win32kEnableBits & 0x8000) != 0 )
  {
    McTemplateK0_EtwWriteTransfer((__int64)this, &InitiateGuiProcessExecution, &W32kControlGuid);
  }
  result = xxxCheckProcessAndSessionState((struct _W32PROCESS *)this);
  if ( (int)result >= 0 )
  {
    AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v66);
    LOBYTE(this[149].LowPart) = 1;
    this[40] = 0LL;
    this[41] = 0LL;
    this[42].LowPart = 0;
    if ( (unsigned int)Feature_UIPIModernization__private_IsEnabledDeviceUsageNoInline() )
    {
      result = tagPROCESSINFO::InitProcessUipiInfo((tagPROCESSINFO *)this, v6, a4);
      if ( (int)result < 0 )
      {
LABEL_8:
        if ( v66[0] )
        {
          --*(_DWORD *)(v67 + 28);
        }
        return result;
      }
      goto LABEL_45;
    }
    HIDWORD(TokenInformation) = a4;
    v10 = SeQueryInformationToken(v6, TokenIntegrityLevel, &TokenInformation);
    if ( v10 < 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v8 = 0;
      }
      v11 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LowPart = this[7].LowPart;
        v13 = *(void **)(W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, WPP_GLOBAL_Control) + 70512);
        WPP_RECORDER_AND_TRACE_SF_dD(
          WPP_GLOBAL_Control->Logger,
          v8,
          v11,
          v13,
          3u,
          8u,
          0x18u,
          (GUID *)&WPP_f11ceb60544e3d6ec1a5767dac95aad4_Traceguids,
          v10,
          LowPart);
      }
      goto LABEL_94;
    }
    if ( !HIDWORD(TokenInformation) || (_DWORD)TokenInformation == 4096 )
    {
      if ( (unsigned int)PsIsProtectedProcess((__int64)*this) )
      {
        ProcessProtection = PsGetProcessProtection((__int64)*this);
        v17 = ((ProcessProtection >> 4) | ((((ProcessProtection & 7) << 8) | (ProcessProtection >> 3) & 1u) << 8)) << 8;
        v74 = ((ProcessProtection >> 4) | ((((ProcessProtection & 7) << 8) | (ProcessProtection >> 3) & 1) << 8)) << 8;
      }
      if ( this[38].LowPart == -1 )
      {
        this[38] = (_LUID)TokenInformation;
        this[39].LowPart = v74;
        result = 0LL;
      }
      else
      {
        result = 3221266435LL;
      }
      if ( (int)result < 0 )
      {
        goto LABEL_8;
      }
      v19 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
        || (LOBYTE(v19) = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        LOBYTE(v19) = 0;
      }
      v62 = (char)v19;
      v64[0] = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( (_BYTE)v19 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(v19, v17);
        WPP_RECORDER_AND_TRACE_SF_DDDD(
          WPP_GLOBAL_Control->Logger,
          v62,
          v64[0],
          *(void **)(UserSessionState + 70512),
          v60,
          8u,
          0x1Au,
          (GUID *)&WPP_f11ceb60544e3d6ec1a5767dac95aad4_Traceguids);
      }
      v6 = Token;
LABEL_45:
      v10 = SeQueryInformationToken(v6, TokenUIAccess, &v68);
      v65 = v10;
      if ( (_DWORD)v68 )
      {
        this[1].HighPart |= 0x80080000;
        *(_QWORD *)&this[101] |= 2uLL;
        v22 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
          || (LOBYTE(v22) = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          LOBYTE(v22) = 0;
        }
        v63 = (char)v22;
        v64[0] = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( (_BYTE)v22 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v23 = *this;
          v24 = W32GetUserSessionState(v22, v21);
          HIDWORD(v61) = v23.HighPart;
          WPP_RECORDER_AND_TRACE_SF_qD(
            WPP_GLOBAL_Control->Logger,
            v63,
            v64[0],
            *(void **)(v24 + 70512),
            v60,
            8u,
            0x1Bu,
            (GUID *)&WPP_f11ceb60544e3d6ec1a5767dac95aad4_Traceguids);
          v10 = v65;
        }
      }
      v25 = Token;
      SetProcessType((__int64)this, (__int64)Token, v70, a5);
      SetProcessInitialCapabilities((struct tagPROCESSINFO *)this);
      v65 = v10;
      if ( v10 < 0 || (v10 = SeQueryInformationToken(v25, TokenAppContainerSid, &P), v65 = v10, v10 < 0) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
          || WPP_GLOBAL_Control->Level < 3u )
        {
          v8 = 0;
        }
        v27 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v28 = this[7].LowPart;
          v29 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v26) + 70512);
          LODWORD(v61) = v10;
          WPP_RECORDER_AND_TRACE_SF_dD(
            WPP_GLOBAL_Control->Logger,
            v8,
            v27,
            v29,
            3u,
            8u,
            0x1Cu,
            (GUID *)&WPP_f11ceb60544e3d6ec1a5767dac95aad4_Traceguids,
            v61,
            v28);
        }
      }
      else
      {
        if ( *(_QWORD *)P && RtlGetAppContainerSidType(*(PSID *)P, (PAPPCONTAINER_SID_TYPE)&v68 + 1) >= 0 )
        {
          this[108].LowPart = HIDWORD(v68);
        }
        else
        {
          this[108].LowPart = 0;
        }
        ExFreePoolWithTag(P, 0);
        P = 0LL;
        this[133].HighPart = GetSpriteFillColorOverrideForCurrentProcess();
        if ( PsGetProcessWow64Process((__int64)*this) )
        {
          this[1].HighPart |= 0x80u;
        }
        this[110] = (_LUID)-1LL;
        this[111] = (_LUID)-1LL;
        HighPart = this[1].HighPart;
        if ( (HighPart & 0x20) == 0 )
        {
          this[1].HighPart = HighPart | 0x20;
          v33 = W32GetUserSessionState(v31, v30);
          *(_DWORD *)(v33 + 68144) |= 0x8000000u;
          IsEnabledDeviceUsageNoInline = Feature_StartGlassModern__private_IsEnabledDeviceUsageNoInline();
          this[1].HighPart |= 2u;
          if ( !IsEnabledDeviceUsageNoInline && (int)IszzzCalcStartCursorHideSupported(v31) >= 0 )
          {
            CWinEventNoopDeferral::CWinEventNoopDeferral((CWinEventNoopDeferral *)v64, v30);
            zzzCalcStartCursorHide(0LL, 0);
            CWinEventNoopDeferral::~CWinEventNoopDeferral((CWinEventNoopDeferral *)v64, v35);
          }
        }
        v36 = *(_LUID *)(W32GetUserSessionState(v31, v30) + 37544);
        this[48] = v36;
        *(_QWORD *)(W32GetUserSessionState(v36, v37) + 37544) = this;
        v39 = *(void (__fastcall **)(_LUID *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v38) + 48) + 4792LL);
        if ( v39 )
        {
          v39(this);
        }
        GetProcessLuid(0LL, this + 96);
        this[51].LowPart = *(_DWORD *)(W32GetUserSessionState(v41, v40) + 42500);
        this[95].LowPart = 0;
        LOBYTE(v42) = 1;
        CitProcessCallout((__int64)this, v42, v43);
        v44 = *(_QWORD *)&this[101] & 0xFFFFFFFFFFBE7FFFuLL;
        this[101] = (_LUID)v44;
        this[33].HighPart = 24592;
        LOWORD(this[34].LowPart) = 96;
        if ( (v44 & 0x30) == 0x20 )
        {
          this[101] = (_LUID)(v44 | 0x100000);
          if ( (unsigned int)Feature_UserModeMenus__private_IsEnabledDeviceUsageNoInline() )
          {
            ClientProcessInfo = (_QWORD *)GetClientProcessInfo((__int64 *)this);
            if ( ClientProcessInfo )
            {
              *ClientProcessInfo |= 1uLL;
            }
          }
        }
        Win32KFilterSet = PsGetWin32KFilterSet();
        v47 = 0LL;
        if ( Win32KFilterSet == 5 )
        {
          v47 = 0x1000000LL;
        }
        v48 = *(_QWORD *)&this[101] & 0xFFFFFFFFF6FFFFFFuLL | v47 & 0xFFFFFFFFF7FFFFFFuLL;
        this[101] = (_LUID)v48;
        v49 = *(_QWORD *)(W32GetUserSessionState(v48, 0x1000000LL) + 21040);
        if ( *(_WORD *)(v49 + 6998) )
        {
          v51 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v49) + 48);
          v52 = *(__int64 (**)(void))(v51 + 792);
          if ( v52 )
          {
            v53 = v52();
          }
          else
          {
            v53 = -1073741637;
          }
          if ( v53 < 0 )
          {
            LOWORD(this[34].LowPart) = *(_WORD *)(*(_QWORD *)(W32GetUserSessionState(v51, v50) + 21040) + 6998LL);
          }
          else
          {
            v54 = *(void (__fastcall **)(_LUID *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v51) + 48) + 800LL);
            if ( v54 )
            {
              v54(this);
            }
          }
        }
        Feature_WebThreatDefenseToggle__private_IsEnabledPreCheck();
        v55 = 0;
        if ( *(_DWORD *)(W32GetUserSessionState(v57, v56) + 43720) )
        {
          if ( !W32GetInputMonitorSessionState() )
          {
            MicrosoftTelemetryAssertTriggeredNoArgsKM(v59, v58);
          }
          v55 = 1;
        }
        this[34].HighPart = (4 * v55) | this[34].HighPart & 0xFFFFFFFB;
        this[135] = (_LUID)((((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
                           * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64);
      }
LABEL_94:
      if ( v66[0] )
      {
        --*(_DWORD *)(v67 + 28);
      }
      return (unsigned int)v10;
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v8 = 0;
    }
    v14 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v15 = this[7].LowPart;
      v16 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v8,
        v14,
        *(void **)(v16 + 70512),
        3u,
        8u,
        0x19u,
        (GUID *)&WPP_f11ceb60544e3d6ec1a5767dac95aad4_Traceguids,
        v15);
    }
    if ( v66[0] )
    {
      --*(_DWORD *)(v67 + 28);
    }
    return 3221225473LL;
  }
  return result;
}
