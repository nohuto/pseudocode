/*
 * XREFs of ?NotifyKeepSelectedVerbExecuted@CTileController@@UEAAXUTileVerb@TileVerbs@@@Z @ 0x18058D5E0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileController::NotifyKeepSelectedVerbExecuted(__int64 a1, _OWORD *a2)
{
  __int64 *v2; // rdi
  __int128 v3; // xmm1
  __int64 v4; // rax
  _OWORD v6[2]; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(__int64 **)(a1 + 56);
  v3 = a2[1];
  v4 = *v2;
  v6[0] = *a2;
  v6[1] = v3;
  return (*(__int64 (__fastcall **)(__int64 *, _OWORD *))(v4 + 936))(v2, v6);
}
