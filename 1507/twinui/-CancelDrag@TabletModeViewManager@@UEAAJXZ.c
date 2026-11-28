/*
 * XREFs of ?CancelDrag@TabletModeViewManager@@UEAAJXZ @ 0x1804C3AA0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall TabletModeViewManager::CancelDrag(TabletModeViewManager *this)
{
  __int64 v1; // rdi

  if ( !*((_BYTE *)this + 72) )
  {
    v1 = *((_QWORD *)this + 6);
    if ( v1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 48LL))(*((_QWORD *)this + 6));
  }
  return 0LL;
}
