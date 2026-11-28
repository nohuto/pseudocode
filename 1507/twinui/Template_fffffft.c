/*
 * XREFs of Template_fffffft @ 0x1802DC060
 * Callers:
 *     ?_OnManipulationDelta@CTileView@@AEAAJ_NMMMMM@Z @ 0x1802D7714 (-_OnManipulationDelta@CTileView@@AEAAJ_NMMMMM@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

ULONG __fastcall Template_fffffft(
        __int64 a1,
        __int64 a2,
        float a3,
        float a4,
        char a5,
        char a6,
        char a7,
        char a8,
        char a9)
{
  _QWORD v10[14]; // [rsp+20h] [rbp-51h] BYREF
  float v11; // [rsp+C0h] [rbp+4Fh] BYREF
  float v12; // [rsp+C8h] [rbp+57h] BYREF

  v12 = a4;
  v11 = a3;
  v10[0] = &v11;
  v10[1] = 4LL;
  v10[2] = &v12;
  v10[3] = 4LL;
  v10[4] = &a5;
  v10[5] = 4LL;
  v10[6] = &a6;
  v10[8] = &a7;
  v10[10] = &a8;
  v10[12] = &a9;
  v10[7] = 4LL;
  v10[9] = 4LL;
  v10[11] = 4LL;
  v10[13] = 4LL;
  return EtwEventWrite(Microsoft_Windows_Immersive_ShellHandle, &Zoom_Factor_Set, 7u, (PEVENT_DATA_DESCRIPTOR)v10);
}
