/*
 * XREFs of SshSessionManagerTraceCsEnterReason
 * Callers:
 *     PopSleepstudyCaptureSessionStatistics
 * Callees:
 *     SshpSessionManagerSendControlEvent
 */

__int64 __fastcall SshSessionManagerTraceCsEnterReason(
        unsigned __int8 *a1,
        __int64 a2,
        __int64 a3,
        struct _KLOCK_ENTRIES *a4)
{
  _QWORD v5[24]; // [rsp+20h] [rbp-69h] BYREF
  int v6; // [rsp+F0h] [rbp+67h] BYREF
  int v7; // [rsp+F8h] [rbp+6Fh] BYREF
  int v8; // [rsp+100h] [rbp+77h] BYREF
  int v9; // [rsp+108h] [rbp+7Fh] BYREF

  v5[1] = 4LL;
  v5[0] = a1 + 32;
  v5[3] = 4LL;
  v5[2] = a1 + 40;
  v5[5] = 4LL;
  v5[4] = a1 + 48;
  v5[6] = a1 + 8;
  v5[8] = 0xFFFFF780000002C4uLL;
  v5[10] = a1 + 57;
  v6 = a1[63];
  v5[12] = &v6;
  v7 = a1[64];
  v5[14] = &v7;
  v8 = a1[65];
  v5[16] = &v8;
  v9 = a1[66];
  v5[18] = &v9;
  v5[20] = a1 + 59;
  v5[22] = a1 + 61;
  v5[7] = 8LL;
  v5[9] = 4LL;
  v5[11] = 1LL;
  v5[13] = 4LL;
  v5[15] = 4LL;
  v5[17] = 4LL;
  v5[19] = 4LL;
  v5[21] = 1LL;
  v5[23] = 1LL;
  return SshpSessionManagerSendControlEvent(
           (__int64)SLEEPSTUDY_EVT_CS_ENTER_REASON_CONTROL_EVENT,
           0xCu,
           (__int64)v5,
           a4);
}
