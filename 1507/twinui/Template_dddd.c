/*
 * XREFs of Template_dddd @ 0x1802A0198
 * Callers:
 *     ?RuntimeClassInitialize@CWallpaperBackground@@QEAAJPEAUHWND__@@PEAUIDCompositionDevice@@PEBUMOTIONBACKGROUND_CREATE_PARAMETERS@@@Z @ 0x18029FAF0 (-RuntimeClassInitialize@CWallpaperBackground@@QEAAJPEAUHWND__@@PEAUIDCompositionDevice@@PEBUMOTI.c)
 *     ?RuntimeClassInitialize@StartExperienceWallpaperBackground@@QEAAJPEAUHWND__@@PEAUIDCompositionDevice@@@Z @ 0x180500544 (-RuntimeClassInitialize@StartExperienceWallpaperBackground@@QEAAJPEAUHWND__@@PEAUIDCompositionDe.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

ULONG __fastcall Template_dddd(__int64 a1, __int64 a2, int a3, int a4, char a5, char a6)
{
  _QWORD v7[8]; // [rsp+20h] [rbp-50h] BYREF
  int v8; // [rsp+90h] [rbp+20h] BYREF
  int v9; // [rsp+98h] [rbp+28h] BYREF

  v9 = a4;
  v8 = a3;
  v7[0] = &v8;
  v7[1] = 4LL;
  v7[2] = &v9;
  v7[3] = 4LL;
  v7[4] = &a5;
  v7[5] = 4LL;
  v7[6] = &a6;
  v7[7] = 4LL;
  return EventWrite(
           Microsoft_Windows_Immersive_ShellHandle,
           &WallpaperBackground_SceneInitialization_Start,
           4u,
           (PEVENT_DATA_DESCRIPTOR)v7);
}
