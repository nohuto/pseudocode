/*
 * XREFs of ?_CopyWindowCheckpoint@@YA_NPEAUtagWND@@0@Z
 * Callers:
 *     ?xxxHideGhostWindow@@YAXPEAUtagWND@@0@Z
 *     ?xxxShowGhostWindow@@YAXPEAUtagWND@@0@Z
 * Callees:
 *     ?Restore@CHECKPOINT@@SAPEAU1@PEAUtagWND@@AEBUtagRECT@@@Z
 *     __security_check_cookie
 *     _GetProp
 */

char __fastcall _CopyWindowCheckpoint(struct tagWND *a1, struct tagWND *a2, __int64 a3, __int64 a4)
{
  __int64 UserSessionState; // rax
  __int64 v7; // r9
  __int64 Prop; // rax
  __int64 v9; // rcx
  struct tagRECT v10; // xmm0
  __int64 v11; // rax
  struct CHECKPOINT *v12; // rax
  __int64 v14; // [rsp+20h] [rbp-30h] BYREF
  __int64 v15; // [rsp+28h] [rbp-28h] BYREF
  struct tagRECT v16; // [rsp+30h] [rbp-20h] BYREF

  UserSessionState = W32GetUserSessionState(a1, a2, a3, a4);
  Prop = GetProp((__int64)a1, *(unsigned __int16 *)(UserSessionState + 42518), 1LL, v7);
  if ( !Prop )
  {
    return 0;
  }
  v9 = *(_QWORD *)Prop;
  v10 = *(struct tagRECT *)(Prop + 20);
  v11 = *(_QWORD *)(Prop + 8);
  v14 = v9;
  v16 = v10;
  v15 = v11;
  if ( (unsigned int)IsWindowDesktopComposed((__int64)a1) )
  {
    TransformRectBetweenCoordinateSpaces((__int64)&v16, (__int64)&v16, (__int64)a2, (__int64)a1);
    TransformPointBetweenCoordinateSpaces((__int64)&v14, (__int64)&v14, (__int64)a2, (__int64)a1);
    TransformPointBetweenCoordinateSpaces((__int64)&v15, (__int64)&v15, (__int64)a2, (__int64)a1);
  }
  v12 = CHECKPOINT::Restore(a2, &v16);
  if ( !v12 )
  {
    return 0;
  }
  *(_QWORD *)v12 = v14;
  *((_QWORD *)v12 + 1) = v15;
  return 1;
}
