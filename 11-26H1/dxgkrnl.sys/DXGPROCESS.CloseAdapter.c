/*
 * XREFs of ?CloseAdapter@DXGPROCESS@@QEAAXPEAVADAPTER_RENDER@@@Z
 * Callers:
 *     ?CreateHandle@DXGADAPTER@@QEAAJPEAVDXGPROCESS@@PEAI@Z
 *     ?DestroyDevice@DXGDEVICE@@QEAAXPEAVCOREDEVICEACCESS@@@Z
 *     ?OpenAdapter@DXGPROCESS@@QEAAJPEAVADAPTER_RENDER@@_N@Z
 * Callees:
 *     ??1COREACCESS@@QEAA@XZ
 *     ?AcquireCoreResourceShared@DXGADAPTER@@AEAAXPEBD@Z
 *     ?DestroyAdapterInfo@DXGPROCESS@@QEAAXPEAUDXGPROCESS_RENDER_ADAPTER_INFO@@@Z
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

void __fastcall DXGPROCESS::CloseAdapter(DXGPROCESS *this, struct ADAPTER_RENDER *a2)
{
  volatile signed __int64 *v2; // rax
  unsigned __int64 *v5; // rsi
  __int64 v6; // rbx
  __int64 v8; // rcx
  __int64 v9; // r8
  _BYTE v10[8]; // [rsp+60h] [rbp-19h] BYREF
  __int64 v11; // [rsp+68h] [rbp-11h]
  DXGADAPTER *v12; // [rsp+70h] [rbp-9h]
  char v13; // [rsp+78h] [rbp-1h]
  __int64 v14; // [rsp+80h] [rbp+7h]

  v2 = (volatile signed __int64 *)*((_QWORD *)a2 + 2);
  v12 = (DXGADAPTER *)v2;
  v13 = 0;
  v14 = 0LL;
  if ( v2 )
  {
    _InterlockedIncrement64(v2 + 3);
    v11 = -1LL;
  }
  v5 = (unsigned __int64 *)((char *)a2 + 72);
  while ( 1 )
  {
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx(v5, 0);
    *((_QWORD *)a2 + 10) = KeGetCurrentThread();
    v6 = *(_QWORD *)(*((_QWORD *)this + 6) + 8LL * *(unsigned int *)(*((_QWORD *)a2 + 2) + 240LL));
    if ( !v6 )
    {
      break;
    }
    if ( !*(_DWORD *)(v6 + 56) )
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
    if ( (*(_DWORD *)(v6 + 56))-- != 1 )
    {
      break;
    }
    if ( a2 != *(struct ADAPTER_RENDER **)(v6 + 80) )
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
    if ( !*(_BYTE *)(v6 + 109) || DXGADAPTER::IsCoreResourceSharedOwner(*((DXGADAPTER **)a2 + 2)) )
    {
      DXGPROCESS::DestroyAdapterInfo(this, (struct DXGPROCESS_RENDER_ADAPTER_INFO *)v6);
      break;
    }
    ++*(_DWORD *)(v6 + 56);
    *((_QWORD *)a2 + 10) = 0LL;
    ExReleasePushLockExclusiveEx(v5, 0);
    KeLeaveCriticalRegion();
    if ( v13 )
    {
      WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v10, 0LL, 0LL);
      WdLogGlobalForLineNumber = 7735;
    }
    if ( KeGetCurrentThread() != *((struct _KTHREAD **)v12 + 23) )
    {
      if ( !KeReadStateEvent((PRKEVENT)v12 + 2) )
      {
        if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v8, (const EVENT_DESCRIPTOR *)"g", v9, 72);
        }
        KeWaitForSingleObject((char *)v12 + 48, Executive, 0, 0, 0LL);
      }
      DXGADAPTER::AcquireCoreResourceShared(v12, 0LL);
    }
    v14 = 0LL;
    v13 = 1;
  }
  *((_QWORD *)a2 + 10) = 0LL;
  ExReleasePushLockExclusiveEx(v5, 0);
  KeLeaveCriticalRegion();
  COREACCESS::~COREACCESS((COREACCESS *)v10);
}
