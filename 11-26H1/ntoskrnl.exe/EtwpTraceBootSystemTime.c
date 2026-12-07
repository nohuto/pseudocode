/*
 * XREFs of EtwpTraceBootSystemTime
 * Callers:
 *     EtwpTraceSystemInitialization
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     EtwWriteEx
 */

void EtwpTraceBootSystemTime()
{
  char v0; // [rsp+40h] [rbp-C0h] BYREF
  char v1; // [rsp+41h] [rbp-BFh] BYREF
  char v2; // [rsp+42h] [rbp-BEh] BYREF
  int v3; // [rsp+44h] [rbp-BCh] BYREF
  int v4; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v5; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v6; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v7; // [rsp+60h] [rbp-A0h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+70h] [rbp-90h] BYREF
  __int64 *v9; // [rsp+80h] [rbp-80h]
  __int64 v10; // [rsp+88h] [rbp-78h]
  __int64 *v11; // [rsp+90h] [rbp-70h]
  __int64 v12; // [rsp+98h] [rbp-68h]
  int *v13; // [rsp+A0h] [rbp-60h]
  __int64 v14; // [rsp+A8h] [rbp-58h]
  int *v15; // [rsp+B0h] [rbp-50h]
  __int64 v16; // [rsp+B8h] [rbp-48h]
  int *v17; // [rsp+C0h] [rbp-40h]
  __int64 v18; // [rsp+C8h] [rbp-38h]
  int *v19; // [rsp+D0h] [rbp-30h]
  __int64 v20; // [rsp+D8h] [rbp-28h]
  int *v21; // [rsp+E0h] [rbp-20h]
  __int64 v22; // [rsp+E8h] [rbp-18h]
  struct _EVENT_DATA_DESCRIPTOR v23; // [rsp+F0h] [rbp-10h] BYREF
  __int64 *v24; // [rsp+110h] [rbp+10h]
  __int64 v25; // [rsp+118h] [rbp+18h]
  __int64 *v26; // [rsp+120h] [rbp+20h]
  __int64 v27; // [rsp+128h] [rbp+28h]
  __int64 *v28; // [rsp+130h] [rbp+30h]
  __int64 v29; // [rsp+138h] [rbp+38h]
  int *v30; // [rsp+140h] [rbp+40h]
  __int64 v31; // [rsp+148h] [rbp+48h]
  char *v32; // [rsp+150h] [rbp+50h]
  __int64 v33; // [rsp+158h] [rbp+58h]
  char *v34; // [rsp+160h] [rbp+60h]
  __int64 v35; // [rsp+168h] [rbp+68h]
  char *v36; // [rsp+170h] [rbp+70h]
  __int64 v37; // [rsp+178h] [rbp+78h]
  int *v38; // [rsp+180h] [rbp+80h]
  __int64 v39; // [rsp+188h] [rbp+88h]

  if ( (unsigned int)dword_140E09038 > 5 && tlgKeywordOn((__int64)&dword_140E09038, 0x200000000000LL) )
  {
    v5 = KeBootTimeInfo;
    v25 = 8LL;
    v24 = &v5;
    v6 = qword_140FC21C0;
    v26 = &v6;
    v7 = qword_140FC21C8;
    v28 = &v7;
    v3 = dword_140FC21D0;
    v30 = &v3;
    v0 = ExpRealTimeIsUniversal;
    v32 = &v0;
    v1 = dword_140FC21D8;
    v34 = &v1;
    v2 = dword_140FC21DC;
    v36 = &v2;
    v4 = dword_140FC21E0;
    v38 = &v4;
    v27 = 8LL;
    v29 = 8LL;
    v31 = 4LL;
    v33 = 1LL;
    v35 = 1LL;
    v37 = 1LL;
    v39 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_140E09038,
      (unsigned __int8 *)byte_140057411,
      0LL,
      0LL,
      0xAu,
      &v23);
  }
  if ( EtwKernelProvRegHandle )
  {
    *(_QWORD *)&UserData.Size = 8LL;
    UserData.Ptr = (ULONGLONG)&KeBootTimeInfo;
    v10 = 8LL;
    v9 = &qword_140FC21C0;
    v12 = 8LL;
    v11 = &qword_140FC21C8;
    v14 = 4LL;
    v13 = &dword_140FC21D0;
    v15 = &ExpRealTimeIsUniversal;
    v17 = &dword_140FC21D8;
    v19 = &dword_140FC21DC;
    v21 = &dword_140FC21E0;
    v16 = 4LL;
    v18 = 4LL;
    v20 = 4LL;
    v22 = 4LL;
    EtwWriteEx(EtwKernelProvRegHandle, &KernelBootSystemTime, 0LL, 0, 0LL, 0LL, 8u, &UserData);
  }
}
