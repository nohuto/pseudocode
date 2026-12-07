/*
 * XREFs of ?OnAnimationCompleteImpl@CDisplayExtendAnimatedVisual@@EEAAJI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetupDelayBeforeEntranceAnimation@CDisplayExtendAnimatedVisual@@AEAAJXZ
 *     ?Stop@CDisplayAnimatedVisual@@QEAAJW4StopOption@1@@Z
 */

__int64 __fastcall CDisplayExtendAnimatedVisual::OnAnimationCompleteImpl(CTimelineBase **this, int a2)
{
  if ( a2 == *((_DWORD *)this + 102) )
  {
    *((_DWORD *)this + 102) = -1;
    return CDisplayExtendAnimatedVisual::SetupDelayBeforeEntranceAnimation(this);
  }
  else if ( a2 == *((_DWORD *)this + 103) )
  {
    *((_DWORD *)this + 103) = -1;
    return CDisplayAnimatedVisual::Stop((__int64 *)this, 0);
  }
  else
  {
    if ( a2 == *((_DWORD *)this + 104) )
    {
      *((_DWORD *)this + 104) = -1;
    }
    if ( a2 == *((_DWORD *)this + 105) )
    {
      *((_DWORD *)this + 105) = -1;
    }
    if ( a2 == *((_DWORD *)this + 106) )
    {
      *((_DWORD *)this + 106) = -1;
    }
    return 0LL;
  }
}
