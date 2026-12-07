/*
 * XREFs of DxgkGetCachedHybridQueryValue
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGPROCESSMUTEX@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetGpuPreferenceDListState@DXGPROCESS@@QEAA?AW4_D3DKMT_GPU_PREFERENCE_QUERY_STATE@@I@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ReferenceAdapterByLuid@DXGGLOBAL@@QEAAPEAVDXGADAPTER@@U_LUID@@PEA_K@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyFromUser
 *     RtlCopyToUser
 */

__int64 __fastcall DxgkGetCachedHybridQueryValue(volatile void *Destination, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct DXGPROCESS *Current; // r14
  int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // r8
  DXGGLOBAL *Global; // rax
  struct DXGADAPTER *v12; // rax
  struct DXGADAPTER *v13; // rsi
  __int64 v14; // rbx
  __int64 v15; // rcx
  __int64 v16; // r8
  int Source; // [rsp+50h] [rbp-A8h] BYREF
  int v18; // [rsp+58h] [rbp-A0h] BYREF
  __int64 v19; // [rsp+60h] [rbp-98h]
  char v20; // [rsp+68h] [rbp-90h]
  _BYTE v21[16]; // [rsp+70h] [rbp-88h] BYREF
  _BYTE v22[8]; // [rsp+80h] [rbp-78h] BYREF
  struct DXGADAPTER *v23; // [rsp+88h] [rbp-70h]
  char v24; // [rsp+90h] [rbp-68h]
  unsigned __int64 v25; // [rsp+98h] [rbp-60h] BYREF
  __int128 Destinationa; // [rsp+A0h] [rbp-58h] BYREF
  int v27; // [rsp+B0h] [rbp-48h]

  v18 = -1;
  v19 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v20 = 1;
    v18 = 2090;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)Destination, &EventProfilerEnter, a3, 2090);
    }
  }
  else
  {
    v20 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v18, 2090);
  Current = DXGPROCESS::GetCurrent(v5, v4);
  if ( Current )
  {
    Destinationa = 0LL;
    v27 = 0;
    RtlCopyFromUser(&Destinationa, Destination, 0x14uLL);
    Source = 0;
    DXGPROCESSMUTEX::DXGPROCESSMUTEX((DXGPROCESSMUTEX *)v21, Current);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v21);
    if ( v27 )
    {
      if ( v27 == 1 )
      {
        v7 = *((_DWORD *)Current + 131);
      }
      else
      {
        if ( v27 != 2 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 4125;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"Invalid D3DKMT_HYBRID_LIST QueryType!",
            4125LL,
            0LL,
            0LL,
            0LL,
            0LL);
          goto LABEL_11;
        }
        v7 = *((_DWORD *)Current + 130);
      }
      Source = v7;
LABEL_11:
      RtlCopyToUser(Destination, &Source, 4uLL);
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v21);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v18);
      if ( v20 )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v8, &EventProfilerExit, v9, v18);
        }
      }
      return 0LL;
    }
    Global = DXGGLOBAL::GetGlobal();
    v12 = DXGGLOBAL::ReferenceAdapterByLuid(Global, *(struct _LUID *)((char *)&Destinationa + 4), &v25);
    v13 = v12;
    if ( v12 )
    {
      v23 = v12;
      v24 = 0;
      DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v22);
      DXGADAPTER::ReleaseReference(v13);
      if ( *((_QWORD *)v13 + 405) )
      {
        if ( *((_DWORD *)v13 + 50) == 1 )
        {
          v14 = *((_QWORD *)v13 + 405);
          KeEnterCriticalRegion();
          ExAcquirePushLockSharedEx((PULONG_PTR)(v14 + 72), 0);
          _InterlockedIncrement((volatile signed __int32 *)(v14 + 88));
          Source = DXGPROCESS::GetGpuPreferenceDListState(Current, *((_DWORD *)v13 + 60));
          _InterlockedDecrement((volatile signed __int32 *)(v14 + 88));
          ExReleasePushLockSharedEx((PULONG_PTR)(v14 + 72), 0);
          KeLeaveCriticalRegion();
        }
        DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v22);
        goto LABEL_11;
      }
      WdLogSingleEntry2(2LL, SDWORD2(Destinationa), DWORD1(Destinationa));
      WdLogGlobalForLineNumber = 4093;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"D3DKMTGetCachedHybridQueryValue called with a display-only adapter with LUID (0x%I64x%08I64x).",
        SDWORD2(Destinationa),
        DWORD1(Destinationa),
        0LL,
        0LL,
        0LL);
      DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v22);
    }
    else
    {
      WdLogSingleEntry2(2LL, SDWORD2(Destinationa), DWORD1(Destinationa));
      WdLogGlobalForLineNumber = 4077;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to reference adapter by LUID (0x%I64x%08I64x).",
        SDWORD2(Destinationa),
        DWORD1(Destinationa),
        0LL,
        0LL,
        0LL);
    }
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v21);
  }
  else
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 4041;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid process context, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v18);
  if ( v20 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v15, &EventProfilerExit, v16, v18);
  }
  return 3221225485LL;
}
