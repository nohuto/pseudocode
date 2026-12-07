/*
 * XREFs of ?OnGlobalTimeUpdatedImpl@CDisplayBlackCurtainAnimatedVisual@@EEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CTimelineBase@@QEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetupDelay@CDisplayBlackCurtainAnimatedVisual@@AEAAJXZ
 *     ?Stop@CDisplayAnimatedVisual@@QEAAJW4StopOption@1@@Z
 */

__int64 __fastcall CDisplayBlackCurtainAnimatedVisual::OnGlobalTimeUpdatedImpl(CTimelineBase **this)
{
  int v2; // eax
  unsigned int v3; // edi
  CTimelineBase *v5; // rcx
  int v6; // eax
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*((_BYTE *)this + 368) )
  {
    v2 = CDisplayBlackCurtainAnimatedVisual::SetupDelay(this);
    v3 = v2;
    if ( v2 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        90LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\displayblackcurtainanimatedvisual.cpp",
        (const char *)(unsigned int)v2);
      return v3;
    }
    *((_BYTE *)this + 368) = 1;
  }
  v5 = this[45];
  if ( !v5 )
  {
    return 0LL;
  }
  if ( !*((_BYTE *)v5 + 72) )
  {
    return 0LL;
  }
  this[45] = 0LL;
  CTimelineBase::Release(v5);
  v6 = CDisplayAnimatedVisual::Stop((__int64 *)this, 0);
  v7 = v6;
  if ( v6 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    98LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\displayblackcurtainanimatedvisual.cpp",
    (const char *)(unsigned int)v6);
  return v7;
}
