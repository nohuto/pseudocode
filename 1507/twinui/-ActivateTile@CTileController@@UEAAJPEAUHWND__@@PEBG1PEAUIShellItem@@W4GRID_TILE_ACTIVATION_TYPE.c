/*
 * XREFs of ?ActivateTile@CTileController@@UEAAJPEAUHWND__@@PEBG1PEAUIShellItem@@W4GRID_TILE_ACTIVATION_TYPE@@@Z @ 0x18058B730
 * Callers:
 *     ?_LaunchTile@CTileController@@AEAAJIW4GRID_TILE_ACTIVATION_TYPE@@@Z @ 0x180591110 (-_LaunchTile@CTileController@@AEAAJIW4GRID_TILE_ACTIVATION_TYPE@@@Z.c)
 * Callees:
 *     Template_zz @ 0x180062B00 (Template_zz.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileController::ActivateTile(
        __int64 a1,
        __int64 a2,
        const wchar_t *a3,
        const wchar_t *a4,
        __int64 a5,
        int a6)
{
  __int64 v10; // r14
  unsigned int v11; // ebx

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_zz(a1, &Grid_Controller_OnTileActivated_Start, a3, a4);
  v10 = *(_QWORD *)(a1 + 64);
  v11 = -2147467259;
  if ( v10 )
    v11 = (*(__int64 (__fastcall **)(__int64, __int64, const wchar_t *, const wchar_t *, __int64, int))(*(_QWORD *)v10 + 24LL))(
            v10,
            a2,
            a3,
            a4,
            a5,
            a6);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_zz(a1, &Grid_Controller_OnTileActivated_Stop, a3, a4);
  return v11;
}
