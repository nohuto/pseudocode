/*
 * XREFs of ?reset@unique_animation_clock@@QEAAXXZ
 * Callers:
 *     ??1unique_animation_clock@@QEAA@XZ
 *     ?_OnViewGainedForeground@CDesktopPositioner@@AEAAJPEAUIApplicationView@@@Z
 * Callees:
 *     <none>
 */

void __fastcall unique_animation_clock::reset(unique_animation_clock *this)
{
  __int128 v1; // xmm0
  __int128 v2; // [rsp+20h] [rbp-18h] BYREF

  if ( *((_BYTE *)this + 16) )
  {
    v1 = *(_OWORD *)this;
    *((_BYTE *)this + 16) = 0;
    v2 = v1;
    DwmpEndAnimationClock((__int64)&v2);
  }
}
