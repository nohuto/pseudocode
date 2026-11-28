/*
 * XREFs of Template_pd @ 0x180562C38
 * Callers:
 *     ?SetBusy@CContentTransform@@QEAAXM@Z @ 0x180562BE4 (-SetBusy@CContentTransform@@QEAAXM@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

ULONG __fastcall Template_pd(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 *v5; // [rsp+20h] [rbp-38h] BYREF
  int v6; // [rsp+28h] [rbp-30h]
  int v7; // [rsp+2Ch] [rbp-2Ch]
  int *v8; // [rsp+30h] [rbp-28h]
  int v9; // [rsp+38h] [rbp-20h]
  int v10; // [rsp+3Ch] [rbp-1Ch]
  __int64 v11; // [rsp+70h] [rbp+18h] BYREF
  int v12; // [rsp+78h] [rbp+20h] BYREF

  v12 = a4;
  v11 = a3;
  v5 = &v11;
  v7 = 0;
  v6 = 8;
  v8 = &v12;
  v10 = 0;
  v9 = 4;
  return EventWrite(
           Microsoft_Windows_Immersive_ShellHandle,
           &MotionBackground_ContentTransformBusy,
           2u,
           (PEVENT_DATA_DESCRIPTOR)&v5);
}
