/*
 * XREFs of ?SetScaleFactor@CTileView@@UEAAJW4DEVICE_SCALE_FACTOR@@@Z @ 0x1802D1F00
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileView::SetScaleFactor(CTileView *this, unsigned int a2)
{
  __int64 v2; // rsi

  v2 = *((_QWORD *)this + 24);
  *((_DWORD *)this + 51) = a2;
  if ( v2 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 120LL))(v2, a2);
  return CTileView::_RefreshStyleSheets((CTileView *)((char *)this - 8));
}
