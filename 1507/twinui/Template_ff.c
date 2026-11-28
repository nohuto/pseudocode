/*
 * XREFs of Template_ff @ 0x1802A0220
 * Callers:
 *     ?_UpdateOpacity@CWallpaperBackground@@AEAAJM@Z @ 0x1802A007C (-_UpdateOpacity@CWallpaperBackground@@AEAAJM@Z.c)
 *     ?_SwapVisuals@CTileView@@AEAAJMMMMM@Z @ 0x1802D9A48 (-_SwapVisuals@CTileView@@AEAAJMMMMM@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

ULONG __fastcall Template_ff(__int64 a1, const EVENT_DESCRIPTOR *a2, float a3, float a4)
{
  float *v5; // [rsp+20h] [rbp-38h] BYREF
  int v6; // [rsp+28h] [rbp-30h]
  int v7; // [rsp+2Ch] [rbp-2Ch]
  float *v8; // [rsp+30h] [rbp-28h]
  int v9; // [rsp+38h] [rbp-20h]
  int v10; // [rsp+3Ch] [rbp-1Ch]
  float v11; // [rsp+70h] [rbp+18h] BYREF
  float v12; // [rsp+78h] [rbp+20h] BYREF

  v12 = a4;
  v11 = a3;
  v5 = &v11;
  v7 = 0;
  v6 = 4;
  v8 = &v12;
  v10 = 0;
  v9 = 4;
  return EventWrite(Microsoft_Windows_Immersive_ShellHandle, a2, 2u, (PEVENT_DATA_DESCRIPTOR)&v5);
}
