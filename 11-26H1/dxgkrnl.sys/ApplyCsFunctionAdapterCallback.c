/*
 * XREFs of ?ApplyCsFunctionAdapterCallback@@YAJPEAVDXGADAPTER@@PEAX@Z
 * Callers:
 *     ?ApplyCsFunction@DXGPROCESS@@QEAAXW4_PROCESS_CSFN_TYPE@@@Z
 * Callees:
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ?AddGPUTimeCoreDripsBlockerTracking@DXGGLOBAL@@QEAAX_KPEAU_EPROCESS@@0@Z
 *     ?EnableCoreDripsBlockerAccountingForProcess@DXGGLOBAL@@QEAAX_KPEAU_EPROCESS@@_N@Z
 *     ?GetCsStartRunningTime@DXGPROCESS@@QEBA_KI@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?SetCsStartRunningTime@DXGPROCESS@@QEAAXI_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall ApplyCsFunctionAdapterCallback(struct DXGADAPTER *this, __int64 *a2)
{
  __int64 v2; // rdi
  __int64 v4; // r14
  int v5; // eax
  unsigned int v6; // ebp
  __int64 v7; // rax
  __int64 v8; // r13
  __int64 v9; // r15
  __int64 v10; // r12
  __int64 v11; // rsi
  __int64 v12; // rsi
  int v13; // eax
  unsigned __int64 CsStartRunningTime; // r14
  DXGGLOBAL *Global; // rax
  char v17; // r9
  unsigned __int64 v18; // rsi
  unsigned int i; // r12d
  __int64 v20; // rcx
  DXGGLOBAL *v21; // rax
  __int64 v22; // [rsp+50h] [rbp-288h]
  _QWORD v23[2]; // [rsp+58h] [rbp-280h] BYREF
  char v24; // [rsp+68h] [rbp-270h]
  _DWORD v25[68]; // [rsp+70h] [rbp-268h] BYREF
  _QWORD v26[34]; // [rsp+180h] [rbp-158h] BYREF

  v2 = *a2;
  v4 = *((int *)a2 + 2);
  v23[1] = this;
  _InterlockedIncrement64((volatile signed __int64 *)this + 3);
  v23[0] = -1LL;
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx((PULONG_PTR)this + 17, 0);
  _InterlockedIncrement((volatile signed __int32 *)this + 38);
  v5 = *((_DWORD *)this + 50);
  v24 = 1;
  if ( v5 != 1 )
  {
    goto LABEL_14;
  }
  v6 = *((_DWORD *)this + 60);
  if ( v6 >= 6 )
  {
    goto LABEL_14;
  }
  v7 = *((_QWORD *)this + 405);
  v8 = 0LL;
  v9 = *(_QWORD *)(v7 + 736);
  if ( !v9 )
  {
    v13 = -1073741438;
    goto LABEL_7;
  }
  v10 = *(_QWORD *)(v7 + 744);
  v22 = v10;
  memset(v25, 0, sizeof(v25));
  memset(v26, 0, sizeof(v26));
  v11 = *(_QWORD *)(v2 + 64);
  if ( v11 )
  {
    v12 = *(_QWORD *)(v11 + 8LL * (unsigned int)(*(_DWORD *)v9 - 1) + 16);
    if ( v12 )
    {
      goto LABEL_6;
    }
  }
  else
  {
    v12 = 0LL;
  }
  WdLogSingleEntry0(1LL);
  WdLogGlobalForLineNumber = 1374;
  DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pVidSchProcess", 1374LL, 0LL, 0LL, 0LL, 0LL);
LABEL_6:
  v13 = (*(__int64 (__fastcall **)(__int64, __int64, _DWORD *))(*(_QWORD *)(v9 + 8) + 744LL))(v10, v12, v25);
  if ( v13 >= 0 )
  {
    v18 = 0LL;
    for ( i = 0; i < v25[1]; ++i )
    {
      v20 = *(_QWORD *)(v2 + 64);
      if ( !v20 || (v8 = *(_QWORD *)(v20 + 8LL * (unsigned int)(*(_DWORD *)v9 - 1) + 16)) == 0 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 1388;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pVidSchProcess", 1388LL, 0LL, 0LL, 0LL, 0LL);
      }
      v13 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64, _QWORD *))(*(_QWORD *)(v9 + 8) + 752LL))(
              v22,
              0xFFFFLL,
              i,
              v8,
              v26);
      v8 = 0LL;
      if ( v13 < 0 )
      {
        goto LABEL_7;
      }
      v18 += v26[0];
    }
    if ( (_DWORD)v4 == 1 )
    {
      DXGPROCESS::SetCsStartRunningTime((DXGPROCESS *)v2, v6, v18);
      *(_DWORD *)(v2 + 80) = 1;
      Global = DXGGLOBAL::GetGlobal();
      v17 = 1;
    }
    else
    {
      if ( (_DWORD)v4 != 2 )
      {
        WdLogSingleEntry1(2LL, v4);
        WdLogGlobalForLineNumber = 5872;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"ApplyCsFunctionAdapterCallback:: Unsupported fn Type: %d",
          v4,
          0LL,
          0LL,
          0LL,
          0LL);
        goto LABEL_14;
      }
      CsStartRunningTime = DXGPROCESS::GetCsStartRunningTime((DXGPROCESS *)v2, v6);
      if ( v18 > CsStartRunningTime && *(_DWORD *)(v2 + 80) )
      {
        v21 = DXGGLOBAL::GetGlobal();
        DXGGLOBAL::AddGPUTimeCoreDripsBlockerTracking(
          v21,
          *((_QWORD *)this + 29),
          *(struct _EPROCESS **)(v2 + 56),
          v18 - CsStartRunningTime);
      }
      DXGPROCESS::SetCsStartRunningTime((DXGPROCESS *)v2, v6, 0LL);
      *(_DWORD *)(v2 + 80) = 0;
      Global = DXGGLOBAL::GetGlobal();
      v17 = 0;
    }
    DXGGLOBAL::EnableCoreDripsBlockerAccountingForProcess(
      Global,
      *((_QWORD *)this + 29),
      *(struct _EPROCESS **)(v2 + 56),
      v17);
LABEL_14:
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v23);
    return 0LL;
  }
LABEL_7:
  WdLogSingleEntry4(3LL, v4, v2, (__int64)this, v13);
  WdLogGlobalForLineNumber = 5845;
  _InterlockedDecrement((volatile signed __int32 *)this + 38);
  ExReleasePushLockSharedEx((PULONG_PTR)this + 17, 0);
  KeLeaveCriticalRegion();
  DXGADAPTER::ReleaseReference(this);
  return 0LL;
}
