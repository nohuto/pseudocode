/*
 * XREFs of ?_ReleaseRegion@CCrossSlideGestureProvider@@AEAAJXZ @ 0x180259C64
 * Callers:
 *     ?OnDetach@CCrossSlideGestureProvider@@UEAAJPEAVElement@DirectUI@@@Z @ 0x180258710 (-OnDetach@CCrossSlideGestureProvider@@UEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?_ResetGestureDetection@CCrossSlideGestureProvider@@AEAAXXZ @ 0x180259D80 (-_ResetGestureDetection@CCrossSlideGestureProvider@@AEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCrossSlideGestureProvider::_ReleaseRegion(CCrossSlideGestureProvider *this)
{
  int v2; // edi
  __int64 v3; // rcx
  __int64 v4; // rcx

  v2 = 0;
  v3 = *((_QWORD *)this + 23);
  if ( v3 && *((_DWORD *)this + 48) )
  {
    v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 208LL))(v3);
    if ( v2 >= 0 )
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 23) + 240LL))(*((_QWORD *)this + 23));
    *((_DWORD *)this + 48) = 0;
  }
  v4 = *((_QWORD *)this + 23);
  *((_QWORD *)this + 23) = 0LL;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  return (unsigned int)v2;
}
