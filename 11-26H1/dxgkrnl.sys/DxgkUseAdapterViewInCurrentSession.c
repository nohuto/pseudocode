/*
 * XREFs of DxgkUseAdapterViewInCurrentSession
 * Callers:
 *     DpiGdoDispatchInternalIoctl
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGSESSIONMODECHANGELOCK@@QEAA@XZ
 *     ?AcquireExclusive@COREADAPTERACCESS@@QEAAJW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@IPEBD@Z
 *     ?AddAdapterToSession@DXGSESSIONDATA@@QEAAJAEBU_LUID@@PEAVDXGADAPTER@@PEAPEAVSESSION_ADAPTER@@@Z
 *     ?AddDisplaySource@SESSION_ADAPTER@@QEAAJPEAVDISPLAY_SOURCE@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionAdapterFromLuid@DXGSESSIONDATA@@QEBAPEAVSESSION_ADAPTER@@AEBU_LUID@@@Z
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?RemoveAdapterFromSession@DXGSESSIONDATA@@QEAAJAEBU_LUID@@@Z
 *     ?RemoveDisplaySource@SESSION_ADAPTER@@QEAAJPEAVDISPLAY_SOURCE@@@Z
 *     __security_check_cookie
 *     DxgkAcquireSessionModeChangeLock
 *     DxgkLogInternalTriageEvent
 *     DxgkReleaseSessionModeChangeLock
 */

__int64 __fastcall DxgkUseAdapterViewInCurrentSession(struct _LUID *a1, unsigned int a2, char a3)
{
  char v3; // bl
  __int64 v4; // r13
  DXGGLOBAL *Global; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  int v11; // eax
  __int64 v12; // rdi
  bool v13; // r12
  struct SESSION_ADAPTER *SessionAdapterFromLuid; // r15
  struct DXGADAPTER *v15; // rbx
  int v16; // r8d
  int v17; // eax
  __int64 v18; // rcx
  struct DISPLAY_SOURCE *v19; // rdx
  int v20; // eax
  unsigned int CurrentProcessSessionId; // eax
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // r9
  unsigned int v26; // eax
  __int64 v28; // rbx
  const wchar_t *v29; // r9
  int v30; // eax
  __int64 HighPart; // [rsp+20h] [rbp-E0h]
  __int64 v32; // [rsp+20h] [rbp-E0h]
  __int64 v33; // [rsp+20h] [rbp-E0h]
  __int64 LowPart; // [rsp+28h] [rbp-D8h]
  __int64 v35; // [rsp+28h] [rbp-D8h]
  __int64 v36; // [rsp+28h] [rbp-D8h]
  __int64 v37; // [rsp+38h] [rbp-C8h]
  bool v38; // [rsp+50h] [rbp-B0h] BYREF
  char v39; // [rsp+51h] [rbp-AFh]
  struct SESSION_ADAPTER *v40; // [rsp+58h] [rbp-A8h] BYREF
  DXGSESSIONDATA *SessionData; // [rsp+60h] [rbp-A0h]
  _BYTE v42[144]; // [rsp+70h] [rbp-90h] BYREF

  v3 = a3;
  v4 = a2;
  v39 = a3;
  v40 = 0LL;
  Global = DXGGLOBAL::GetGlobal();
  SessionData = DXGGLOBAL::GetSessionData(Global);
  if ( !SessionData )
  {
    CurrentProcessSessionId = PsGetCurrentProcessSessionId(v8, v7, v9, v10);
    WdLogSingleEntry2(2LL, CurrentProcessSessionId, -1073741811LL);
    WdLogGlobalForLineNumber = 520;
    v26 = PsGetCurrentProcessSessionId(v23, v22, v24, v25);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Cannot find the session data for session 0x%I64x, returning 0x%I64x.",
      v26,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  v11 = DxgkAcquireSessionModeChangeLock(1);
  v12 = v11;
  v13 = v11 >= 0;
  v38 = v11 >= 0;
  if ( v11 < 0 )
  {
    WdLogSingleEntry1(2LL, v11);
    WdLogGlobalForLineNumber = 534;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to acquire session mode change lock exclusively (Status = 0x%I64x)",
      v12,
      0LL,
      0LL,
      0LL,
      0LL);
LABEL_25:
    if ( v13 )
    {
      DxgkReleaseSessionModeChangeLock();
    }
    return (unsigned int)v12;
  }
  if ( v3 )
  {
    LODWORD(v12) = DXGSESSIONDATA::AddAdapterToSession((DXGSESSIONDATA ***)SessionData, a1, 0LL, &v40);
    if ( (int)v12 >= 0 )
    {
      SessionAdapterFromLuid = v40;
      v38 = 1;
LABEL_6:
      if ( (_DWORD)v4 == -1 )
      {
        goto LABEL_16;
      }
      v15 = (struct DXGADAPTER *)*((_QWORD *)SessionAdapterFromLuid + 2);
      if ( v15 )
      {
        if ( !*((_QWORD *)v15 + 404) )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 589;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"pDisplayAdapter->IsDisplayAdapter()",
            589LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v42, v15, 0LL);
        v17 = COREADAPTERACCESS::AcquireExclusive((__int64)v42, v16 + 1, v16);
        v12 = v17;
        if ( v17 < 0 )
        {
          WdLogSingleEntry3(2LL, a1->HighPart, a1->LowPart, v17);
          LowPart = a1->LowPart;
          HighPart = a1->HighPart;
          WdLogGlobalForLineNumber = 601;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Failed to acquire the lock shared on DXGADAPTER 0x%I64x%08I64x, returning 0x%I64x.",
            HighPart,
            LowPart,
            v12,
            0LL,
            0LL);
        }
        else
        {
          v18 = *((_QWORD *)v15 + 404);
          if ( (unsigned int)v4 >= *(_DWORD *)(v18 + 96) )
          {
            LODWORD(v12) = -1073741811;
            WdLogSingleEntry4(2LL, v4, a1->HighPart, a1->LowPart, -1073741811LL);
            v29 = L"The VidPnSourceId 0x%I64x caller specified does not exit on DXGADAPTER 0x%I64x%08I64x, returning 0x%I64x.";
            v37 = -1073741811LL;
            WdLogGlobalForLineNumber = 615;
          }
          else
          {
            v19 = (struct DISPLAY_SOURCE *)(*(_QWORD *)(v18 + 128) + 4024 * v4);
            if ( v39 )
            {
              v20 = SESSION_ADAPTER::AddDisplaySource(SessionAdapterFromLuid, v19);
              LODWORD(v12) = v20;
              if ( v20 >= 0 )
              {
                KeSetEvent(*(PRKEVENT *)(*((_QWORD *)v15 + 404) + 672LL), 0, 0);
LABEL_15:
                COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v42);
                v3 = v39;
LABEL_16:
                if ( v3 )
                {
                  goto LABEL_25;
                }
LABEL_24:
                DXGSESSIONDATA::RemoveAdapterFromSession(SessionData, a1);
                goto LABEL_25;
              }
              v28 = v20;
              WdLogSingleEntry4(2LL, v4, a1->HighPart, a1->LowPart, v20);
              v29 = L"Failed to take owner on VidPnSourceId 0x%I64x from DXGADAPTER 0x%I64x%08I64x, returning 0x%I64x.";
              WdLogGlobalForLineNumber = 634;
            }
            else
            {
              v30 = SESSION_ADAPTER::RemoveDisplaySource(SessionAdapterFromLuid, v19);
              LODWORD(v12) = v30;
              if ( v30 >= 0 )
              {
                goto LABEL_15;
              }
              v28 = v30;
              WdLogSingleEntry4(2LL, v4, a1->HighPart, a1->LowPart, v30);
              v29 = L"Failed to remove the session ownership on VidPnSourceId 0x%I64x from DXGADAPTER 0x%I64x%08I64x, returning 0x%I64x.";
              WdLogGlobalForLineNumber = 652;
            }
            v37 = v28;
          }
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v29, v4, a1->HighPart, a1->LowPart, v37, 0LL);
        }
        COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v42);
      }
      else
      {
        LODWORD(v12) = -1073741811;
        WdLogSingleEntry4(2LL, a1->HighPart, a1->LowPart, v4, -1073741811LL);
        v36 = a1->LowPart;
        v33 = a1->HighPart;
        WdLogGlobalForLineNumber = 585;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to take the adapter view ownership since adapter 0x%I64x%08I64x does not have the caller specified VidP"
           "n Source ID 0x%I64x, returning 0x%I64x.",
          v33,
          v36,
          v4,
          -1073741811LL,
          0LL);
      }
      if ( !v38 )
      {
        goto LABEL_25;
      }
      goto LABEL_24;
    }
  }
  else
  {
    SessionAdapterFromLuid = DXGSESSIONDATA::GetSessionAdapterFromLuid(SessionData, a1);
    if ( SessionAdapterFromLuid )
    {
      v38 = 0;
      goto LABEL_6;
    }
    WdLogSingleEntry3(2LL, a1->HighPart, a1->LowPart, -1073741811LL);
    v35 = a1->LowPart;
    v32 = a1->HighPart;
    WdLogGlobalForLineNumber = 565;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Cannot find the caller specified session adapter 0x%I64x%08I64x, returning 0x%I64x.",
      v32,
      v35,
      -1073741811LL,
      0LL,
      0LL);
    LODWORD(v12) = -1073741811;
  }
  DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)&v38);
  return (unsigned int)v12;
}
