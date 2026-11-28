/*
 * XREFs of McTemplateK0pqd_EtwWriteTransfer @ 0x140045370
 * Callers:
 *     NtfsAddToNewThread @ 0x140001F1C (NtfsAddToNewThread.c)
 *     NtfsPostRequest @ 0x1400047D0 (NtfsPostRequest.c)
 *     NtfsMasterIrpAsyncCompletionRoutine @ 0x1400076A0 (NtfsMasterIrpAsyncCompletionRoutine.c)
 *     NtfsCommonDeviceControl @ 0x14021D4A0 (NtfsCommonDeviceControl.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14002DA50 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0pqd_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        const GUID *a3,
        __int64 a4,
        char a5,
        char a6)
{
  __int64 v7; // [rsp+30h] [rbp-19h] BYREF
  _BYTE v8[16]; // [rsp+40h] [rbp-9h] BYREF
  __int64 *v9; // [rsp+50h] [rbp+7h]
  __int64 v10; // [rsp+58h] [rbp+Fh]
  char *v11; // [rsp+60h] [rbp+17h]
  __int64 v12; // [rsp+68h] [rbp+1Fh]
  char *v13; // [rsp+70h] [rbp+27h]
  __int64 v14; // [rsp+78h] [rbp+2Fh]

  v10 = 8LL;
  v7 = 0LL;
  v9 = &v7;
  v11 = &a5;
  v12 = 4LL;
  v13 = &a6;
  v14 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(
           NtfsGeneralEventProvider_Context,
           &WORKITEM_QUEUE_FAILURE,
           a3,
           4u,
           (PEVENT_DATA_DESCRIPTOR)v8);
}
