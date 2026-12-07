/*
 * XREFs of DpiDxgkDdiQueryConnectionChange
 * Callers:
 *     DxgkQueryConnectionChanges
 * Callees:
 *     _guard_dispatch_icall
 *     DpiFdoHandleQueryConnectionChange
 *     McTemplateK0pxqqqqq_EtwWriteTransfer
 */

__int64 __fastcall DpiDxgkDdiQueryConnectionChange(__int64 a1, __int64 a2, __int64 a3, unsigned int *a4)
{
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rdi
  _QWORD *v12; // rax
  __int64 result; // rax
  unsigned int v14; // eax
  __int64 v15; // [rsp+28h] [rbp-50h]
  __int64 v16; // [rsp+30h] [rbp-48h]
  __int64 v17; // [rsp+38h] [rbp-40h]
  __int64 v18; // [rsp+40h] [rbp-38h]
  __int64 v19; // [rsp+48h] [rbp-30h]

  if ( (*(_BYTE *)(a1 + 4041) & 8) == 0 )
  {
    return DpiFdoHandleQueryConnectionChange(a1, a4);
  }
  if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    McTemplateK0pxqqqqq_EtwWriteTransfer(a1, &EventEnterDdiQueryConnectionChange, a3, a3, 0LL, 0, 0, -2, 0, 0);
  }
  v7 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(a2 + 1136))(a3, a4);
  v11 = v7;
  if ( bTracingEnabled )
  {
    if ( v7 < 0 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        LODWORD(v19) = v7;
        LODWORD(v18) = 0;
        LODWORD(v17) = -2;
        LODWORD(v16) = 0;
        LODWORD(v15) = 0;
        McTemplateK0pxqqqqq_EtwWriteTransfer(
          v9,
          &EventExitDdiQueryConnectionChange,
          v10,
          a3,
          0LL,
          v15,
          v16,
          v17,
          v18,
          v19);
      }
    }
    else if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      LODWORD(v19) = v7;
      LODWORD(v18) = a4[4];
      LODWORD(v17) = a4[3];
      LODWORD(v16) = HIBYTE(a4[2]) & 0xF;
      LODWORD(v15) = a4[2] & 0xFFFFFF;
      McTemplateK0pxqqqqq_EtwWriteTransfer(
        (unsigned int)v16,
        &EventExitDdiQueryConnectionChange,
        v10,
        a3,
        *(_QWORD *)a4,
        v15,
        v16,
        v17,
        v18,
        v19);
    }
  }
  if ( g_bDbgForceUsb4MonitorSupport )
  {
    v9 = a4[2];
    if ( (a4[2] & 0xF000000) == 0xA000000 )
    {
      v9 &= 0xFFFFFFu;
      if ( (_DWORD)v9 == g_DbgUsb4MonitorTargetId )
      {
        a4[6] = g_DbgUsb4MonitorDpcdDP_IN_Adapter_Number;
        v14 = g_DbgUsb4MonitorDpcdUSB4_Driver_ID;
        a4[4] |= 1u;
        a4[7] = v14;
      }
    }
  }
  if ( g_bDbgTreatUsb4MonitorAsNormal )
  {
    a4[4] &= ~1u;
  }
  v12 = (_QWORD *)WdLogNewEntry5_WdTrace(v9, v8, v10);
  v12[3] = *a4;
  v12[4] = a4[2] & 0xFFFFFF;
  v12[5] = HIBYTE(a4[2]) & 0xF;
  v12[6] = a4[4];
  v12[7] = v11;
  result = (unsigned int)v11;
  WdLogGlobalForLineNumber = 873;
  return result;
}
