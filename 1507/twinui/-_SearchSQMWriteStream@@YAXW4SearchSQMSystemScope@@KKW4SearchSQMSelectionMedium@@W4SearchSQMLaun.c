/*
 * XREFs of ?_SearchSQMWriteStream@@YAXW4SearchSQMSystemScope@@KKW4SearchSQMSelectionMedium@@W4SearchSQMLaunchedAppKind@@W4SearchSQMFileSearchLocation@@W4SearchSQMFileSearchFilter@@W4SearchSQMLaunchedSettingKind@@@Z @ 0x180578174
 * Callers:
 *     ?_InvokeVerbOnItem@CTileExecuteHostBase@@IEAAJPEBGPEAUIShellItem@@PEAUHWND__@@0AEBUTileVerb@TileVerbs@@W4GRID_TILE_ACTIVATION_TYPE@@PEAUIGridSQMRecorder@@PEAUIUnknown@@@Z @ 0x1802A8504 (-_InvokeVerbOnItem@CTileExecuteHostBase@@IEAAJPEBGPEAUIShellItem@@PEAUHWND__@@0AEBUTileVerb@Tile.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 */

__int64 __fastcall _SearchSQMWriteStream(__int64 a1, int a2, int a3, int a4, int a5)
{
  _DWORD v9[32]; // [rsp+28h] [rbp-59h] BYREF

  memset_0(v9, 0, sizeof(v9));
  v9[6] = a2;
  v9[2] = 0;
  v9[22] = 0;
  v9[26] = 0;
  v9[30] = 0;
  v9[0] = 1;
  v9[4] = 1;
  v9[8] = 1;
  v9[12] = 1;
  v9[16] = 1;
  v9[20] = 1;
  v9[24] = 1;
  v9[28] = 1;
  v9[10] = a3;
  v9[14] = a4;
  v9[18] = a5;
  return WinSqmAddToStream(0LL, 9300LL, 8LL, v9);
}
