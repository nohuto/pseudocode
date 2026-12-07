/*
 * XREFs of ?OnGlobalTimeUpdatedImpl@CDisplayDisconnectAnimatedVisual@@EEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CTimelineBase@@QEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetupDelay@CDisplayDisconnectAnimatedVisual@@AEAAJXZ
 *     ?Stop@CDisplayAnimatedVisual@@QEAAJW4StopOption@1@@Z
 */

__int64 __fastcall CDisplayDisconnectAnimatedVisual::OnGlobalTimeUpdatedImpl(CTimelineBase **this)
{
  int v2; // eax
  unsigned int v3; // edi
  CTimelineBase *v4; // rcx
  int v6; // eax
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*((_BYTE *)this + 376) )
  {
    v2 = CDisplayDisconnectAnimatedVisual::SetupDelay(this);
    v3 = v2;
    if ( v2 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        87LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\displaydisconnectanimatedvisual.cpp",
        (const char *)(unsigned int)v2);
      return v3;
    }
    *((_BYTE *)this + 376) = 1;
  }
  v4 = this[46];
  if ( !v4 )
  {
    return 0LL;
  }
  if ( !*((_BYTE *)v4 + 72) )
  {
    return 0LL;
  }
  this[46] = 0LL;
  CTimelineBase::Release(v4);
  v6 = CDisplayAnimatedVisual::Stop((__int64 *)this, 0);
  v7 = v6;
  if ( v6 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    95LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\displaydisconnectanimatedvisual.cpp",
    (const char *)(unsigned int)v6);
  return v7;
}
