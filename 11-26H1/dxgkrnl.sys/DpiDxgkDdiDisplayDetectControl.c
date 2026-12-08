/*
 * XREFs of DpiDxgkDdiDisplayDetectControl
 * Callers:
 *     DpiFdoInvalidateChildRelations
 *     DpiFdoInvalidateChildStatus
 *     DpiFdoStartAdapter
 *     DpiFdoStopAdapter
 * Callees:
 *     _guard_dispatch_icall
 *     DpiFdoHandleDisplayDetectControl
 *     DxgkQueryConnectionChanges
 *     McTemplateK0pqtqq_EtwWriteTransfer
 */

__int64 __fastcall DpiDxgkDdiDisplayDetectControl(__int64 a1, __int64 a2, __int64 a3, unsigned int *a4)
{
  char v8; // di
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rbp
  _QWORD *v14; // rax
  unsigned __int64 v15; // rcx
  bool v16; // zf
  unsigned __int8 v17; // r8
  int ConnectionChanges; // eax
  __int64 v20; // [rsp+20h] [rbp-58h]
  __int64 v21; // [rsp+28h] [rbp-50h]
  __int64 v22; // [rsp+30h] [rbp-48h]
  unsigned int v23; // [rsp+30h] [rbp-48h]
  __int64 v24; // [rsp+38h] [rbp-40h]

  if ( (*(_BYTE *)(a1 + 4041) & 8) == 0 )
  {
    return DpiFdoHandleDisplayDetectControl(a1, a4);
  }
  v8 = 1;
  if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    v23 = (*a4 >> 28) & 1;
    McTemplateK0pqtqq_EtwWriteTransfer(
      v23,
      &EventEnterDdiDisplayDetectControl,
      a3,
      a3,
      HIBYTE(*a4) & 0xF,
      *a4 & 0xFFFFFF,
      v23,
      0);
  }
  v9 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(a2 + 1128))(a3, a4);
  v13 = v9;
  if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    LODWORD(v24) = v9;
    LODWORD(v22) = (*a4 >> 28) & 1;
    LODWORD(v21) = *a4 & 0xFFFFFF;
    LODWORD(v20) = HIBYTE(*a4) & 0xF;
    McTemplateK0pqtqq_EtwWriteTransfer(
      (unsigned int)v21,
      &EventExitDdiDisplayDetectControl,
      (unsigned int)v20,
      a3,
      v20,
      v21,
      v22,
      v24);
  }
  v14 = (_QWORD *)WdLogNewEntry5_WdTrace(v11, v10, v12);
  v14[3] = a2;
  v14[4] = HIBYTE(*a4) & 0xF;
  v14[5] = *a4 & 0xFFFFFF;
  v15 = ((unsigned __int64)*a4 >> 28) & 1;
  v14[7] = v13;
  v14[6] = v15;
  v16 = *((_BYTE *)a4 + 22) == 0;
  WdLogGlobalForLineNumber = 781;
  if ( !v16 )
  {
    v17 = *((_BYTE *)a4 + 20);
    if ( (*a4 & 0xF000000) != 0x2000000 || !v17 )
    {
      v8 = 0;
    }
    ConnectionChanges = DxgkQueryConnectionChanges(
                          *(struct _DEVICE_OBJECT **)(a1 + 24),
                          v8,
                          v17,
                          *((_BYTE *)a4 + 21),
                          0,
                          *((_BYTE *)a4 + 23));
    if ( ConnectionChanges < 0 )
    {
      WdLogSingleEntry1(2LL, ConnectionChanges);
      WdLogGlobalForLineNumber = 812;
    }
  }
  return (unsigned int)v13;
}
