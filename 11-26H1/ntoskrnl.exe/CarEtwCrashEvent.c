/*
 * XREFs of CarEtwCrashEvent
 * Callers:
 *     CarReportUnusualShutdown
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_char
 *     _tlgCreate1Sz_wchar_t
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

char CarEtwCrashEvent(__int64 a1)
{
  unsigned int v1; // r8d
  char result; // al
  __int64 v3; // r10
  const CHAR *v4; // r9
  int *v5; // r10
  int v6; // ecx
  char v7; // [rsp+30h] [rbp-D0h] BYREF
  int v8; // [rsp+34h] [rbp-CCh] BYREF
  int v9; // [rsp+38h] [rbp-C8h] BYREF
  int v10; // [rsp+3Ch] [rbp-C4h] BYREF
  int v11; // [rsp+40h] [rbp-C0h] BYREF
  int v12; // [rsp+44h] [rbp-BCh] BYREF
  struct _EVENT_DATA_DESCRIPTOR v13; // [rsp+50h] [rbp-B0h] BYREF
  int *v14; // [rsp+70h] [rbp-90h]
  __int64 v15; // [rsp+78h] [rbp-88h]
  int *v16; // [rsp+80h] [rbp-80h]
  __int64 v17; // [rsp+88h] [rbp-78h]
  int *v18; // [rsp+90h] [rbp-70h]
  __int64 v19; // [rsp+98h] [rbp-68h]
  char *v20; // [rsp+A0h] [rbp-60h]
  __int64 v21; // [rsp+A8h] [rbp-58h]
  _BYTE v22[16]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v23[16]; // [rsp+C0h] [rbp-40h] BYREF
  int *v24; // [rsp+D0h] [rbp-30h]
  __int64 v25; // [rsp+D8h] [rbp-28h]
  int *v26; // [rsp+E0h] [rbp-20h]
  __int64 v27; // [rsp+E8h] [rbp-18h]
  __int64 v28; // [rsp+F0h] [rbp-10h]
  __int64 v29; // [rsp+F8h] [rbp-8h]

  v1 = dword_140E08F10;
  result = dword_140E08F10 && tlgKeywordOn((__int64)&dword_140E08F10, 0x800000000000LL);
  if ( CarLogInitialized && result && v1 > 5 )
  {
    result = tlgKeywordOn((__int64)&dword_140E08F10, 0x800000000000LL);
    if ( result )
    {
      v8 = 0;
      v14 = &v8;
      v9 = *(_DWORD *)(v3 + 56);
      v16 = &v9;
      v10 = CarTipTag;
      v18 = &v10;
      v20 = &v7;
      v15 = 4LL;
      v17 = 4LL;
      v19 = 4LL;
      v7 = 0;
      v21 = 1LL;
      tlgCreate1Sz_wchar_t((__int64)v22, L"POSTMORTEM");
      tlgCreate1Sz_char((__int64)v23, v4);
      v6 = *v5;
      v24 = &v11;
      v12 = v5[2];
      v11 = v6;
      v26 = &v12;
      v28 = *((_QWORD *)v5 + 5);
      v25 = 4LL;
      v27 = 4LL;
      v29 = 8LL;
      return tlgWriteTransfer_EtwWriteTransfer(
               (__int64)&dword_140E08F10,
               (unsigned __int8 *)byte_1400559E0,
               0LL,
               0LL,
               0xBu,
               &v13);
    }
  }
  return result;
}
