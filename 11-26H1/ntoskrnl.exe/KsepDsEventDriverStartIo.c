/*
 * XREFs of KsepDsEventDriverStartIo
 * Callers:
 *     KseDsCallbackHookDriverStartIo
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWriteEx
 */

void __fastcall KsepDsEventDriverStartIo(__int64 a1, __int64 a2, __int64 a3)
{
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+40h] [rbp-40h] BYREF
  __int64 *v4; // [rsp+50h] [rbp-30h]
  __int64 v5; // [rsp+58h] [rbp-28h]
  __int64 *v6; // [rsp+60h] [rbp-20h]
  __int64 v7; // [rsp+68h] [rbp-18h]
  __int64 v8; // [rsp+90h] [rbp+10h] BYREF
  __int64 v9; // [rsp+98h] [rbp+18h] BYREF
  __int64 v10; // [rsp+A0h] [rbp+20h] BYREF

  v10 = a3;
  v9 = a2;
  v8 = a1;
  if ( KseEtwHandle )
  {
    if ( EtwEventEnabled(KseEtwHandle, &KseDsEventStartIo) )
    {
      UserData.Ptr = (ULONGLONG)&v8;
      *(_QWORD *)&UserData.Size = 8LL;
      v4 = &v9;
      v5 = 8LL;
      v6 = &v10;
      v7 = 8LL;
      EtwWriteEx(KseEtwHandle, &KseDsEventStartIo, 0LL, 0, 0LL, 0LL, 3u, &UserData);
    }
  }
}
