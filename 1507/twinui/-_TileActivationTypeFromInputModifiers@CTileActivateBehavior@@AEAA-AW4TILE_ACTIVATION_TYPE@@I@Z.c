/*
 * XREFs of ?_TileActivationTypeFromInputModifiers@CTileActivateBehavior@@AEAA?AW4TILE_ACTIVATION_TYPE@@I@Z @ 0x18034E2A4
 * Callers:
 *     ?OnEvent@CTileActivateBehavior@@UEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18034DF80 (-OnEvent@CTileActivateBehavior@@UEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?OnInput@CTileActivateBehavior@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x18034E0A0 (-OnInput@CTileActivateBehavior@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileActivateBehavior::_TileActivationTypeFromInputModifiers(__int64 a1, char a2)
{
  if ( (a2 & 0xC) != 0 )
    return 2 - (unsigned int)((a2 & 3) != 0);
  else
    return 0LL;
}
