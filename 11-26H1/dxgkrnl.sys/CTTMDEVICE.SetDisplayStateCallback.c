/*
 * XREFs of ?SetDisplayStateCallback@CTTMDEVICE@@CAJ_KW4_TERMINAL_DISPLAY_STATE@@K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDisplayScenarioContextScope@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?ContextScopeConstructor@CDisplayScenarioContextScope@@QEAAXPEBU_GUID@@II@Z
 *     ?DpiBrightnessNotifyMonitorDimming@@YAJPEAU_DEVICE_OBJECT@@KE@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     DxgkPowerOnOffMonitor
 *     memmove
 */

__int64 __fastcall CTTMDEVICE::SetDisplayStateCallback(_EX_RUNDOWN_REF *a1, int a2, unsigned int a3)
{
  __int64 v3; // rsi
  struct _DEVICE_OBJECT *Count; // r13
  __int64 v6; // r14
  DXGGLOBAL *Global; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  struct DXGSESSIONDATA *SessionData; // rdi
  __int64 v11; // r8
  __int64 v12; // r9
  unsigned int CurrentProcessSessionId; // eax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  unsigned int v18; // eax
  unsigned int v20; // eax
  __int64 v21; // rax
  const wchar_t *v22; // r9
  int v23; // ecx
  unsigned int v24; // r15d
  unsigned int v25; // r15d
  SIZE_T v26; // rax
  __int64 v27; // rcx
  unsigned __int64 v28; // r15
  _EX_RUNDOWN_REF **v29; // rcx
  unsigned int v30; // r8d
  unsigned int v31; // eax
  SIZE_T v32; // rax
  unsigned int v33; // ebx
  unsigned int v34; // edx
  unsigned int v35; // r14d
  _EX_RUNDOWN_REF *v36; // r9
  __int64 v37; // rax
  _EX_RUNDOWN_REF *v38; // rcx
  unsigned int v39; // edx
  unsigned int v40; // r8d
  unsigned int v41; // edi
  int v42; // eax
  __int64 v43; // rbx
  CDisplayScenarioContextScope *v44; // rcx
  unsigned __int64 *i; // rax
  int v46; // eax
  __int64 v47; // rbx
  int v48; // eax
  __int64 v49; // rbx
  int v50; // ebx
  _EX_RUNDOWN_REF *v51; // r9
  __int64 v52; // rax
  __int64 v53; // [rsp+20h] [rbp-99h]
  __int64 v54; // [rsp+20h] [rbp-99h]
  __int64 v55; // [rsp+28h] [rbp-91h]
  unsigned int v56; // [rsp+50h] [rbp-69h]
  int v57; // [rsp+54h] [rbp-65h]
  int v58; // [rsp+58h] [rbp-61h]
  int v59; // [rsp+5Ch] [rbp-5Dh]
  _EX_RUNDOWN_REF **v60; // [rsp+60h] [rbp-59h]
  unsigned int *v61; // [rsp+68h] [rbp-51h]
  _EX_RUNDOWN_REF *v62; // [rsp+70h] [rbp-49h]
  int v63; // [rsp+70h] [rbp-49h]
  unsigned __int64 *PushLocka; // [rsp+78h] [rbp-41h]
  PULONG_PTR PushLock; // [rsp+78h] [rbp-41h]
  int v66; // [rsp+80h] [rbp-39h] BYREF
  int v67; // [rsp+84h] [rbp-35h] BYREF
  int v68; // [rsp+88h] [rbp-31h]
  _EX_RUNDOWN_REF *v69; // [rsp+90h] [rbp-29h] BYREF
  char v70[8]; // [rsp+98h] [rbp-21h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v71; // [rsp+A0h] [rbp-19h]
  char v72[8]; // [rsp+A8h] [rbp-11h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v73; // [rsp+B0h] [rbp-9h]
  struct DXGSESSIONDATA *v74; // [rsp+B8h] [rbp-1h]
  struct DXGSESSIONDATA *v75; // [rsp+C0h] [rbp+7h]
  _BYTE v76[16]; // [rsp+C8h] [rbp+Fh] BYREF

  v3 = a2;
  Count = 0LL;
  v59 = a2;
  v69 = 0LL;
  v6 = a3;
  Global = DXGGLOBAL::GetGlobal();
  SessionData = DXGGLOBAL::GetSessionData(Global);
  if ( !SessionData )
  {
    CurrentProcessSessionId = PsGetCurrentProcessSessionId(v9, v8, v11, v12);
    WdLogSingleEntry2(2LL, CurrentProcessSessionId, -1073741811LL);
    WdLogGlobalForLineNumber = 6678;
    v18 = PsGetCurrentProcessSessionId(v15, v14, v16, v17);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Cannot find the session data for current session 0x%I64x, returning 0x%I64x.",
      v18,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  if ( a1 == (_EX_RUNDOWN_REF *)0xFFFFFFFFLL )
  {
    v31 = *((_DWORD *)SessionData + 4658);
    if ( v31 != (_DWORD)v6 )
    {
      WdLogSingleEntry2(2LL, v31, v6);
      v53 = *((unsigned int *)SessionData + 4658);
      WdLogGlobalForLineNumber = 6830;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Batch sequence numbers are not match (0x%I64x : 0x%I64x).",
        v53,
        v6,
        0LL,
        0LL,
        0LL);
    }
    if ( *((_DWORD *)SessionData + 4659) != (_DWORD)v3 )
    {
      WdLogSingleEntry2(2LL, *((int *)SessionData + 4659), v3);
      v54 = *((int *)SessionData + 4659);
      WdLogGlobalForLineNumber = 6841;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"The display state from batch is not same as the one from flush (0x%I64x : 0x%I64x).",
        v54,
        v3,
        0LL,
        0LL,
        0LL);
      LODWORD(v3) = *((_DWORD *)SessionData + 4659);
    }
    goto LABEL_34;
  }
  if ( !*((_WORD *)SessionData + 9321) )
  {
    *((_DWORD *)SessionData + 4658) = v6;
    *((_DWORD *)SessionData + 4659) = v3;
    goto LABEL_12;
  }
  v20 = *((_DWORD *)SessionData + 4658);
  if ( v20 != (_DWORD)v6 )
  {
    WdLogSingleEntry3(2LL, v20, v6, -1073741811LL);
    v21 = *((unsigned int *)SessionData + 4658);
    v22 = L"Batch sequence numbers are not match (0x%I64x : 0x%I64x), returning 0x%I64x.";
    v55 = v6;
    WdLogGlobalForLineNumber = 6705;
LABEL_9:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v22, v21, v55, -1073741811LL, 0LL, 0LL);
    return 3221225485LL;
  }
  if ( *((_DWORD *)SessionData + 4659) != (_DWORD)v3 )
  {
    WdLogSingleEntry3(2LL, *((int *)SessionData + 4659), v3, -1073741811LL);
    v21 = *((int *)SessionData + 4659);
    v22 = L"Batch does not share same display state (0x%I64x : 0x%I64x), returning 0x%I64x.";
    v55 = v3;
    WdLogGlobalForLineNumber = 6719;
    goto LABEL_9;
  }
LABEL_12:
  v69 = a1;
  if ( !a1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 6725;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pThis != NULL", 6725LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( !ExAcquireRundownProtection(a1 + 6) )
  {
    return 3221226166LL;
  }
  v23 = *((unsigned __int16 *)SessionData + 9321);
  v24 = *((unsigned __int16 *)SessionData + 9320);
  if ( v24 > v23 + 1 )
  {
    goto LABEL_25;
  }
  v25 = v24 + 4;
  if ( v25 >= 0xFFFF )
  {
    WdLogSingleEntry1(3LL, v25);
    WdLogGlobalForLineNumber = 6769;
    goto LABEL_27;
  }
  v26 = 8LL * v25;
  if ( !is_mul_ok(v25, 8uLL) )
  {
    v26 = -1LL;
  }
  Count = (struct _DEVICE_OBJECT *)operator new[](v26, 0x4B677844u, POOL_FLAG_PAGED);
  if ( Count )
  {
    if ( *((_WORD *)SessionData + 9321) )
    {
      memmove(Count, *((const void **)SessionData + 2331), 8LL * *((unsigned __int16 *)SessionData + 9321));
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*((void **)SessionData + 2331));
    }
    LOWORD(v23) = *((_WORD *)SessionData + 9321);
    *((_WORD *)SessionData + 9320) = v25;
    *((_QWORD *)SessionData + 2331) = Count;
LABEL_25:
    *(_QWORD *)(*((_QWORD *)SessionData + 2331) + 8LL * (unsigned __int16)v23) = a1;
    ++*((_WORD *)SessionData + 9321);
    return 0LL;
  }
  WdLogSingleEntry1(6LL, v25);
  WdLogGlobalForLineNumber = 6760;
  DxgkLogInternalTriageEvent(
    0LL,
    262145LL,
    0xFFFFFFFFLL,
    L"Failed to allocate new batch buffer, size = 0x%I64x.",
    v25,
    0LL,
    0LL,
    0LL,
    0LL);
LABEL_27:
  v27 = *((_QWORD *)SessionData + 2331);
  if ( !v27 )
  {
    LODWORD(v28) = 1;
    v29 = &v69;
    v60 = &v69;
    v30 = 4;
    v58 = 4;
    goto LABEL_41;
  }
  *(_QWORD *)(v27 + 8LL * (unsigned __int16)(*((_WORD *)SessionData + 9321))++) = a1;
LABEL_34:
  v28 = *((unsigned __int16 *)SessionData + 9321);
  v59 = v3;
  v29 = (_EX_RUNDOWN_REF **)*((_QWORD *)SessionData + 2331);
  v60 = v29;
  v30 = 4;
  v58 = 4;
  if ( (unsigned __int16)v28 <= 4u )
  {
    v59 = v3;
  }
  else
  {
    v32 = 4 * v28;
    if ( !is_mul_ok(v28, 4uLL) )
    {
      v32 = -1LL;
    }
    v61 = (unsigned int *)operator new[](v32, 0x4B677844u, POOL_FLAG_PAGED);
    if ( v61 )
    {
      v29 = v60;
      v30 = v28;
      v58 = v28;
      v59 = v3;
      goto LABEL_42;
    }
    WdLogSingleEntry1(6LL, (unsigned int)v28);
    WdLogGlobalForLineNumber = 6867;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocate new batch buffer, size = 0x%I64x.",
      (unsigned int)v28,
      0LL,
      0LL,
      0LL,
      0LL);
    v29 = v60;
    v30 = 4;
  }
LABEL_41:
  v61 = (unsigned int *)v76;
LABEL_42:
  v33 = -1073741637;
  v68 = v3 | 0x80000000;
  if ( !(_DWORD)v28 )
  {
    goto LABEL_87;
  }
  while ( 1 )
  {
    v34 = 0;
    v75 = SessionData;
    v74 = SessionData;
    v57 = v33;
    v35 = 0;
    v56 = 0;
    do
    {
      if ( v34 >= v30 )
      {
        break;
      }
      v36 = v29[v35];
      v62 = v36;
      v69 = v36;
      if ( v36 && (!Count || (struct _DEVICE_OBJECT *)v36[9].Count == Count) )
      {
        v37 = _InterlockedExchangeAdd((volatile signed __int32 *)&v36[78], 1u) & 0x1F;
        HIDWORD(v36[v37 + 78].Ptr) = v3;
        LODWORD(v36[(unsigned int)v37 + 79].Count) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL;
        PushLocka = &v36[111].Count;
        KeEnterCriticalRegion();
        ExAcquirePushLockExclusiveEx(PushLocka, 0);
        v38 = v62;
        v39 = 0;
        v40 = v56;
        for ( v62[112].Count = (ULONG_PTR)KeGetCurrentThread(); v39 < v56; ++v39 )
        {
          if ( v61[v39] == LODWORD(v62[10].Count) )
          {
            break;
          }
        }
        if ( LOBYTE(v62[114].Count) || v39 < v56 )
        {
          v62[112].Count = 0LL;
          ExReleasePushLockExclusiveEx(&v62[111].Count, 0);
          KeLeaveCriticalRegion();
          ExReleaseRundownProtection(v62 + 6);
          v29 = v60;
          v60[v35] = 0LL;
        }
        else
        {
          if ( !Count )
          {
            Count = (struct _DEVICE_OBJECT *)v62[9].Count;
            ObfReferenceObject(Count);
            v38 = v62;
            v40 = v56;
          }
          HIDWORD(v38[114].Ptr) = v3;
          v56 = v40 + 1;
          v61[v40] = v38[10].Count;
          v38[112].Count = 0LL;
          ExReleasePushLockExclusiveEx(&v38[111].Count, 0);
          KeLeaveCriticalRegion();
          v29 = v60;
        }
        v30 = v58;
        v34 = v56;
      }
      ++v35;
    }
    while ( v35 < (unsigned int)v28 );
    SessionData = v74;
    if ( !Count )
    {
      break;
    }
    v41 = 0;
    if ( (unsigned int)v3 < 2 )
    {
      v72[0] = 0;
      CDisplayScenarioContextScope::ContextScopeConstructor((CDisplayScenarioContextScope *)v72, 0LL, 0x36u, 0);
      v67 = 4;
      v48 = DxgkPowerOnOffMonitor((__int64)Count, v56, v61, &v67, 0, v73);
      v57 = v48;
      if ( v48 < 0 )
      {
        v49 = v48;
        WdLogSingleEntry2(2LL, (__int64)Count, v48);
        WdLogGlobalForLineNumber = 7006;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to power off monitors on device 0x%I64x, (Status = 0x%I64x).",
          (__int64)Count,
          v49,
          0LL,
          0LL,
          0LL);
      }
      v44 = (CDisplayScenarioContextScope *)v72;
      goto LABEL_75;
    }
    if ( (_DWORD)v3 != 2 )
    {
      if ( (_DWORD)v3 != 3 )
      {
        v57 = -1073741811;
        WdLogSingleEntry2(2LL, (int)v3, -1073741811LL);
        WdLogGlobalForLineNumber = 7061;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Receieved unknown TTM display State 0x%I64x, returning 0x%I64x.",
          (int)v3,
          -1073741811LL,
          0LL,
          0LL,
          0LL);
LABEL_76:
        v34 = v56;
        goto LABEL_78;
      }
      v70[0] = 0;
      CDisplayScenarioContextScope::ContextScopeConstructor((CDisplayScenarioContextScope *)v70, 0LL, 0x37u, 0);
      v66 = 1;
      v42 = DxgkPowerOnOffMonitor((__int64)Count, v56, v61, &v66, 0, v71);
      v57 = v42;
      if ( v42 < 0 )
      {
        v43 = v42;
        WdLogSingleEntry2(2LL, (__int64)Count, v42);
        WdLogGlobalForLineNumber = 7049;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to power on monitors on device 0x%I64x, (Status = 0x%I64x).",
          (__int64)Count,
          v43,
          0LL,
          0LL,
          0LL);
      }
      v44 = (CDisplayScenarioContextScope *)v70;
LABEL_75:
      CDisplayScenarioContextScope::~CDisplayScenarioContextScope(v44);
      goto LABEL_76;
    }
    for ( i = 0LL; ; i = (unsigned __int64 *)(unsigned int)(v63 + 1) )
    {
      v63 = (int)i;
      if ( (unsigned int)i >= v34 )
      {
        break;
      }
      PushLock = i;
      v46 = DpiBrightnessNotifyMonitorDimming(Count, v61[(_QWORD)i]);
      v57 = v46;
      if ( v46 < 0 )
      {
        v47 = v46;
        WdLogSingleEntry3(2LL, v61[(_QWORD)PushLock], (__int64)Count, v46);
        WdLogGlobalForLineNumber = 7025;
        v41 = 0;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to notify brightness dimming on target 0x%I64x from device 0x%I64x, (Status = 0x%I64x).",
          v61[(_QWORD)PushLock],
          (__int64)Count,
          v47,
          0LL,
          0LL);
        goto LABEL_76;
      }
      v34 = v56;
    }
    v41 = 0;
LABEL_78:
    v50 = v68;
    do
    {
      v51 = v60[v41];
      if ( v51 && (struct _DEVICE_OBJECT *)v51[9].Count == Count )
      {
        v52 = _InterlockedExchangeAdd((volatile signed __int32 *)&v51[78], 1u) & 0x1F;
        HIDWORD(v51[v52 + 78].Ptr) = v50;
        LODWORD(v51[(unsigned int)v52 + 79].Count) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL;
        ExReleaseRundownProtection(v60[v41] + 6);
        v34 = --v56;
        v60[v41] = 0LL;
      }
      ++v41;
    }
    while ( v41 < (unsigned int)v28 );
    LODWORD(v3) = v59;
    v33 = v57;
    if ( v34 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 7084;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"j == 0", 7084LL, 0LL, 0LL, 0LL, 0LL);
    }
    ObfDereferenceObject(Count);
    v29 = v60;
    Count = 0LL;
    SessionData = v75;
    v30 = v58;
  }
  LOWORD(Count) = 0;
LABEL_87:
  if ( v61 != (unsigned int *)v76 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v61);
  }
  *((_WORD *)SessionData + 9321) = (_WORD)Count;
  return v33;
}
