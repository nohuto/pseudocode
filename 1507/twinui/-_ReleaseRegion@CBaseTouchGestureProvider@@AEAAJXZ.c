/*
 * XREFs of ?_ReleaseRegion@CBaseTouchGestureProvider@@AEAAJXZ @ 0x180583AD0
 * Callers:
 *     ?_OnDetach@CPressAndHoldGestureProvider@@MEAAJPEAVElement@DirectUI@@@Z @ 0x18057D780 (-_OnDetach@CPressAndHoldGestureProvider@@MEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?_OnDetach@CBaseTouchGestureProvider@@MEAAJPEAVElement@DirectUI@@@Z @ 0x180583610 (-_OnDetach@CBaseTouchGestureProvider@@MEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?_ResetGestureDetection@CBaseTouchGestureProvider@@MEAAXXZ @ 0x180583BB0 (-_ResetGestureDetection@CBaseTouchGestureProvider@@MEAAXXZ.c)
 * Callees:
 *     ??$SafeRelease@UISharedBitmap@@@@YAXPEAPEAUISharedBitmap@@@Z @ 0x180024450 (--$SafeRelease@UISharedBitmap@@@@YAXPEAPEAUISharedBitmap@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CBaseTouchGestureProvider::_ReleaseRegion(CBaseTouchGestureProvider *this)
{
  __int64 *v1; // r14
  int v2; // ebp
  __int64 v3; // rdi
  unsigned int v5; // r15d

  v1 = (__int64 *)((char *)this + 112);
  v2 = 0;
  v3 = *((_QWORD *)this + 14);
  if ( v3 )
  {
    v5 = *((_DWORD *)this + 30);
    if ( v5 )
    {
      v2 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 208LL))(v3, v5);
      if ( v2 >= 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)*v1 + 240LL))(*v1);
      *((_DWORD *)this + 30) = 0;
    }
  }
  SafeRelease<ISharedBitmap>(v1);
  return (unsigned int)v2;
}
