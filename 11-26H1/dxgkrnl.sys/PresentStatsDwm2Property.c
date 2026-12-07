/*
 * XREFs of ?PresentStatsDwm2Property@@YAJPEAVDXGPROCESS@@PEAU_D3DKMT_PROPERTIES_PRESENT_STATS_DWM2@@@Z
 * Callers:
 *     NtDxgkGetProperties
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?QueryPresentStatsDWM@BLTQUEUE@@QEAAJPEAU_D3DKMT_PRESENT_STATS_DWM2@@@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall PresentStatsDwm2Property(struct DXGPROCESS *a1, struct _D3DKMT_PROPERTIES_PRESENT_STATS_DWM2 *a2)
{
  unsigned int v2; // ebx
  unsigned __int64 *v3; // rsi
  __int64 v6; // rcx
  __int64 v7; // r8
  int v8; // r9d
  unsigned int v9; // eax
  __int64 v10; // r8
  unsigned int v11; // ecx
  int v12; // ecx
  __int64 v13; // rbx
  __int64 v14; // rsi
  struct DXGADAPTER *v15; // rdx
  char *v16; // rdi
  __int64 v17; // rax
  struct _D3DKMT_PRESENT_STATS_DWM2 *v18; // r12
  __int64 v19; // r14
  int PresentStatsDWM; // ebp
  __int64 v22; // rdx
  __int64 v23; // [rsp+20h] [rbp-F8h]
  _BYTE v24[144]; // [rsp+50h] [rbp-C8h] BYREF

  v2 = *(_DWORD *)a2;
  v3 = (unsigned __int64 *)((char *)a1 + 248);
  if ( a1 != (struct DXGPROCESS *)-248LL && *((struct _KTHREAD **)a1 + 32) == KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1510;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"bAllowAcquireRecursive || pPushLock == NULL || !m_pPushLock->IsExclusiveOwner()",
      1510LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  KeEnterCriticalRegion();
  if ( !ExTryAcquirePushLockSharedEx(v3, 0) )
  {
    if ( bTracingEnabled )
    {
      v8 = *((_DWORD *)a1 + 68);
      if ( v8 != -1 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v6, (const EVENT_DESCRIPTOR *)"g", v7, v8);
      }
    }
    ExAcquirePushLockSharedEx(v3, 0);
  }
  _InterlockedIncrement((volatile signed __int32 *)a1 + 66);
  v9 = (v2 >> 6) & 0xFFFFFF;
  if ( v9 >= *((_DWORD *)a1 + 74) )
  {
    goto LABEL_35;
  }
  v10 = *((_QWORD *)a1 + 35);
  v11 = *(_DWORD *)(v10 + 16LL * v9 + 8);
  if ( v2 >> 30 != ((v11 >> 5) & 3) )
  {
    goto LABEL_35;
  }
  if ( (v11 & 0x2000) != 0 )
  {
    goto LABEL_35;
  }
  v12 = v11 & 0x1F;
  if ( !v12 )
  {
    goto LABEL_35;
  }
  if ( v12 != 3 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 318;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
    goto LABEL_35;
  }
  v13 = *(_QWORD *)(v10 + 16LL * v9);
  if ( !v13 )
  {
LABEL_35:
    _InterlockedDecrement((volatile signed __int32 *)a1 + 66);
    ExReleasePushLockSharedEx(v3, 0);
    KeLeaveCriticalRegion();
    WdLogSingleEntry2(2LL, *(unsigned int *)a2, -1073741811LL);
    v23 = *(unsigned int *)a2;
    WdLogGlobalForLineNumber = 6370;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
      v23,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  _InterlockedIncrement64((volatile signed __int64 *)(v13 + 64));
  _InterlockedDecrement((volatile signed __int32 *)a1 + 66);
  ExReleasePushLockSharedEx(v3, 0);
  KeLeaveCriticalRegion();
  v14 = *(_QWORD *)(*(_QWORD *)(v13 + 16) + 16LL);
  _InterlockedIncrement64((volatile signed __int64 *)(v14 + 24));
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx((PULONG_PTR)(v14 + 136), 0);
  _InterlockedIncrement((volatile signed __int32 *)(v14 + 152));
  if ( *(_DWORD *)(v14 + 200) == 1 )
  {
    v15 = *(struct DXGADAPTER **)(v13 + 1896);
    v16 = (char *)v15 + 3232;
    if ( v15 && *((_DWORD *)a2 + 1) >= *(_DWORD *)(*(_QWORD *)v16 + 96LL) )
    {
      PresentStatsDWM = -1073741811;
      WdLogSingleEntry2(3LL, *((unsigned int *)a2 + 1), -1073741811LL);
      WdLogGlobalForLineNumber = 6391;
    }
    else
    {
      v17 = *(_QWORD *)(v13 + 16);
      v18 = (struct _D3DKMT_PROPERTIES_PRESENT_STATS_DWM2 *)((char *)a2 + 8);
      v19 = *((unsigned int *)a2 + 1);
      if ( v15 == *(struct DXGADAPTER **)(v17 + 16) )
      {
        PresentStatsDWM = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct _D3DKMT_PRESENT_STATS_DWM2 *))(*(_QWORD *)(*(_QWORD *)(v17 + 736) + 8LL) + 512LL))(
                            *(_QWORD *)(v13 + 800),
                            (unsigned int)v19,
                            v18);
      }
      else if ( v15 )
      {
        COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v24, v15, 0LL);
        PresentStatsDWM = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v24, 0LL);
        if ( PresentStatsDWM >= 0 )
        {
          v22 = *(_QWORD *)(*(_QWORD *)v16 + 464LL);
          if ( v22 )
          {
            PresentStatsDWM = BLTQUEUE::QueryPresentStatsDWM((BLTQUEUE *)(*(_QWORD *)(v22 + 8) + 3040 * v19), v18);
          }
          else
          {
            PresentStatsDWM = -1073741811;
          }
        }
        COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v24);
      }
      else
      {
        PresentStatsDWM = -1073741811;
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)(v14 + 152));
    ExReleasePushLockSharedEx((PULONG_PTR)(v14 + 136), 0);
    KeLeaveCriticalRegion();
    DXGADAPTER::ReleaseReference((DXGADAPTER *)v14);
    if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v13 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v13 + 16), (struct DXGDEVICE *)v13);
    }
    return (unsigned int)PresentStatsDWM;
  }
  else
  {
    _InterlockedDecrement((volatile signed __int32 *)(v14 + 152));
    ExReleasePushLockSharedEx((PULONG_PTR)(v14 + 136), 0);
    KeLeaveCriticalRegion();
    DXGADAPTER::ReleaseReference((DXGADAPTER *)v14);
    if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v13 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v13 + 16), (struct DXGDEVICE *)v13);
    }
    return 3221226166LL;
  }
}
