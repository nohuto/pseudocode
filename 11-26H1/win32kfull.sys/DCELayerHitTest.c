/*
 * XREFs of ?DCELayerHitTest@@YA_NPEAUtagWND@@UtagPOINT@@@Z
 * Callers:
 *     ?TouchTargetingLayerHitTest@@YAHPEAUtagWND@@UtagPOINT@@HPEBUtagTOUCHTARGETINGCONTACT@@PEAUtagRECT@@PEAGPEAU2@W4tagTARGETING_PROPERTY@@@Z
 *     ?xxxDCEWindowHitTestIndirect@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@_NPEAUtagDCE_WINDOW_HIT_TEST_ARGS@@@Z
 *     DCELogicalSpeedTopLevelHitTest
 *     EditionPostDwmSpeedHitTest
 * Callees:
 *     GrePtInSprite
 */

bool __fastcall DCELayerHitTest(struct tagWND *a1, struct tagPOINT a2)
{
  __int64 v4; // rdx
  int v5; // eax
  __int64 v6; // rcx
  HWND v7; // rbp
  int v8; // esi
  BOOL v9; // edi
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 UserSessionState; // rax
  LONG y; // [rsp+4Ch] [rbp+14h]

  y = a2.y;
  v4 = *((_QWORD *)a1 + 5);
  if ( (*(_BYTE *)(v4 + 24) & 0x20) != 0 )
  {
    return 0;
  }
  if ( a2.x < *(_DWORD *)(v4 + 88)
    || a2.x >= *(_DWORD *)(v4 + 96)
    || a2.y < *(_DWORD *)(v4 + 92)
    || a2.y >= *(_DWORD *)(v4 + 100)
    || (*(_BYTE *)(v4 + 27) & 0x20) != 0 && (*(_BYTE *)(v4 + 26) & 0x20) != 0 )
  {
    return 1;
  }
  v5 = IsWindowDesktopComposed((__int64)a1);
  v6 = *((unsigned __int16 *)a1 + 128);
  v7 = *(HWND *)a1;
  v8 = v5;
  v9 = (unsigned __int16)v6 >= 0x602u;
  UserSessionState = W32GetUserSessionState(v6, v10, v11, v12);
  return (unsigned int)GrePtInSprite(*(Gre::Base **)(*(_QWORD *)(UserSessionState + 58104) + 40LL), v7, a2.x, y, v9, v8) != 0;
}
