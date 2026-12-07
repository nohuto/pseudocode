/*
 * XREFs of NtDxgkVailConnect
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Attach@CPROCESSATTACHHELPER@@QEAAXPEAU_EPROCESS@@@Z
 *     ?CreateVmBusHostSubscribers@DXGVAILOBJECT@@QEAAJXZ
 *     ?DestroyVmBusHostSubscribers@DXGVAILOBJECT@@QEAAJXZ
 *     ?Detach@CPROCESSATTACHHELPER@@QEAAXXZ
 *     ?EnableVmBusChannel@DXGVAILOBJECT@@QEAAJXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ReferenceDwmProcess@DXGSESSIONDATA@@QEAAJPEAPEAU_EPROCESS@@@Z
 *     ?ReferenceVailObject@DXGPROCESS@@QEAAPEAVDXGVAILOBJECT@@XZ
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Release@DxgkCompositionObject@@QEBA_JXZ
 *     ?VailGuestConnect@DXGSESSIONDATA@@QEAAJXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall NtDxgkVailConnect(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  struct DXGPROCESS *Current; // rbx
  __int64 v6; // rcx
  __int64 v7; // r8
  _EX_RUNDOWN_REF *v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  int VmBusHostSubscribers; // eax
  __int64 v14; // rdi
  int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  DXGGLOBAL *Global; // rax
  DXGSESSIONDATA *SessionData; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  DXGSESSIONDATA *v25; // rbx
  unsigned int v26; // eax
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // r9
  unsigned int v31; // eax
  int v32; // eax
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // r9
  unsigned int CurrentProcessSessionId; // eax
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // r8
  __int64 v41; // r9
  unsigned int v42; // eax
  __int64 v43; // rdx
  __int64 v44; // rcx
  struct DXGPROCESS *v45; // rsi
  int v46; // eax
  char v47; // al
  struct DXGGLOBAL *v48; // rax
  __int64 v49; // rcx
  __int64 v50; // r8
  PVOID Object[2]; // [rsp+50h] [rbp-49h] BYREF
  int v52; // [rsp+60h] [rbp-39h] BYREF
  __int64 v53; // [rsp+68h] [rbp-31h]
  char v54; // [rsp+70h] [rbp-29h]
  _BYTE v55[16]; // [rsp+78h] [rbp-21h] BYREF
  _KAPC_STATE ApcState; // [rsp+88h] [rbp-11h] BYREF
  char v57; // [rsp+B8h] [rbp+1Fh]

  v52 = -1;
  v53 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v54 = 1;
    v52 = 2216;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2216);
    }
  }
  else
  {
    v54 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v52, 2216);
  Current = DXGPROCESS::GetCurrent(v4, v3);
  if ( Current )
  {
    KeEnterCriticalRegion();
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v55, (struct DXGPROCESS *)((char *)Current + 104), 0);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v55);
    if ( *((_QWORD *)Current + 72) )
    {
      v9 = (_EX_RUNDOWN_REF *)DXGPROCESS::ReferenceVailObject((struct _KTHREAD **)Current);
      DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v55);
      DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)Object, (struct DXGFASTMUTEX *const)&v9[5], 0);
      DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)Object);
      if ( v9[14].Count )
      {
        VmBusHostSubscribers = DXGVAILOBJECT::CreateVmBusHostSubscribers((DXGVAILOBJECT *)v9);
        LODWORD(v14) = VmBusHostSubscribers;
        if ( VmBusHostSubscribers == -1073740528 )
        {
          WdLogSingleEntry1(3LL, -1073740528LL);
          WdLogGlobalForLineNumber = 976;
        }
        else if ( VmBusHostSubscribers >= 0 )
        {
          v15 = DXGVAILOBJECT::EnableVmBusChannel((struct _KTHREAD **)v9);
          LODWORD(v14) = v15;
          if ( v15 < 0 )
          {
            WdLogSingleEntry1(3LL, v15);
            WdLogGlobalForLineNumber = 995;
            DXGVAILOBJECT::DestroyVmBusHostSubscribers((DXGVAILOBJECT *)v9);
          }
        }
        else
        {
          WdLogSingleEntry1(3LL, VmBusHostSubscribers);
          WdLogGlobalForLineNumber = 982;
        }
      }
      else
      {
        LODWORD(v14) = -1071775727;
        *(_QWORD *)(WdLogNewEntry5_WdTrace(v11, v10, v12) + 24) = -1071775727LL;
        WdLogGlobalForLineNumber = 1004;
      }
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)Object);
      if ( (int)v14 >= 0 )
      {
        ExReInitializeRundownProtection(v9 + 11);
      }
      DxgkCompositionObject::Release((DxgkCompositionObject *)v9);
    }
    else if ( (*((_DWORD *)Current + 102) & 4) != 0 )
    {
      if ( *((_QWORD *)DXGGLOBAL::GetGlobal() + 125) )
      {
        Object[0] = 0LL;
        Global = DXGGLOBAL::GetGlobal();
        SessionData = DXGGLOBAL::GetSessionData(Global);
        v25 = SessionData;
        if ( SessionData )
        {
          v32 = DXGSESSIONDATA::ReferenceDwmProcess(SessionData, (struct _EPROCESS **)Object);
          v14 = v32;
          if ( v32 >= 0 )
          {
            v57 = 0;
            CPROCESSATTACHHELPER::Attach(&ApcState, (PRKPROCESS)Object[0]);
            v45 = DXGPROCESS::GetCurrent(v44, v43);
            if ( *((_BYTE *)v45 + 584) )
            {
              WdLogSingleEntry1(3LL, -1073740528LL);
              WdLogGlobalForLineNumber = 1064;
              LODWORD(v14) = -1073740528;
            }
            else
            {
              v46 = DXGSESSIONDATA::VailGuestConnect(v25);
              LODWORD(v14) = v46;
              if ( v46 >= 0 )
              {
                v47 = 1;
              }
              else
              {
                WdLogSingleEntry1(3LL, v46);
                v47 = 0;
                WdLogGlobalForLineNumber = 1074;
              }
              *((_BYTE *)v45 + 584) = v47;
            }
            CPROCESSATTACHHELPER::Detach(&ApcState);
          }
          else
          {
            CurrentProcessSessionId = PsGetCurrentProcessSessionId(v34, v33, v35, v36);
            WdLogSingleEntry2(2LL, CurrentProcessSessionId, v14);
            WdLogGlobalForLineNumber = 1047;
            v42 = PsGetCurrentProcessSessionId(v39, v38, v40, v41);
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Failed ReferenceDwmProcess for session 0x%I64x, returning 0x%I64x.",
              v42,
              v14,
              0LL,
              0LL,
              0LL);
          }
          if ( Object[0] )
          {
            ObfDereferenceObject(Object[0]);
          }
        }
        else
        {
          v26 = PsGetCurrentProcessSessionId(v22, v21, v23, v24);
          WdLogSingleEntry2(2LL, v26, -1073741790LL);
          WdLogGlobalForLineNumber = 1036;
          v31 = PsGetCurrentProcessSessionId(v28, v27, v29, v30);
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Cannot find the session data for session 0x%I64x, returning 0x%I64x.",
            v31,
            -1073741790LL,
            0LL,
            0LL,
            0LL);
          LODWORD(v14) = -1073741790;
        }
      }
      else
      {
        LODWORD(v14) = -1071775727;
        *(_QWORD *)(WdLogNewEntry5_WdTrace(v17, v16, v18) + 24) = -1071775727LL;
        WdLogGlobalForLineNumber = 1097;
      }
    }
    else
    {
      LODWORD(v14) = -1073741790;
      v48 = DXGGLOBAL::GetGlobal();
      WdLogSingleEntry4(
        3LL,
        -1073741790LL,
        *((_QWORD *)Current + 72) != 0LL,
        (*((_DWORD *)Current + 102) >> 2) & 1,
        *((_QWORD *)v48 + 125));
      WdLogGlobalForLineNumber = 1107;
    }
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v55);
    KeLeaveCriticalRegion();
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v52);
    if ( v54 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v49, &EventProfilerExit, v50, v52);
    }
    return (unsigned int)v14;
  }
  else
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 931;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid process context. Returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v52);
    if ( v54 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v6, &EventProfilerExit, v7, v52);
      }
    }
    return 3221225485LL;
  }
}
