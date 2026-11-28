/*
 * XREFs of ?_RaiseDisplayModeChangeEvent@COperationStatusService@@AEAAX_N@Z @ 0x1803FCE64
 * Callers:
 *     ?OnListenedEvent@COperationStatusService@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1801D7BC0 (-OnListenedEvent@COperationStatusService@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180059E38 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

void __fastcall COperationStatusService::_RaiseDisplayModeChangeEvent(
        COperationStatusService *this,
        unsigned __int8 a2,
        __int64 a3)
{
  int v3; // [rsp+30h] [rbp-38h] BYREF
  _QWORD v4[4]; // [rsp+38h] [rbp-30h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    v3 = a2;
    v4[3] = 4LL;
    v4[2] = &v3;
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &OperationManager_ServiceModeChange_Info,
      a3,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v4);
  }
}
