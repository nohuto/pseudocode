/*
 * XREFs of Template_qqqq @ 0x1C012B930
 * Callers:
 *     TcpUpdateBacklogTcbSend @ 0x1C00990E0 (TcpUpdateBacklogTcbSend.c)
 *     TcpWsdAnalyzeProfileEntry @ 0x1C012A9CC (TcpWsdAnalyzeProfileEntry.c)
 *     TcpWsdResetAllParameters @ 0x1C012B398 (TcpWsdResetAllParameters.c)
 *     TcpWsdSetAllParameters @ 0x1C012B478 (TcpWsdSetAllParameters.c)
 *     FlRdmapLogInterfaceEvent @ 0x1C0185DCC (FlRdmapLogInterfaceEvent.c)
 *     RssFindOrCreateAdapter @ 0x1C01E574C (RssFindOrCreateAdapter.c)
 *     RssQueryPortRssInfo @ 0x1C01E64F0 (RssQueryPortRssInfo.c)
 *     RssRemoveAdapterFromBindingAndDereference @ 0x1C01F0700 (RssRemoveAdapterFromBindingAndDereference.c)
 *     RssResetInitialStateHelper @ 0x1C021119C (RssResetInitialStateHelper.c)
 *     RssTransferProcessor @ 0x1C0211990 (RssTransferProcessor.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall Template_qqqq(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        const GUID *a3,
        int a4,
        char a5,
        char a6,
        char a7)
{
  _QWORD UserData[8]; // [rsp+30h] [rbp-50h] BYREF
  int v9; // [rsp+A8h] [rbp+28h] BYREF

  v9 = a4;
  UserData[0] = &v9;
  UserData[1] = 4LL;
  UserData[2] = &a5;
  UserData[4] = &a6;
  UserData[6] = &a7;
  UserData[3] = 4LL;
  UserData[5] = 4LL;
  UserData[7] = 4LL;
  return EtwWrite(Microsoft_Windows_TCPIPHandle, a2, a3, 4u, (PEVENT_DATA_DESCRIPTOR)UserData);
}
