/*
 * XREFs of Template_qpp @ 0x180562D40
 * Callers:
 *     ?RuntimeClassInitialize@CContentTransform@@QEAAJPEAUIDCompositionDevice@@PEBUMBFSceneNode@@PEAPEAUIDCompositionTranslateTransform@@@Z @ 0x180562498 (-RuntimeClassInitialize@CContentTransform@@QEAAJPEAUIDCompositionDevice@@PEBUMBFSceneNode@@PEAPE.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

ULONG Template_qpp(__int64 a1, __int64 a2, int a3, ...)
{
  _QWORD v4[6]; // [rsp+20h] [rbp-40h] BYREF
  int v5; // [rsp+80h] [rbp+20h] BYREF
  __int64 v6; // [rsp+88h] [rbp+28h] BYREF
  va_list va; // [rsp+88h] [rbp+28h]
  va_list va1; // [rsp+90h] [rbp+30h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v6 = va_arg(va1, _QWORD);
  v5 = a3;
  v4[0] = &v5;
  v4[1] = 4LL;
  va_copy((va_list)&v4[2], va);
  v4[3] = 8LL;
  va_copy((va_list)&v4[4], va1);
  v4[5] = 8LL;
  return EventWrite(
           Microsoft_Windows_Immersive_ShellHandle,
           &MotionBackground_AssociateTransform,
           3u,
           (PEVENT_DATA_DESCRIPTOR)v4);
}
