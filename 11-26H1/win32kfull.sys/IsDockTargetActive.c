/*
 * XREFs of ?IsDockTargetActive@@YAEPEAUMOVESIZEDATA@@W4THRESHOLD_MARGIN_DIRECTION@@@Z
 * Callers:
 *     ?VerticalSizeRectFromHitTarget@@YAHPEAUMOVESIZEDATA@@PEAUtagMONITOR@@W4THRESHOLD_MARGIN_DIRECTION@@1HH@Z
 * Callees:
 *     ?IsDockTargetActive@WindowArrangement@@YA_NW4THRESHOLD_SELECTOR@@W4THRESHOLD_MARGIN_DIRECTION@@@Z
 */

bool __fastcall IsDockTargetActive(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rdx
  char v8; // bl

  v4 = a2;
  if ( (*(_DWORD *)(a1 + 200) & 0x8000) == 0 )
  {
    return WindowArrangement::IsDockTargetActive(6LL, a2, a3, a4);
  }
  if ( !WindowArrangement::IsDockTargetActive(0LL, a2, a3, a4) )
  {
    return 0;
  }
  v7 = v4;
  v8 = 1;
  if ( !WindowArrangement::IsDockTargetActive(1LL, v7, v5, v6) )
  {
    return 0;
  }
  return v8;
}
