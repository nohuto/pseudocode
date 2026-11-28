/*
 * XREFs of ?Initialize@CBadgeXMLParser@@UEAAJW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@@Z @ 0x180317470
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CBadgeXMLParser::Initialize(__int64 a1, int a2, int a3)
{
  __int64 result; // rax

  result = 0LL;
  if ( a2 < 80 || a3 >= 3 )
    result = 2147942487LL;
  *(_DWORD *)(a1 + 24) = a2;
  *(_DWORD *)(a1 + 28) = a3;
  return result;
}
