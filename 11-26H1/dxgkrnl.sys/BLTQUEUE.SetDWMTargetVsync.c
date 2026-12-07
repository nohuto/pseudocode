/*
 * XREFs of ?SetDWMTargetVsync@BLTQUEUE@@QEAAXI@Z
 * Callers:
 *     ?DxgkSetSyncRefreshCountWaitTargetInternal@@YAJIIII@Z
 *     ?SetSyncRefreshCountWaitTarget@ADAPTER_DISPLAY@@QEAAJIIIPEAE@Z
 * Callees:
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?AcquireExclusive@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     McTemplateK0qqqqq_EtwWriteTransfer
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

void __fastcall BLTQUEUE::SetDWMTargetVsync(BLTQUEUE *this, unsigned int a2)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // r8
  _BYTE v8[8]; // [rsp+60h] [rbp-28h] BYREF
  char *v9; // [rsp+68h] [rbp-20h]
  int v10; // [rsp+70h] [rbp-18h]

  v10 = 0;
  v9 = (char *)this + 424;
  if ( this != (BLTQUEUE *)-424LL && *((struct _KTHREAD **)this + 54) == KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1510;
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x1000000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          1510LL,
          v6,
          v7,
          0LL,
          2,
          -1,
          L"bAllowAcquireRecursive || pPushLock == NULL || !m_pPushLock->IsExclusiveOwner()",
          230,
          0,
          0,
          0,
          0);
      }
    }
  }
  DXGAUTOPUSHLOCK::AcquireExclusive((DXGAUTOPUSHLOCK *)v8);
  KeResetEvent(*((PRKEVENT *)this + 50));
  if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    McTemplateK0qqqqq_EtwWriteTransfer(
      v4,
      &EventDWMVsyncCountWait,
      v5,
      a2,
      *((_DWORD *)this + 118),
      0,
      0,
      *((_DWORD *)this + 34));
  }
  *((_DWORD *)this + 102) = a2;
  if ( a2 <= *((_DWORD *)this + 118) && a2 )
  {
    KeSetEvent(*((PRKEVENT *)this + 50), 0, 0);
  }
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v8);
}
