/*
 * XREFs of EtwTraceWin32kFreezeChangeNotifyStart
 * Callers:
 *     PspPostFreezeOperationWorker
 *     PspWin32kProcessFreezeNotify
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

void EtwTraceWin32kFreezeChangeNotifyStart()
{
  __int64 v0; // rdx
  __int16 v1; // r8
  int v2; // r9d
  __int16 v3; // [rsp+30h] [rbp-68h] BYREF
  int v4; // [rsp+34h] [rbp-64h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v5; // [rsp+40h] [rbp-58h] BYREF
  int *v6; // [rsp+60h] [rbp-38h]
  __int64 v7; // [rsp+68h] [rbp-30h]
  __int16 *v8; // [rsp+70h] [rbp-28h]
  __int64 v9; // [rsp+78h] [rbp-20h]

  if ( (unsigned int)dword_140E09000 > 5 && tlgKeywordOn((__int64)&dword_140E09000, 4LL) )
  {
    v4 = v2;
    v6 = &v4;
    v7 = v0;
    v8 = &v3;
    v3 = v1;
    v9 = 2LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E09000, (unsigned __int8 *)byte_140056937, 0LL, 0LL, v0, &v5);
  }
}
