/*
 * XREFs of DxgkCacheHybridQueryValue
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

__int64 __fastcall DxgkCacheHybridQueryValue(volatile void *Destination, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct DXGPROCESS *Current; // rbx
  DXGGLOBAL *Global; // rax
  struct DXGADAPTER *v8; // rax
  struct DXGADAPTER *v9; // rdi
  __int64 v10; // rsi
  __int64 v11; // rdi
  int GpuPreferenceDListState; // eax
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // r8
  int v17; // eax
  __int64 v18; // rcx
  __int64 v19; // r8
  int v20; // [rsp+50h] [rbp-A8h] BYREF
  __int64 v21; // [rsp+58h] [rbp-A0h]
  char v22; // [rsp+60h] [rbp-98h]
  _BYTE v23[16]; // [rsp+68h] [rbp-90h] BYREF
  _BYTE v24[8]; // [rsp+78h] [rbp-80h] BYREF
  struct DXGADAPTER *v25; // [rsp+80h] [rbp-78h]
  char v26; // [rsp+88h] [rbp-70h]
  unsigned __int64 v27; // [rsp+90h] [rbp-68h] BYREF
  __int128 Destinationa; // [rsp+98h] [rbp-60h] BYREF
  int v29; // [rsp+A8h] [rbp-50h]

  v20 = -1;
  v21 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v22 = 1;
    v20 = 2091;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)Destination, &EventProfilerEnter, a3, 2091);
    }
  }
  else
  {
    v22 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v20, 2091);
  Current = DXGPROCESS::GetCurrent(v5, v4);
  if ( !Current )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 4161;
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
    goto LABEL_23;
  }
  Destinationa = 0LL;
  v29 = 0;
  RtlCopyFromUser(&Destinationa, Destination, 0x14uLL);
  DXGPROCESSMUTEX::DXGPROCESSMUTEX((DXGPROCESSMUTEX *)v23, Current);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v23);
  if ( v29 )
  {
    if ( v29 == 1 )
    {
      v17 = *((_DWORD *)Current + 131);
      if ( !v17 )
      {
        *((_DWORD *)Current + 131) = Destinationa;
        goto LABEL_15;
      }
    }
    else
    {
      if ( v29 != 2 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 4275;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"Invalid D3DKMT_HYBRID_LIST QueryType!",
          4275LL,
          0LL,
          0LL,
          0LL,
          0LL);
        goto LABEL_15;
      }
      v17 = *((_DWORD *)Current + 130);
      if ( !v17 )
      {
        *((_DWORD *)Current + 130) = Destinationa;
        goto LABEL_15;
      }
    }
    LODWORD(Destinationa) = v17;
LABEL_15:
    RtlCopyToUser(Destination, &Destinationa, 4uLL);
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v23);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v20);
    if ( v22 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v14, &EventProfilerExit, v15, v20);
      }
    }
    return 0LL;
  }
  Global = DXGGLOBAL::GetGlobal();
  v8 = DXGGLOBAL::ReferenceAdapterByLuid(Global, *(struct _LUID *)((char *)&Destinationa + 4), &v27);
  v9 = v8;
  if ( v8 )
  {
    v25 = v8;
    v26 = 0;
    DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v24);
    DXGADAPTER::ReleaseReference(v9);
    if ( *((_QWORD *)v9 + 405) )
    {
      if ( *((_DWORD *)v9 + 50) == 1 )
      {
        v10 = *((_QWORD *)v9 + 405);
        KeEnterCriticalRegion();
        ExAcquirePushLockExclusiveEx((PULONG_PTR)(v10 + 72), 0);
        *(_QWORD *)(v10 + 80) = KeGetCurrentThread();
        v11 = *((unsigned int *)v9 + 60);
        GpuPreferenceDListState = DXGPROCESS::GetGpuPreferenceDListState(Current, v11);
        if ( GpuPreferenceDListState )
        {
          LODWORD(Destinationa) = GpuPreferenceDListState;
        }
        else
        {
          v13 = *(_QWORD *)(*((_QWORD *)Current + 6) + 8 * v11);
          if ( v13 )
          {
            *(_DWORD *)(v13 + 104) = Destinationa;
          }
          else
          {
            WdLogSingleEntry1(3LL, (unsigned int)v11);
            WdLogGlobalForLineNumber = 980;
          }
        }
        *(_QWORD *)(v10 + 80) = 0LL;
        ExReleasePushLockExclusiveEx((PULONG_PTR)(v10 + 72), 0);
        KeLeaveCriticalRegion();
      }
      DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v24);
      goto LABEL_15;
    }
    WdLogSingleEntry2(2LL, SDWORD2(Destinationa), DWORD1(Destinationa));
    WdLogGlobalForLineNumber = 4211;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"D3DKMTCacheHybridQueryValue called with a display-only adapter with LUID (0x%I64x%08I64x).",
      SDWORD2(Destinationa),
      DWORD1(Destinationa),
      0LL,
      0LL,
      0LL);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v24);
  }
  else
  {
    WdLogSingleEntry2(2LL, SDWORD2(Destinationa), DWORD1(Destinationa));
    WdLogGlobalForLineNumber = 4195;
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
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v23);
LABEL_23:
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v20);
  if ( v22 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v18, &EventProfilerExit, v19, v20);
  }
  return 3221225485LL;
}
