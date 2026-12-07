/*
 * XREFs of NtDxgkVailDisconnect
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Attach@CPROCESSATTACHHELPER@@QEAAXPEAU_EPROCESS@@@Z
 *     ?DestroyVmBusHostSubscribers@DXGVAILOBJECT@@QEAAJXZ
 *     ?Detach@CPROCESSATTACHHELPER@@QEAAXXZ
 *     ?DisableVmBusChannel@DXGVAILOBJECT@@QEAAXXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ReferenceDwmProcess@DXGSESSIONDATA@@QEAAJPEAPEAU_EPROCESS@@@Z
 *     ?ReferenceVailObject@DXGPROCESS@@QEAAPEAVDXGVAILOBJECT@@XZ
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Release@DxgkCompositionObject@@QEBA_JXZ
 *     ?VailGuestDisconnect@DXGSESSIONDATA@@QEAAJXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall NtDxgkVailDisconnect(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  struct DXGPROCESS *Current; // rbx
  __int64 v6; // rcx
  __int64 v7; // r8
  struct DXGVAILOBJECT *v9; // rbx
  __int64 v10; // rdi
  DXGGLOBAL *Global; // rax
  DXGSESSIONDATA *SessionData; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  DXGSESSIONDATA *v17; // rbx
  unsigned int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  unsigned int v23; // eax
  int v24; // eax
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // r9
  unsigned int CurrentProcessSessionId; // eax
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // r9
  unsigned int v34; // eax
  __int64 v35; // rdx
  __int64 v36; // rcx
  struct DXGPROCESS *v37; // r14
  int v38; // eax
  char v39; // al
  __int64 v40; // rcx
  __int64 v41; // r8
  PVOID Object[2]; // [rsp+50h] [rbp-49h] BYREF
  int v43; // [rsp+60h] [rbp-39h] BYREF
  __int64 v44; // [rsp+68h] [rbp-31h]
  char v45; // [rsp+70h] [rbp-29h]
  _BYTE v46[16]; // [rsp+78h] [rbp-21h] BYREF
  _KAPC_STATE ApcState; // [rsp+88h] [rbp-11h] BYREF
  char v48; // [rsp+B8h] [rbp+1Fh]

  v43 = -1;
  v44 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v45 = 1;
    v43 = 2217;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2217);
    }
  }
  else
  {
    v45 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v43, 2217);
  Current = DXGPROCESS::GetCurrent(v4, v3);
  if ( Current )
  {
    KeEnterCriticalRegion();
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v46, (struct DXGPROCESS *)((char *)Current + 104), 0);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v46);
    if ( *((_QWORD *)Current + 72) )
    {
      v9 = DXGPROCESS::ReferenceVailObject((struct _KTHREAD **)Current);
      DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v46);
      ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)v9 + 11);
      DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)Object, (struct DXGVAILOBJECT *)((char *)v9 + 40), 0);
      DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)Object);
      DXGVAILOBJECT::DisableVmBusChannel((struct _KTHREAD **)v9);
      LODWORD(v10) = DXGVAILOBJECT::DestroyVmBusHostSubscribers(v9);
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)Object);
      DxgkCompositionObject::Release(v9);
    }
    else if ( *((_QWORD *)DXGGLOBAL::GetGlobal() + 125) && (*((_DWORD *)Current + 102) & 4) != 0 )
    {
      Object[0] = 0LL;
      Global = DXGGLOBAL::GetGlobal();
      SessionData = DXGGLOBAL::GetSessionData(Global);
      v17 = SessionData;
      if ( SessionData )
      {
        v24 = DXGSESSIONDATA::ReferenceDwmProcess(SessionData, (struct _EPROCESS **)Object);
        v10 = v24;
        if ( v24 >= 0 )
        {
          v48 = 0;
          CPROCESSATTACHHELPER::Attach(&ApcState, (PRKPROCESS)Object[0]);
          v37 = DXGPROCESS::GetCurrent(v36, v35);
          if ( *((_BYTE *)v37 + 584) )
          {
            v38 = DXGSESSIONDATA::VailGuestDisconnect(v17);
            LODWORD(v10) = v38;
            if ( v38 >= 0 )
            {
              v39 = 0;
            }
            else
            {
              WdLogSingleEntry1(3LL, v38);
              v39 = 1;
              WdLogGlobalForLineNumber = 1243;
            }
            *((_BYTE *)v37 + 584) = v39;
          }
          else
          {
            LODWORD(v10) = -2147483611;
            WdLogSingleEntry1(3LL, -2147483611LL);
            WdLogGlobalForLineNumber = 1232;
          }
          CPROCESSATTACHHELPER::Detach(&ApcState);
        }
        else
        {
          CurrentProcessSessionId = PsGetCurrentProcessSessionId(v26, v25, v27, v28);
          WdLogSingleEntry2(2LL, CurrentProcessSessionId, v10);
          WdLogGlobalForLineNumber = 1214;
          v34 = PsGetCurrentProcessSessionId(v31, v30, v32, v33);
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Failed ReferenceDwmProcess for session 0x%I64x, returning 0x%I64x.",
            v34,
            v10,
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
        v18 = PsGetCurrentProcessSessionId(v14, v13, v15, v16);
        WdLogSingleEntry2(2LL, v18, -1073741790LL);
        WdLogGlobalForLineNumber = 1203;
        v23 = PsGetCurrentProcessSessionId(v20, v19, v21, v22);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Cannot find the session data for session 0x%I64x, returning 0x%I64x.",
          v23,
          -1073741790LL,
          0LL,
          0LL,
          0LL);
        LODWORD(v10) = -1073741790;
      }
    }
    else
    {
      LODWORD(v10) = -1073741790;
      WdLogSingleEntry1(3LL, -1073741790LL);
      WdLogGlobalForLineNumber = 1266;
    }
    KeLeaveCriticalRegion();
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v46);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v43);
    if ( v45 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v40, &EventProfilerExit, v41, v43);
    }
    return (unsigned int)v10;
  }
  else
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 1141;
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
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v43);
    if ( v45 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v6, &EventProfilerExit, v7, v43);
      }
    }
    return 3221225485LL;
  }
}
