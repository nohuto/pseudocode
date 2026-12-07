/*
 * XREFs of DxgkGetVirtualRefreshRateInfo
 * Callers:
 *     <none>
 * Callees:
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?ReferenceAdapterByLuid@DXGGLOBAL@@QEAAPEAVDXGADAPTER@@U_LUID@@PEA_K@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     DxgkAcquireSessionModeChangeLock
 *     DxgkLogInternalTriageEvent
 *     DxgkReleaseSessionModeChangeLock
 */

__int64 __fastcall DxgkGetVirtualRefreshRateInfo(struct _LUID a1, unsigned int a2, _DWORD *a3)
{
  __int64 v4; // r13
  DXGGLOBAL *Global; // rax
  struct DXGADAPTER *v7; // rax
  __int64 v8; // rdi
  __int64 v9; // rax
  int v10; // eax
  int v11; // r14d
  unsigned int v12; // r12d
  bool v13; // r15
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rbx
  __int64 v19; // r12
  int **v20; // rax
  int v21; // ebx
  __int64 v22; // rbx
  __int64 v23; // rcx
  __int64 v24; // rdx
  DXGADAPTER *v25; // rbx
  unsigned __int64 *v26; // rcx
  __int64 v28; // rbx
  DXGADAPTER *v29; // [rsp+50h] [rbp-19h] BYREF
  unsigned __int64 v30; // [rsp+58h] [rbp-11h] BYREF
  unsigned __int64 v31; // [rsp+60h] [rbp-9h] BYREF
  DXGADAPTER *v32; // [rsp+68h] [rbp-1h]
  char v33; // [rsp+70h] [rbp+7h]
  LONG HighPart; // [rsp+D4h] [rbp+6Bh]

  HighPart = a1.HighPart;
  v4 = a2;
  Global = DXGGLOBAL::GetGlobal();
  v7 = DXGGLOBAL::ReferenceAdapterByLuid(Global, a1, &v30);
  v29 = v7;
  v8 = (__int64)v7;
  if ( !v7 )
  {
    WdLogSingleEntry2(3LL, a1.LowPart, HighPart);
    WdLogGlobalForLineNumber = 5777;
    WdLogSingleEntry3(2LL, HighPart, a1.LowPart, -1073741811LL);
    WdLogGlobalForLineNumber = 8016;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to reference adapter by LUID (0x%I64x%08I64x) in DxgkGetVirtualRefreshRateInfo function, returning 0x%I64x.",
      HighPart,
      a1.LowPart,
      -1073741811LL,
      0LL,
      0LL);
    DXGADAPTER_REFERENCE::Assign(&v29, 0LL);
    return 3221225485LL;
  }
  v9 = *((_QWORD *)v7 + 404);
  if ( !v9 )
  {
    WdLogSingleEntry2(2LL, v8, -1073741811LL);
    WdLogGlobalForLineNumber = 8025;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Caller specified adapter 0x%I64x is not a display adapter in DxgkGetVirtualRefreshRateInfo function, returning 0x%I64x.",
      v8,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_22;
  }
  if ( (unsigned int)v4 >= *(_DWORD *)(v9 + 96) )
  {
    WdLogSingleEntry3(2LL, v8, v4, -1073741811LL);
    WdLogGlobalForLineNumber = 8038;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Adapter 0x%I64x does not have caller specified VidPn source Id 0x%I64x in DxgkGetVirtualRefreshRateInfo function, "
       "returning 0x%I64x.",
      v8,
      v4,
      -1073741811LL,
      0LL,
      0LL);
    goto LABEL_22;
  }
  v10 = DxgkAcquireSessionModeChangeLock(0);
  v11 = 1;
  v12 = v10;
  v13 = v10 >= 0;
  if ( v10 < 0 )
  {
    v28 = v10;
    WdLogSingleEntry1(2LL, v10);
    WdLogGlobalForLineNumber = 8051;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to acquire session mode change lock shared (Status = 0x%I64x)",
      v28,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  else
  {
    v32 = (DXGADAPTER *)v8;
    v33 = 0;
    DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)&v31);
    if ( *(_DWORD *)(v8 + 200) == 1 )
    {
      _mm_lfence();
      v18 = *(_QWORD *)(v8 + 3232);
      if ( (unsigned int)v4 >= *(_DWORD *)(v18 + 96) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 73;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"VidPnSourceId < m_NumVidPnSources",
          73LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      v19 = 4024 * v4;
      v20 = *(int ***)(4024 * v4 + *(_QWORD *)(v18 + 128) + 48);
      if ( v20 )
      {
        v21 = **v20;
        if ( v21 == (unsigned int)PsGetCurrentProcessSessionId(v15, v14, v16, v17) )
        {
          v22 = *(_QWORD *)(v8 + 3232);
          if ( (unsigned int)v4 >= *(_DWORD *)(v22 + 96) )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 5939;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"VidPnSourceId < m_NumVidPnSources",
              5939LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          v23 = *(_QWORD *)(v22 + 128);
          v24 = v19 + v23;
          if ( *(_DWORD *)(v19 + v23 + 1048) == -2 && *(_DWORD *)(v24 + 1052) == -2 )
          {
            a3[6] = 1;
            a3[5] = 64;
            a3[7] = 64;
            a3[8] = 1;
          }
          else
          {
            a3[5] = *(_DWORD *)(v19 + v23 + 1056);
            a3[6] = *(_DWORD *)(v19 + v23 + 1060);
            a3[7] = *(_DWORD *)(v19 + v23 + 1048);
            a3[8] = *(_DWORD *)(v24 + 1052);
            v11 = *(_DWORD *)(v19 + v23 + 1064);
          }
          a3[9] = v11;
          if ( v33 )
          {
            v25 = v32;
            v26 = (unsigned __int64 *)((char *)v32 + 136);
            _InterlockedDecrement((volatile signed __int32 *)v32 + 38);
            ExReleasePushLockSharedEx(v26, 0);
            KeLeaveCriticalRegion();
            DXGADAPTER::ReleaseReference(v25);
          }
          if ( v13 )
          {
            DxgkReleaseSessionModeChangeLock();
          }
          if ( v8 )
          {
            DXGADAPTER::ReleaseReference((DXGADAPTER *)v8);
          }
          return 0LL;
        }
      }
      WdLogSingleEntry3(3LL, v4, v8, -1073741811LL);
      WdLogGlobalForLineNumber = 8078;
      DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)&v31);
      if ( v13 )
      {
        DxgkReleaseSessionModeChangeLock();
      }
      if ( !v8 )
      {
        return 3221225485LL;
      }
LABEL_22:
      DXGADAPTER::ReleaseReference((DXGADAPTER *)v8);
      return 3221225485LL;
    }
    v12 = -1073741130;
    WdLogSingleEntry2(3LL, v8, -1073741130LL);
    WdLogGlobalForLineNumber = 8064;
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)&v31);
  }
  if ( v13 )
  {
    DxgkReleaseSessionModeChangeLock();
  }
  DXGADAPTER::ReleaseReference((DXGADAPTER *)v8);
  return v12;
}
