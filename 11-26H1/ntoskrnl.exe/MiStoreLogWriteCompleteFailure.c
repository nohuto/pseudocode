/*
 * XREFs of MiStoreLogWriteCompleteFailure
 * Callers:
 *     MiStoreModifiedWriteComplete
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteEx_EtwWriteEx
 */

void MiStoreLogWriteCompleteFailure()
{
  int v0; // edx
  __int64 v1; // r8
  int v2; // r9d
  int v3; // [rsp+20h] [rbp-68h]
  int v4; // [rsp+28h] [rbp-60h]
  int v5; // [rsp+40h] [rbp-48h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v6; // [rsp+48h] [rbp-40h] BYREF
  int *v7; // [rsp+68h] [rbp-20h]
  __int64 v8; // [rsp+70h] [rbp-18h]

  if ( **(_DWORD **)&qword_140E369A0 > 5u && tlgKeywordOn(*(__int64 *)&qword_140E369A0, 2LL) )
  {
    v5 = v2;
    v7 = &v5;
    v8 = 4LL;
    tlgWriteEx_EtwWriteEx(v1, (unsigned __int8 *)&byte_14005D281, v1, v0 - 1, v3, v4, 3u, &v6);
  }
}
