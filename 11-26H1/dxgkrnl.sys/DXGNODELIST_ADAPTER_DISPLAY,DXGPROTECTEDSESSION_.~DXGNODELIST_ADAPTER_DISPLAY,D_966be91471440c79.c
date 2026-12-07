/*
 * XREFs of ??1?$DXGNODELIST@VADAPTER_DISPLAY@@VDXGPROTECTEDSESSION@@@@AEAA@XZ
 * Callers:
 *     ??1ADAPTER_DISPLAY@@QEAA@XZ
 *     ??1ADAPTER_RENDER@@QEAA@XZ
 *     ??1DXGCONTEXT@@QEAA@XZ
 *     ??1DXGDEVICE@@QEAA@XZ
 *     ??1DXGGLOBAL@@EEAA@XZ
 *     ??1DXGPROCESS@@MEAA@XZ
 *     ??_G?$DXGNODELIST@VDXGGLOBAL@@VDXGSHAREDPOWERINUSELISTOBJECT@@@@AEAAPEAXI@Z
 * Callees:
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

NTSTATUS __fastcall DXGNODELIST<ADAPTER_DISPLAY,DXGPROTECTEDSESSION>::~DXGNODELIST<ADAPTER_DISPLAY,DXGPROTECTEDSESSION>(
        _QWORD *a1)
{
  NTSTATUS result; // eax
  __int64 v2; // r8

  if ( (_QWORD *)*a1 != a1 )
  {
    result = WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 819;
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x1000000000LL) != 0 )
      {
        return McTemplateK0zqqzxxxxx_EtwWriteTransfer(0LL, 819LL, v2, 0LL, 2, -1, L"IsEmpty()", 51, 0, 0, 0, 0);
      }
    }
  }
  return result;
}
