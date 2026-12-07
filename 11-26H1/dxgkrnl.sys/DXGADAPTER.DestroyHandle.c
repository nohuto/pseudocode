/*
 * XREFs of ?DestroyHandle@DXGADAPTER@@SAJPEAVDXGPROCESS@@I@Z
 * Callers:
 *     ?Destroy@DXGPROCESS@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     ?DxgkEnumAdapters2Impl@@YAJPEAU_D3DKMT_ENUMADAPTERS2@@DEW4_KWAIT_REASON@@@Z
 *     ?DxgkEnumAdapters3Impl@@YAJPEAU_D3DKMT_ENUMADAPTERS3@@DEW4_KWAIT_REASON@@@Z
 *     ?DxgkEnumAdaptersImpl@@YAJPEAU_D3DKMT_ENUMADAPTERS@@DEW4_KWAIT_REASON@@@Z
 *     ?DxgkEnumAdaptersInternal@@YAJPEAUENUMADAPTERSINTERNAL@@DEW4_KWAIT_REASON@@@Z
 *     ?VmBusCloseAdapter@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkCloseAdapterImpl
 * Callees:
 *     ??1COREACCESS@@QEAA@XZ
 *     ?AcquireCoreResourceShared@DXGADAPTER@@AEAAXPEBD@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?DestroyAdapter@DXGGLOBAL@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?DestroyAdapterInfo@DXGPROCESS@@QEAAXPEAUDXGPROCESS_RENDER_ADAPTER_INFO@@@Z
 *     ?FreeHandleUnsafe@DXGPROCESS@@QEAAXI@Z
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?LogEvent@DXGPUSHLOCK@@IEAAXXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DXGADAPTER::DestroyHandle(struct _KTHREAD **this, unsigned int a2)
{
  DXGPUSHLOCK *v2; // rsi
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rbx
  struct _KTHREAD *v8; // r8
  __int64 v9; // rbx
  unsigned int v10; // edx
  int v11; // edx
  __int64 v12; // rbx
  __int64 v13; // r14
  volatile signed __int64 *v14; // rax
  __int64 v15; // rsi
  __int64 v18; // rcx
  __int64 v19; // r8
  struct _KTHREAD *v20; // r14
  __int64 v21; // r8
  __int64 v22; // rbx
  unsigned int v23; // edx
  int v24; // edx
  _BYTE v25[8]; // [rsp+60h] [rbp-29h] BYREF
  __int64 v26; // [rsp+68h] [rbp-21h]
  DXGADAPTER *v27; // [rsp+70h] [rbp-19h]
  char v28; // [rsp+78h] [rbp-11h]
  __int64 v29; // [rsp+80h] [rbp-9h]

  v2 = (DXGPUSHLOCK *)(this + 31);
  if ( this )
  {
    if ( this == (struct _KTHREAD **)-248LL )
    {
      goto LABEL_5;
    }
  }
  else
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3392;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pProcess != NULL", 3392LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( this[32] == KeGetCurrentThread() )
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
LABEL_5:
  KeEnterCriticalRegion();
  if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)v2, 0) )
  {
    DXGPUSHLOCK::LogEvent(v2, v5, v6);
    ExAcquirePushLockExclusiveEx((PULONG_PTR)v2, 0);
  }
  this[32] = KeGetCurrentThread();
  v7 = (a2 >> 6) & 0xFFFFFF;
  if ( ((_DWORD)this[51] & 0x100) != 0 )
  {
    v20 = this[74];
    DXGPUSHLOCK::AcquireShared((PULONG_PTR)v20 + 31);
    if ( (unsigned int)v7 < *((_DWORD *)v20 + 74) )
    {
      v21 = *((_QWORD *)v20 + 35);
      v22 = 2 * v7;
      v23 = *(_DWORD *)(v21 + 8 * v22 + 8);
      if ( a2 >> 30 == ((v23 >> 5) & 3) && (v23 & 0x2000) == 0 )
      {
        v24 = v23 & 0x1F;
        if ( v24 )
        {
          if ( v24 == 1 )
          {
            v12 = *(_QWORD *)(v21 + 8 * v22);
LABEL_47:
            _InterlockedDecrement((volatile signed __int32 *)v20 + 66);
            ExReleasePushLockSharedEx((PULONG_PTR)v20 + 31, 0);
            KeLeaveCriticalRegion();
            goto LABEL_14;
          }
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 318;
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
        }
      }
    }
    v12 = 0LL;
    goto LABEL_47;
  }
  if ( (unsigned int)v7 < *((_DWORD *)this + 74) )
  {
    v8 = this[35];
    v9 = 2 * v7;
    v10 = *((_DWORD *)v8 + 2 * v9 + 2);
    if ( a2 >> 30 == ((v10 >> 5) & 3) && (v10 & 0x2000) == 0 )
    {
      v11 = v10 & 0x1F;
      if ( v11 )
      {
        if ( v11 == 1 )
        {
          v12 = *((_QWORD *)v8 + v9);
          goto LABEL_14;
        }
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 318;
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
      }
    }
  }
  v12 = 0LL;
LABEL_14:
  if ( v12 )
  {
    DXGPROCESS::FreeHandleUnsafe((DXGPROCESS *)this, a2);
    this[32] = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)v2, 0);
    KeLeaveCriticalRegion();
    KeEnterCriticalRegion();
    ExAcquirePushLockSharedEx((PULONG_PTR)(v12 + 136), 0);
    _InterlockedIncrement((volatile signed __int32 *)(v12 + 152));
    v13 = *(_QWORD *)(v12 + 3240);
    if ( v13 )
    {
      if ( *(_DWORD *)(v12 + 240) == -1 )
      {
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 3422;
      }
      else
      {
        v14 = *(volatile signed __int64 **)(v13 + 16);
        v27 = (DXGADAPTER *)v14;
        v28 = 0;
        v29 = 0LL;
        if ( v14 )
        {
          _InterlockedIncrement64(v14 + 3);
          v26 = -1LL;
        }
        while ( 1 )
        {
          KeEnterCriticalRegion();
          ExAcquirePushLockExclusiveEx((PULONG_PTR)(v13 + 72), 0);
          *(_QWORD *)(v13 + 80) = KeGetCurrentThread();
          v15 = *((_QWORD *)this[6] + *(unsigned int *)(*(_QWORD *)(v13 + 16) + 240LL));
          if ( !v15 )
          {
            break;
          }
          if ( !*(_DWORD *)(v15 + 56) )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 2908;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"pAdapterInfo->AdapterInfoReferenceCount > 0",
              2908LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          if ( (*(_DWORD *)(v15 + 56))-- != 1 )
          {
            break;
          }
          if ( v13 != *(_QWORD *)(v15 + 80) )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 2911;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"pRenderCore == pAdapterInfo->pRenderCore",
              2911LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          if ( !*(_BYTE *)(v15 + 109) || DXGADAPTER::IsCoreResourceSharedOwner(*(DXGADAPTER **)(v13 + 16)) )
          {
            DXGPROCESS::DestroyAdapterInfo((DXGPROCESS *)this, (struct DXGPROCESS_RENDER_ADAPTER_INFO *)v15);
            break;
          }
          ++*(_DWORD *)(v15 + 56);
          *(_QWORD *)(v13 + 80) = 0LL;
          ExReleasePushLockExclusiveEx((PULONG_PTR)(v13 + 72), 0);
          KeLeaveCriticalRegion();
          if ( v28 )
          {
            WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v25, 0LL, 0LL);
            WdLogGlobalForLineNumber = 7735;
          }
          if ( KeGetCurrentThread() != *((struct _KTHREAD **)v27 + 23) )
          {
            if ( !KeReadStateEvent((PRKEVENT)v27 + 2) )
            {
              if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
              {
                McTemplateK0q_EtwWriteTransfer(v18, (const EVENT_DESCRIPTOR *)"g", v19, 72);
              }
              KeWaitForSingleObject((char *)v27 + 48, Executive, 0, 0, 0LL);
            }
            DXGADAPTER::AcquireCoreResourceShared(v27, 0LL);
          }
          v29 = 0LL;
          v28 = 1;
        }
        *(_QWORD *)(v13 + 80) = 0LL;
        ExReleasePushLockExclusiveEx((PULONG_PTR)(v13 + 72), 0);
        KeLeaveCriticalRegion();
        COREACCESS::~COREACCESS((COREACCESS *)v25);
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)(v12 + 152));
    ExReleasePushLockSharedEx((PULONG_PTR)(v12 + 136), 0);
    KeLeaveCriticalRegion();
    if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v12 + 24), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      DXGGLOBAL::DestroyAdapter(*(CSERIALIZEDWORKQUEUE ****)(v12 + 16), (struct DXGADAPTER *)v12);
    }
    return 0LL;
  }
  else
  {
    this[32] = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)v2, 0);
    KeLeaveCriticalRegion();
    return 3221225485LL;
  }
}
