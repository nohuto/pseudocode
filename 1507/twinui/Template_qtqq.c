/*
 * XREFs of Template_qtqq @ 0x180284CE4
 * Callers:
 *     ?_DoCommit@CAppsFolderItemState@@AEAAXXZ @ 0x18028478C (-_DoCommit@CAppsFolderItemState@@AEAAXXZ.c)
 *     ?_CopyToStartViewCache@CAppSpaceElement@@AEAAJPEAUITileRenderingData@@W4TILE_LAYOUT_SIZE@@_NAEBUTILE_COMMON_TRAITS@@W4TILE_BRANDING@@PEAVElement@DirectUI@@PEBG26@Z @ 0x1803512B8 (-_CopyToStartViewCache@CAppSpaceElement@@AEAAJPEAUITileRenderingData@@W4TILE_LAYOUT_SIZE@@_NAEBU.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

ULONG __fastcall Template_qtqq(__int64 a1, const EVENT_DESCRIPTOR *a2, int a3, int a4, char a5, char a6)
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
  v7[6] = &a6;
  v7[5] = 4LL;
  v7[7] = 4LL;
  return EventWrite(Microsoft_Windows_Immersive_ShellHandle, a2, 4u, (PEVENT_DATA_DESCRIPTOR)v7);
}
