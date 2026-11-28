/*
 * XREFs of ?LaunchFocusedTile@CTileController@@UEAAJW4GRID_TILE_ACTIVATION_TYPE@@@Z @ 0x18058D280
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_LaunchTile@CTileController@@AEAAJIW4GRID_TILE_ACTIVATION_TYPE@@@Z @ 0x180591110 (-_LaunchTile@CTileController@@AEAAJIW4GRID_TILE_ACTIVATION_TYPE@@@Z.c)
 */

__int64 __fastcall CTileController::LaunchFocusedTile(__int64 a1, unsigned int a2)
{
  unsigned int v4; // eax
  __int64 result; // rax
  unsigned int v6; // [rsp+30h] [rbp+8h] BYREF

  v4 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 360LL))(*(_QWORD *)(a1 + 72));
  v6 = v4;
  if ( v4 == -1 )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned int *))(**(_QWORD **)(a1 + 136) + 40LL))(
               *(_QWORD *)(a1 + 136),
               0LL,
               &v6);
    if ( (int)result < 0 )
      return result;
    v4 = v6;
  }
  return CTileController::_LaunchTile(a1 - 8, v4, a2);
}
