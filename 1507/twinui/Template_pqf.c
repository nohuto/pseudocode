/*
 * XREFs of Template_pqf @ 0x180562CB8
 * Callers:
 *     ?AppendComputed@CContentTransform@@QEAAXW4MBFAnimationVariable@@M@Z @ 0x180562354 (-AppendComputed@CContentTransform@@QEAAXW4MBFAnimationVariable@@M@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

ULONG __fastcall Template_pqf(__int64 a1, __int64 a2, __int64 a3, int a4, char a5)
{
  _QWORD v6[6]; // [rsp+20h] [rbp-40h] BYREF
  __int64 v7; // [rsp+80h] [rbp+20h] BYREF
  int v8; // [rsp+88h] [rbp+28h] BYREF

  v8 = a4;
  v7 = a3;
  v6[0] = &v7;
  v6[1] = 8LL;
  v6[2] = &v8;
  v6[3] = 4LL;
  v6[4] = &a5;
  v6[5] = 4LL;
  return EventWrite(
           Microsoft_Windows_Immersive_ShellHandle,
           &MotionBackground_Recompute_Info,
           3u,
           (PEVENT_DATA_DESCRIPTOR)v6);
}
