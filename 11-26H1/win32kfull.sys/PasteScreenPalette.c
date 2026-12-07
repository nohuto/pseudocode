/*
 * XREFs of ?PasteScreenPalette@@YAXPEAUtagWINDOWSTATION@@@Z
 * Callers:
 *     ?MungeClipData@@YAXPEAUtagWINDOWSTATION@@@Z
 * Callees:
 *     ?InternalSetClipboardData@@YAHPEAUtagWINDOWSTATION@@IPEAXHH@Z
 *     CreateScreenPalette
 */

void __fastcall PasteScreenPalette(struct tagWINDOWSTATION *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 UserSessionState; // rax
  void *v6; // [rsp+48h] [rbp+10h] BYREF
  void *v7; // [rsp+50h] [rbp+18h] BYREF

  v7 = 0LL;
  v6 = 0LL;
  UserSessionState = W32GetUserSessionState(a1, a2, a3, a4);
  if ( (int)CreateScreenPalette(*(_QWORD *)(*(_QWORD *)(UserSessionState + 58104) + 56LL), &v7, (__int64 *)&v6) >= 0 )
  {
    InternalSetClipboardData(a1, 9u, v6, 0, 1);
    GreSetPaletteOwner((__int64)v6, 0LL);
    Win32FreePool(v7);
  }
}
