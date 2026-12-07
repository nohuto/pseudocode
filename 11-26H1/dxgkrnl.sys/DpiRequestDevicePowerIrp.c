/*
 * XREFs of DpiRequestDevicePowerIrp
 * Callers:
 *     ?DpiFinishSuspendAdapter@@YAXPEAU_FDO_CONTEXT@@@Z
 *     ?PowerRuntimeDeviceDirectedPowerCallback@DXGADAPTER@@QEAAXE@Z
 *     DpiRequestDeviceDirectedPowerIrp
 *     DpiRequestDevicePowerState
 * Callees:
 *     McTemplateK0pt_EtwWriteTransfer
 */

int __fastcall DpiRequestDevicePowerIrp(__int64 a1, POWER_STATE a2)
{
  __int64 v4; // r8
  __int64 v5; // rax
  __int64 v6; // rsi
  _QWORD *v7; // r14
  int result; // eax
  __int64 v9; // rbp
  unsigned int i; // esi
  __int64 v11; // rbp
  _IO_REMOVE_LOCK *v12; // r14
  __int64 v13; // rbp

  WdLogSingleEntry3(9LL, a1, a2.SystemState, 0LL);
  WdLogGlobalForLineNumber = 4833;
  if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x20000) != 0 )
  {
    McTemplateK0pt_EtwWriteTransfer(
      (REGHANDLE *)&DxgkControlGuid_Context,
      &Dxgk_DpiRequestDevicePowerIrp,
      v4,
      *(_QWORD *)(a1 + 4032),
      a2.SystemState);
  }
  v5 = *(unsigned int *)(a1 + 4440);
  if ( (unsigned int)v5 >= 3 )
  {
    *(_DWORD *)(a1 + 4440) = 0;
    v5 = 0LL;
  }
  v6 = 3 * v5;
  *(_DWORD *)(a1 + 8 * v6 + 4468) = 0;
  *(_QWORD *)(a1 + 8 * v6 + 4456) = 0LL;
  v7 = (_QWORD *)(a1 + 4448 + 24 * v5);
  *(POWER_STATE *)(a1 + 8 * v6 + 4464) = a2;
  *v7 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  result = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 64), 0LL, File, 1u, 0x20u);
  if ( result >= 0 )
  {
    result = PoRequestPowerIrp(*(PDEVICE_OBJECT *)(a1 + 24), 2u, a2, DpiRuntimePowerIrpCompletion, v7, 0LL);
    v9 = result;
    if ( result != 259 )
    {
      if ( *(_BYTE *)(a1 + 4520) && a2.SystemState == PowerSystemWorking )
      {
        KeSetEvent((PRKEVENT)(a1 + 4240), 0, 0);
      }
      IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 64), 0LL, 0x20u);
      *(_QWORD *)(a1 + 8 * v6 + 4456) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      *(_DWORD *)(a1 + 8 * v6 + 4468) = v9;
      result = WdLogSingleEntry1(2LL, v9);
      WdLogGlobalForLineNumber = 4901;
    }
    ++*(_DWORD *)(a1 + 4440);
    if ( *(_DWORD *)(a1 + 504) )
    {
      if ( *(_BYTE *)(a1 + 508) == 1 )
      {
        for ( i = 1; i < *(_DWORD *)(a1 + 2840); ++i )
        {
          v11 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 2832) + 8LL * i) + 64LL);
          v12 = (_IO_REMOVE_LOCK *)(v11 + 64);
          result = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v11 + 64), 0LL, File, 1u, 0x20u);
          if ( result >= 0 )
          {
            result = PoRequestPowerIrp(*(PDEVICE_OBJECT *)(v11 + 24), 2u, a2, DpiRuntimePowerIrpCompletion, 0LL, 0LL);
            v13 = result;
            if ( result != 259 )
            {
              IoReleaseRemoveLockEx(v12, 0LL, 0x20u);
              result = WdLogSingleEntry1(2LL, v13);
              WdLogGlobalForLineNumber = 4927;
            }
          }
        }
      }
    }
  }
  return result;
}
