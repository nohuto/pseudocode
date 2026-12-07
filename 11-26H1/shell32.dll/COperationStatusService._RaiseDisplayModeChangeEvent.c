/*
 * XREFs of ?_RaiseDisplayModeChangeEvent@COperationStatusService@@AEAAX_N@Z
 * Callers:
 *     ?OnListenedEvent@COperationStatusService@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z
 * Callees:
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

void __fastcall COperationStatusService::_RaiseDisplayModeChangeEvent(
        COperationStatusService *this,
        unsigned __int8 a2,
        __int64 a3)
{
  int v3; // [rsp+30h] [rbp-38h] BYREF
  _EVENT_DATA_DESCRIPTOR v4; // [rsp+38h] [rbp-30h] BYREF
  int *v5; // [rsp+48h] [rbp-20h]
  __int64 v6; // [rsp+50h] [rbp-18h]

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    v3 = a2;
    v6 = 4LL;
    v5 = &v3;
    McGenEventWrite_EtwEventWriteTransfer((__int64)this, &OperationManager_ServiceModeChange_Info, a3, 2u, &v4);
  }
}
