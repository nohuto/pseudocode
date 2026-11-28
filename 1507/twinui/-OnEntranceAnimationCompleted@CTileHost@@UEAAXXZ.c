/*
 * XREFs of ?OnEntranceAnimationCompleted@CTileHost@@UEAAXXZ @ 0x1802A2C20
 * Callers:
 *     ?OnEntranceAnimationCompleted@CTileHost@@WCI@EAAXXZ @ 0x180153250 (-OnEntranceAnimationCompleted@CTileHost@@WCI@EAAXXZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CTileHost::OnEntranceAnimationCompleted(CTileHost *this)
{
  __int64 v1; // rdi

  v1 = *((_QWORD *)this + 25);
  if ( v1 )
  {
    if ( *((_DWORD *)this + 60) == 3 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 24LL))(*((_QWORD *)this + 25));
  }
}
