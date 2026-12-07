/*
 * XREFs of TtmiLogCalloutStop
 * Callers:
 *     TtmpStopCallout
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     TtmiGetSessionId
 */

void __fastcall TtmiLogCalloutStop(int a1, int a2, unsigned __int64 a3, int a4, int a5, unsigned __int64 a6)
{
  unsigned __int64 v6; // rdi
  unsigned __int8 *v10; // rdx
  int *v11; // rcx
  unsigned __int64 *v12; // rax
  int v13; // [rsp+30h] [rbp-D0h] BYREF
  int v14; // [rsp+34h] [rbp-CCh] BYREF
  int v15; // [rsp+38h] [rbp-C8h] BYREF
  int SessionId; // [rsp+3Ch] [rbp-C4h] BYREF
  unsigned __int64 v17; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 v18; // [rsp+48h] [rbp-B8h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v19; // [rsp+50h] [rbp-B0h] BYREF
  int *p_SessionId; // [rsp+70h] [rbp-90h]
  __int64 v21; // [rsp+78h] [rbp-88h]
  int *v22; // [rsp+80h] [rbp-80h]
  __int64 v23; // [rsp+88h] [rbp-78h]
  int *v24; // [rsp+90h] [rbp-70h]
  __int64 v25; // [rsp+98h] [rbp-68h]
  unsigned __int64 *v26; // [rsp+A0h] [rbp-60h]
  __int64 v27; // [rsp+A8h] [rbp-58h]
  __int64 *v28; // [rsp+B0h] [rbp-50h]
  __int64 v29; // [rsp+B8h] [rbp-48h]
  int *v30; // [rsp+C0h] [rbp-40h]
  __int64 v31; // [rsp+C8h] [rbp-38h] BYREF
  int *v32; // [rsp+D0h] [rbp-30h]
  __int64 v33; // [rsp+D8h] [rbp-28h]
  unsigned __int64 *v34; // [rsp+E0h] [rbp-20h]
  __int64 v35; // [rsp+E8h] [rbp-18h]
  int v36; // [rsp+158h] [rbp+58h] BYREF

  v36 = a4;
  v6 = a6;
  if ( a6 > 0x1312D00 )
  {
    if ( (unsigned int)dword_140FD78B0 > 5 && tlgKeywordOn((__int64)&dword_140FD78B0, 0x400000000001LL) )
    {
      SessionId = TtmiGetSessionId();
      v10 = (unsigned __int8 *)byte_140054743;
      v15 = a1;
      p_SessionId = &SessionId;
      v11 = &dword_140FD78B0;
      v14 = a2;
      v22 = &v15;
      v24 = &v14;
      v26 = &v18;
      v28 = &v31;
      v30 = &v36;
      v13 = a5;
      v32 = &v13;
      v12 = &v17;
      v18 = a3;
      v17 = v6;
      goto LABEL_8;
    }
  }
  else if ( (unsigned int)dword_140FD78E8 > 5 && tlgKeywordOn((__int64)&dword_140FD78E8, 1LL) )
  {
    v13 = TtmiGetSessionId();
    v10 = (unsigned __int8 *)&dword_14005432C;
    v14 = a1;
    p_SessionId = &v13;
    v11 = &dword_140FD78E8;
    v15 = a2;
    v22 = &v14;
    v24 = &v15;
    v26 = &v17;
    v28 = &v31;
    v30 = &v36;
    SessionId = a5;
    v32 = &SessionId;
    v12 = &v18;
    v17 = a3;
    v18 = v6;
LABEL_8:
    v34 = v12;
    v23 = 4LL;
    v21 = 4LL;
    v25 = 4LL;
    v27 = 8LL;
    v29 = 2LL;
    v31 = 4LL;
    v33 = 4LL;
    v35 = 8LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)v11, v10, 0LL, 0LL, 0xAu, &v19);
  }
}
