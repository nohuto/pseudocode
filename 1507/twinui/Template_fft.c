/*
 * XREFs of Template_fft @ 0x1805610CC
 * Callers:
 *     ?OnPanX@CMotionBackground@@UEAAXM@Z @ 0x18055F310 (-OnPanX@CMotionBackground@@UEAAXM@Z.c)
 *     ?OnPanY@CMotionBackground@@UEAAXM@Z @ 0x18055F400 (-OnPanY@CMotionBackground@@UEAAXM@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

ULONG __fastcall Template_fft(__int64 a1, __int64 a2, float a3, float a4, char a5)
{
  _QWORD v6[6]; // [rsp+20h] [rbp-40h] BYREF
  float v7; // [rsp+80h] [rbp+20h] BYREF
  float v8; // [rsp+88h] [rbp+28h] BYREF

  v8 = a4;
  v7 = a3;
  v6[0] = &v7;
  v6[1] = 4LL;
  v6[2] = &v8;
  v6[3] = 4LL;
  v6[4] = &a5;
  v6[5] = 4LL;
  return EventWrite(
           Microsoft_Windows_Immersive_ShellHandle,
           &MotionBackground_TriggerPan,
           3u,
           (PEVENT_DATA_DESCRIPTOR)v6);
}
