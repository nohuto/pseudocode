/*
 * XREFs of ?_ReleaseRegion@CCrossSlideGestureProvider@@AEAAJXZ @ 0x180581FA8
 * Callers:
 *     ?OnDetach@CCrossSlideGestureProvider@@UEAAJPEAVElement@DirectUI@@@Z @ 0x180580CC0 (-OnDetach@CCrossSlideGestureProvider@@UEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?_ResetGestureDetection@CCrossSlideGestureProvider@@AEAAXXZ @ 0x1805820C4 (-_ResetGestureDetection@CCrossSlideGestureProvider@@AEAAXXZ.c)
 * Callees:
 *     ??$SafeRelease@UISharedBitmap@@@@YAXPEAPEAUISharedBitmap@@@Z @ 0x180024450 (--$SafeRelease@UISharedBitmap@@@@YAXPEAPEAUISharedBitmap@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CCrossSlideGestureProvider::_ReleaseRegion(CCrossSlideGestureProvider *this)
{
  __int64 *v1; // r14
  int v2; // ebp
  __int64 v3; // rdi
  unsigned int v5; // r15d

  v1 = (__int64 *)((char *)this + 184);
  v2 = 0;
  v3 = *((_QWORD *)this + 23);
  if ( v3 )
  {
    v5 = *((_DWORD *)this + 48);
    if ( v5 )
    {
      v2 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 208LL))(v3, v5);
      if ( v2 >= 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)*v1 + 240LL))(*v1);
      *((_DWORD *)this + 48) = 0;
    }
  }
  SafeRelease<ISharedBitmap>(v1);
  return (unsigned int)v2;
}
