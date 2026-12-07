/*
 * XREFs of ?SetSyncRefreshCountWaitTarget@ADAPTER_DISPLAY@@QEAAJIIIPEAE@Z
 * Callers:
 *     ?DxgkSetSyncRefreshCountWaitTargetInternal@@YAJIIII@Z
 * Callees:
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?SetDWMTargetVsync@BLTQUEUE@@QEAAXI@Z
 *     ?SetSyncRefreshCountWaitTargetNonPaged@ADAPTER_DISPLAY@@QEAAXIIPEAE@Z
 *     McTemplateK0qqqqq_EtwWriteTransfer
 */

__int64 __fastcall ADAPTER_DISPLAY::SetSyncRefreshCountWaitTarget(
        ADAPTER_DISPLAY *this,
        __int64 a2,
        unsigned int a3,
        char a4,
        unsigned __int8 *a5)
{
  __int64 v5; // rbp
  unsigned int v7; // r15d
  __int64 v9; // rsi
  __int64 v11; // r14
  struct DXGPROCESS *Current; // rax
  __int64 v13; // r8

  v5 = *((_QWORD *)this + 16);
  v7 = a2;
  v9 = 4024LL * (unsigned int)a2;
  v11 = (unsigned int)a2;
  Current = DXGPROCESS::GetCurrent((__int64)this, a2);
  *a5 = 1;
  if ( !*(_QWORD *)(v9 + v5 + 912) || (*((_DWORD *)Current + 102) & 4) == 0 && !g_OSTestSigningEnabled )
  {
    return 3221225485LL;
  }
  if ( *((_QWORD *)this + 58) )
  {
    *(_DWORD *)(v9 + v5 + 920) = a3;
    BLTQUEUE::SetDWMTargetVsync((BLTQUEUE *)(*(_QWORD *)(*((_QWORD *)this + 58) + 8LL) + 3040 * v11), a3);
  }
  else
  {
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0qqqqq_EtwWriteTransfer(
          0LL,
          &EventDWMVsyncCountWait,
          v13,
          a3,
          *(_DWORD *)(v9 + v5 + 924),
          *(_BYTE *)(v9 + v5 + 928),
          a4,
          4);
      }
    }
    ADAPTER_DISPLAY::SetSyncRefreshCountWaitTargetNonPaged(this, v7, a3, a5);
  }
  return 0LL;
}
