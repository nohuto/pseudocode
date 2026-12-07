/*
 * XREFs of ?RapidHpdExit@DesktopRecalc@InputTraceLogging@@SAXHHIII@Z
 * Callers:
 *     ?EnterExitRapidHpd@DesktopRecalc@@YAX_NPEAI1PEAH1@Z
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

void __fastcall InputTraceLogging::DesktopRecalc::RapidHpdExit(
        int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5)
{
  int v6; // r9d
  int v7; // r10d
  int v8; // r11d
  unsigned int v9; // [rsp+30h] [rbp-51h] BYREF
  int v10; // [rsp+34h] [rbp-4Dh] BYREF
  int v11; // [rsp+38h] [rbp-49h] BYREF
  int v12; // [rsp+3Ch] [rbp-45h] BYREF
  int v13; // [rsp+40h] [rbp-41h] BYREF
  _EVENT_DATA_DESCRIPTOR v14; // [rsp+50h] [rbp-31h] BYREF
  int *v15; // [rsp+70h] [rbp-11h]
  __int64 v16; // [rsp+78h] [rbp-9h]
  int *v17; // [rsp+80h] [rbp-1h]
  __int64 v18; // [rsp+88h] [rbp+7h]
  int *v19; // [rsp+90h] [rbp+Fh]
  __int64 v20; // [rsp+98h] [rbp+17h]
  int *v21; // [rsp+A0h] [rbp+1Fh]
  __int64 v22; // [rsp+A8h] [rbp+27h]
  unsigned int *v23; // [rsp+B0h] [rbp+2Fh]
  __int64 v24; // [rsp+B8h] [rbp+37h]

  if ( (unsigned int)dword_1403B0AC0 > 4 )
  {
    if ( tlgKeywordOn((__int64)&dword_1403B0AC0, 0x80000LL) )
    {
      v9 = a5;
      v10 = v6;
      v23 = &v9;
      v11 = v7;
      v21 = &v10;
      v12 = v8;
      v19 = &v11;
      v17 = &v12;
      v15 = &v13;
      v13 = a1;
      v24 = 4LL;
      v22 = 4LL;
      v20 = 4LL;
      v18 = 4LL;
      v16 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1403B0AC0, byte_14037BEDC, 0LL, 0LL, 7u, &v14);
    }
  }
}
