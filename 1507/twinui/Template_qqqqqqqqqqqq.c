/*
 * XREFs of Template_qqqqqqqqqqqq @ 0x18059283C
 * Callers:
 *     ?UpdateAtlasHints@CTileController@@UEAAJHH@Z @ 0x180590270 (-UpdateAtlasHints@CTileController@@UEAAJHH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

ULONG __fastcall Template_qqqqqqqqqqqq(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        char a5,
        char a6,
        char a7,
        char a8,
        char a9,
        char a10)
{
  int v11; // [rsp+20h] [rbp-E0h] BYREF
  int v12; // [rsp+28h] [rbp-D8h] BYREF
  int v13; // [rsp+30h] [rbp-D0h] BYREF
  int v14; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v15[24]; // [rsp+40h] [rbp-C0h] BYREF
  int v16; // [rsp+130h] [rbp+30h] BYREF
  int v17; // [rsp+138h] [rbp+38h] BYREF

  v17 = a4;
  v16 = a3;
  v15[0] = &v16;
  v15[1] = 4LL;
  v13 = 0;
  v15[2] = &v17;
  v15[4] = &a5;
  v15[6] = &a6;
  v11 = 0;
  v15[8] = &a7;
  v15[10] = &a8;
  v15[12] = &a9;
  v15[14] = &a10;
  v15[16] = &v12;
  v15[18] = &v14;
  v15[20] = &v11;
  v14 = 0;
  v12 = 0;
  v15[22] = &v13;
  v15[3] = 4LL;
  v15[5] = 4LL;
  v15[7] = 4LL;
  v15[9] = 4LL;
  v15[11] = 4LL;
  v15[13] = 4LL;
  v15[15] = 4LL;
  v15[17] = 4LL;
  v15[19] = 4LL;
  v15[21] = 4LL;
  v15[23] = 4LL;
  return EtwEventWrite(
           Microsoft_Windows_Immersive_ShellHandle,
           &Grid_Controller_UpdateAtlasHints,
           0xCu,
           (PEVENT_DATA_DESCRIPTOR)v15);
}
