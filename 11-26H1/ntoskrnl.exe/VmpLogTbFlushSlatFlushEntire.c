/*
 * XREFs of VmpLogTbFlushSlatFlushEntire
 * Callers:
 *     VmpFlushTb
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteEx_EtwWriteEx
 */

void VmpLogTbFlushSlatFlushEntire()
{
  __int64 v0; // r8
  __int64 v1; // r9
  int v2; // [rsp+20h] [rbp-88h]
  int v3; // [rsp+28h] [rbp-80h]
  int Flink; // [rsp+40h] [rbp-68h] BYREF
  __int64 v5; // [rsp+48h] [rbp-60h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v6; // [rsp+50h] [rbp-58h] BYREF
  int *p_Flink; // [rsp+70h] [rbp-38h]
  __int64 v8; // [rsp+78h] [rbp-30h]
  __int64 *v9; // [rsp+80h] [rbp-28h]
  __int64 v10; // [rsp+88h] [rbp-20h]

  if ( **(_DWORD **)&VmpTraceLoggingProvider > 5u && tlgKeywordOn(*(__int64 *)&VmpTraceLoggingProvider, 256LL) )
  {
    Flink = (int)KeGetCurrentThread()->ApcState.Process[1].Header.WaitListHead.Flink;
    p_Flink = &Flink;
    v9 = &v5;
    v8 = 4LL;
    v5 = v1;
    v10 = 8LL;
    tlgWriteEx_EtwWriteEx(v0, (unsigned __int8 *)&byte_14005657D, v0, 0, v2, v3, 4u, &v6);
  }
}
