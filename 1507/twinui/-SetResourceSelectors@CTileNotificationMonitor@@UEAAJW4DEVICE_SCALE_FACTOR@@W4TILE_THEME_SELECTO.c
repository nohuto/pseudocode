/*
 * XREFs of ?SetResourceSelectors@CTileNotificationMonitor@@UEAAJW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@@Z @ 0x180154BA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileNotificationMonitor::SetResourceSelectors(__int64 a1, int a2, int a3)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 64) = a2;
  result = 0LL;
  *(_DWORD *)(a1 + 68) = a3;
  return result;
}
