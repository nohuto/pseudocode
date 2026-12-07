/*
 * XREFs of ?UpdateTooltipLocation@CTrackingTooltip@@IEAAXXZ
 * Callers:
 *     ?Initialize@CTrackingTooltip@@QEAAJPEBUtagPOINT@@PEAG@Z
 *     ?Update@CTrackingTooltip@@QEAAXPEBUtagPOINT@@PEAG@Z
 * Callees:
 *     <none>
 */

void __fastcall CTrackingTooltip::UpdateTooltipLocation(HWND *this)
{
  SendMessageW(
    this[1],
    0x412u,
    0LL,
    (unsigned __int16)(*((_DWORD *)this + 8) - (*((_DWORD *)this + 6) - *((_DWORD *)this + 4)) / 2) | ((unsigned __int16)(*((_DWORD *)this + 9) - (*((_DWORD *)this + 7) - *((_DWORD *)this + 5)) / 2) << 16));
}
