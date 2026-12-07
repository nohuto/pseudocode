/*
 * XREFs of xxxDisplayDiagBlackScreenDetected
 * Callers:
 *     ?DrvProcessWin32kEscape@@YAJPEAU_D3DKMT_ESCAPE@@@Z
 *     xxxVideoPortCalloutThread
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$01@@U?$_tlgWrapperByVal@$03@@U1@U2@U2@U2@U2@U_tlgWrapperBinary@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$01@@AEBU?$_tlgWrapperByVal@$03@@34444AEBU_tlgWrapperBinary@@4@Z
 *     ??0LeaveEnterCrit@@QEAA@XZ
 *     ??1CDisplayScenarioContextScope@@QEAA@XZ
 *     ?ContextScopeConstructor@CDisplayScenarioContextScope@@QEAAXPEBU_GUID@@II@Z
 *     ?DisplayDiagRecordActiveTopology@@YAXPEAUUSER_DETECTED_BLACK_SCREEN_REPORT@@@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     DrvDxgkCheckDisplayState
 *     DrvDxgkPollDisplayChildren
 *     GreDeleteFastMutex
 *     UserEnterUserCritSec
 *     UserIsConsoleConnection
 *     UserIsWddmConnectedSession
 *     xxxUserSetDisplayConfig
 */

void __fastcall xxxDisplayDiagBlackScreenDetected(unsigned int a1, char a2, char a3, UUID *a4, int *a5)
{
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v8; // r12
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 UserSessionState; // rsi
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  int v26; // ebx
  unsigned int v27; // r13d
  __int64 v28; // rdx
  __int64 v29; // rcx
  int v30; // edi
  UUID *p_Uuid; // rax
  UUID v32; // xmm6
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rax
  PEPROCESS ThreadProcess; // rax
  __int64 ProcessImageFileName; // rax
  int v38; // edi
  __int64 v39; // rdx
  __int64 v40; // r8
  __int64 v41; // rdx
  __int64 v42; // r8
  int v43; // r15d
  __int64 v44; // rdx
  __int64 v45; // r8
  int v46; // esi
  __int64 v47; // rdx
  __int64 v48; // rcx
  UUID *v49; // rax
  UUID v50; // xmm6
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int64 v53; // rax
  PEPROCESS v54; // rax
  __int64 v55; // rax
  __int64 v56; // rdx
  __int64 v57; // r8
  char *v58; // rbx
  __int16 v59; // di
  __int64 v60; // rcx
  __int64 v61; // r9
  int v62; // [rsp+30h] [rbp-B9h]
  __int16 v63; // [rsp+78h] [rbp-71h] BYREF
  __int16 v64; // [rsp+7Ah] [rbp-6Fh] BYREF
  unsigned int v65[3]; // [rsp+7Ch] [rbp-6Dh] BYREF
  UUID v66; // [rsp+88h] [rbp-61h] BYREF
  int v67; // [rsp+98h] [rbp-51h] BYREF
  int v68; // [rsp+9Ch] [rbp-4Dh] BYREF
  int v69; // [rsp+A0h] [rbp-49h] BYREF
  int v70; // [rsp+A4h] [rbp-45h] BYREF
  __int128 v71; // [rsp+A8h] [rbp-41h] BYREF
  PVOID Buffer[2]; // [rsp+B8h] [rbp-31h]
  char v73[8]; // [rsp+C8h] [rbp-21h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v74; // [rsp+D0h] [rbp-19h]
  UUID Uuid; // [rsp+D8h] [rbp-11h] BYREF

  LOBYTE(v64) = a3;
  v65[0] = a1;
  v73[0] = 0;
  CDisplayScenarioContextScope::ContextScopeConstructor((CDisplayScenarioContextScope *)v73, 0LL, 0xFu, a1);
  v8 = v74;
  UserSessionState = W32GetUserSessionState(v10, v9);
  while ( *(_DWORD *)(W32GetUserGdiSessionState(v11) + 36) )
  {
    LeaveEnterCrit::LeaveEnterCrit((LeaveEnterCrit *)&v63, v18, v20);
    v15 = W32GetUserSessionState(v14, v13);
    KeWaitForSingleObject(*(PVOID *)(v15 + 69760), WrUserRequest, 0, 0, 0LL);
    UserEnterUserCritSec((__int64)&v63, v16, v17);
  }
  v71 = 0LL;
  *(_OWORD *)Buffer = 0LL;
  LOWORD(v71) = *(_WORD *)(W32GetUserSessionState(v19, v18) + 70120);
  if ( !(unsigned int)UserIsWddmConnectedSession((unsigned __int16)v71, v21, v22) )
  {
    goto LABEL_31;
  }
  v26 = (int)a5;
  v27 = 1;
  if ( a2 )
  {
    LeaveEnterCrit::LeaveEnterCrit((LeaveEnterCrit *)&v63, v23, v25);
    Uuid = 0LL;
    if ( !a4 && ExUuidCreate(&Uuid) < 0 )
    {
      Uuid = 0LL;
    }
    if ( a5 )
    {
      v30 = *a5;
    }
    else
    {
      v30 = 0;
    }
    p_Uuid = &Uuid;
    if ( a4 )
    {
      p_Uuid = a4;
    }
    v32 = *p_Uuid;
    if ( *(_QWORD *)(W32GetUserSessionState(v29, v28) + 20072) )
    {
      v35 = W32GetUserSessionState(v34, v33);
      ThreadProcess = PsGetThreadProcess(**(PETHREAD **)(v35 + 20072));
      ProcessImageFileName = PsGetProcessImageFileName((__int64)ThreadProcess);
    }
    else
    {
      ProcessImageFileName = 0LL;
    }
    v62 = v30;
    v38 = v65[0];
    v66 = v32;
    DrvDxgkCheckDisplayState(v65[0], 1LL, ProcessImageFileName, (__int64)v8, (__int64)&v66, v62);
    *(_OWORD *)(UserSessionState + 58112) = *(_OWORD *)v8;
    UserEnterUserCritSec((__int64)&v63, v39, v40);
  }
  else
  {
    v38 = v65[0];
  }
  if ( !UserIsConsoleConnection(v24, v23, v25) || !a3 )
  {
LABEL_31:
    v43 = DWORD2(v71);
    v27 = DWORD1(v71);
    goto LABEL_32;
  }
  DisplayDiagRecordActiveTopology((struct USER_DETECTED_BLACK_SCREEN_REPORT *)&v71);
  LeaveEnterCrit::LeaveEnterCrit((LeaveEnterCrit *)&v63, v41, v42);
  *(_QWORD *)&Uuid.Data1 = 0x1A00000000LL;
  v43 = DrvDxgkPollDisplayChildren((__int64)&Uuid);
  UserEnterUserCritSec((__int64)&v63, v44, v45);
  *(_OWORD *)v8 = *(_OWORD *)(UserSessionState + 58112);
  if ( v43 < 0 )
  {
LABEL_32:
    v46 = HIDWORD(v71);
    goto LABEL_33;
  }
  LOBYTE(v63) = 0;
  v46 = xxxUserSetDisplayConfig(0, 0LL, 0x187u, 128, 0LL, 0, 0LL, (bool *)&v63, 0LL, v8, 0LL);
  if ( v46 >= 0 )
  {
    LeaveEnterCrit::LeaveEnterCrit((LeaveEnterCrit *)&v63, v23, v25);
    v66 = 0LL;
    if ( a5 )
    {
      v26 = *a5;
    }
    v49 = &v66;
    if ( a4 )
    {
      v49 = a4;
    }
    v50 = *v49;
    if ( *(_QWORD *)(W32GetUserSessionState(v48, v47) + 20072) )
    {
      v53 = W32GetUserSessionState(v52, v51);
      v54 = PsGetThreadProcess(**(PETHREAD **)(v53 + 20072));
      v55 = PsGetProcessImageFileName((__int64)v54);
    }
    else
    {
      v55 = 0LL;
    }
    v66 = v50;
    DrvDxgkCheckDisplayState(v38, 0LL, v55, (__int64)v8, (__int64)&v66, v26);
    UserEnterUserCritSec((__int64)&v63, v56, v57);
  }
LABEL_33:
  v58 = (char *)Buffer[1];
  if ( Buffer[1] )
  {
    v59 = 216 * WORD2(Buffer[0]);
  }
  else
  {
    v59 = 0;
  }
  if ( UserIsConsoleConnection(v24, v23, v25)
    && (_BYTE)v64
    && (unsigned int)dword_1402ABEB0 > 5
    && tlgKeywordOn((__int64)&dword_1402ABEB0, 0x400000000008LL) )
  {
    v67 = HIDWORD(Buffer[0]);
    v70 = (int)Buffer[0];
    v64 = v71;
    v63 = 4;
    *(_QWORD *)&v66.Data1 = v58;
    *(_WORD *)v66.Data4 = v59;
    v68 = v46;
    v69 = v43;
    Uuid.Data1 = v27;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperBinary,_tlgWrapperByVal<4>>(
      v60,
      byte_1402842C7,
      (const GUID *)v8,
      v61,
      (__int64)&v63,
      (__int64)&Uuid,
      (__int64)&v64,
      (__int64)&v70,
      (__int64)&v69,
      (__int64)&v68,
      (__int64)&v67,
      (__int64 *)&v66,
      (__int64)v65);
  }
  if ( v58 )
  {
    GreDeleteFastMutex(v58);
  }
  CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v73);
}
