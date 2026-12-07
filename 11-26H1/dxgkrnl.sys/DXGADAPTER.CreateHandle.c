/*
 * XREFs of ?CreateHandle@DXGADAPTER@@QEAAJPEAVDXGPROCESS@@PEAI@Z
 * Callers:
 *     ?DxgkOpenAdapter@@YAJPEAU_D3DKMT_OPENADAPTER@@@Z
 *     ?DxgkOpenAdapterFromLuidImpl@@YAJPEAU_D3DKMT_OPENADAPTERFROMLUID@@E@Z
 *     ?EnumAdaptersCallback@@YAJPEAVDXGADAPTER@@PEAX@Z
 *     ?GetVirtualGpuDevice@DXGPROCESS@@QEAAPEAVDXGDEVICE@@PEAVADAPTER_RENDER@@@Z
 *     ?VmBusOpenAdapter@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AllocHandle@HMGRTABLE@@QEAAIPEAXW4_HMGRENTRY_TYPE@@IH@Z
 *     ?CloseAdapter@DXGPROCESS@@QEAAXPEAVADAPTER_RENDER@@@Z
 *     ?FreeHandleSafe@DXGPROCESS@@QEAAXI@Z
 *     ?Initialize@DXGPROCESS_RENDER_ADAPTER_INFO@@QEAAJPEAVDXGPROCESS@@PEAVADAPTER_RENDER@@@Z
 *     ?LogEvent@DXGPUSHLOCK@@IEAAXXZ
 *     ?ReleaseReferenceNoTracking@DXGADAPTER@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGADAPTER::CreateHandle(DXGADAPTER *this, struct DXGPROCESS *a2, unsigned int *a3)
{
  __int64 v6; // rdx
  __int64 v7; // r8
  unsigned int v8; // eax
  unsigned int v9; // r15d
  __int64 v10; // rsi
  int v11; // r13d
  __int64 v12; // rdi
  _QWORD *v13; // rbx
  int v14; // edi
  __int64 result; // rax
  _QWORD *v16; // rcx
  int v17; // eax

  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3330;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pProcess != NULL", 3330LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( !a3 )
  {
    return 3221225485LL;
  }
  if ( *((_DWORD *)this + 50) != 1 )
  {
    WdLogSingleEntry2(3LL, (__int64)this, -1073741130LL);
    result = 3221226166LL;
    WdLogGlobalForLineNumber = 3342;
    return result;
  }
  KeEnterCriticalRegion();
  if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)a2 + 31, 0) )
  {
    DXGPUSHLOCK::LogEvent((struct DXGPROCESS *)((char *)a2 + 248), v6, v7);
    ExAcquirePushLockExclusiveEx((PULONG_PTR)a2 + 31, 0);
  }
  *((_QWORD *)a2 + 32) = KeGetCurrentThread();
  v8 = HMGRTABLE::AllocHandle((unsigned int *)a2 + 70, (__int64)this, 1, 0, 0);
  *((_QWORD *)a2 + 32) = 0LL;
  v9 = v8;
  ExReleasePushLockExclusiveEx((PULONG_PTR)a2 + 31, 0);
  KeLeaveCriticalRegion();
  _InterlockedIncrement64((volatile signed __int64 *)this + 3);
  if ( v9 )
  {
    v10 = *((_QWORD *)this + 405);
    if ( !v10 )
    {
LABEL_12:
      *a3 = v9;
      return 0LL;
    }
    v11 = *((_DWORD *)a2 + 102);
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx((PULONG_PTR)(v10 + 72), 0);
    *(_QWORD *)(v10 + 80) = KeGetCurrentThread();
    v12 = *(unsigned int *)(*(_QWORD *)(v10 + 16) + 240LL);
    v13 = *(_QWORD **)(*((_QWORD *)a2 + 6) + 8 * v12);
    if ( !v13 )
    {
      v13 = operator new(0xC8uLL, 0x4B677844u, POOL_FLAG_PAGED);
      if ( !v13 )
      {
        v14 = -1073741801;
LABEL_11:
        *(_QWORD *)(v10 + 80) = 0LL;
        ExReleasePushLockExclusiveEx((PULONG_PTR)(v10 + 72), 0);
        KeLeaveCriticalRegion();
        if ( v14 >= 0 )
        {
          goto LABEL_12;
        }
        DXGPROCESS::CloseAdapter(a2, (struct ADAPTER_RENDER *)v10);
        DXGPROCESS::FreeHandleSafe(a2, v9);
        goto LABEL_23;
      }
      v13[1] = 0LL;
      *((_DWORD *)v13 + 4) = 0;
      v13[3] = 0LL;
      v13[4] = 0LL;
      v13[5] = 0LL;
      v13[6] = 0LL;
      v13[7] = 0LL;
      v13[8] = 0LL;
      v13[9] = 0LL;
      v13[10] = 0LL;
      *((_DWORD *)v13 + 26) = 0;
      *((_WORD *)v13 + 54) = 0;
      v13[14] = 0LL;
      v13[15] = 0LL;
      *((_DWORD *)v13 + 32) = 0;
      *((_DWORD *)v13 + 33) = 1;
      v13[18] = v13 + 17;
      v13[17] = v13 + 17;
      v13[8] = a2;
      v13[10] = v10;
      if ( *(struct _KTHREAD **)(v10 + 80) != KeGetCurrentThread() )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 4695;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"m_OpenAdapterLock.IsExclusiveOwner()",
          4695LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      v16 = *(_QWORD **)(v10 + 304);
      if ( *v16 != v10 + 296 )
      {
        __fastfail(3u);
      }
      v13[12] = v16;
      v13[11] = v10 + 296;
      *v16 = v13 + 11;
      *(_QWORD *)(v10 + 304) = v13 + 11;
      ++*(_DWORD *)(v10 + 312);
      *(_QWORD *)(*((_QWORD *)a2 + 6) + 8 * v12) = v13;
    }
    ++*((_DWORD *)v13 + 14);
    v14 = 0;
    if ( (v11 & 0x80) != 0 )
    {
      v17 = DXGPROCESS_RENDER_ADAPTER_INFO::Initialize(
              (DXGPROCESS_RENDER_ADAPTER_INFO *)v13,
              (unsigned __int64)a2,
              (struct ADAPTER_RENDER *)v10);
      v14 = v17;
      if ( v17 < 0 )
      {
        WdLogSingleEntry1(3LL, v17);
        WdLogGlobalForLineNumber = 2867;
      }
    }
    goto LABEL_11;
  }
  v14 = -1073741801;
LABEL_23:
  DXGADAPTER::ReleaseReferenceNoTracking(this);
  return (unsigned int)v14;
}
