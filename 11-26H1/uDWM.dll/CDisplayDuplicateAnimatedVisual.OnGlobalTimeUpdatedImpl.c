/*
 * XREFs of ?OnGlobalTimeUpdatedImpl@CDisplayDuplicateAnimatedVisual@@EEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CTimelineBase@@QEAAKXZ
 *     ?ScheduleAnimation@CDisplayAnimatedVisual@@IEAAJAEAV?$vector@V?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@PEAUIAnimationListener@@HHPEAI@Z
 *     ?ScheduleAnimation@CDisplayAnimatedVisual@@IEAAJPEAVCAnimatedTransitionVisual@@PEAUIAnimationListener@@HHPEAI@Z
 *     ?Stop@CDisplayAnimatedVisual@@QEAAJW4StopOption@1@@Z
 */

__int64 __fastcall CDisplayDuplicateAnimatedVisual::OnGlobalTimeUpdatedImpl(__int64 this)
{
  CTimelineBase *v2; // rcx
  signed __int32 v3; // esi
  unsigned __int64 v5; // rcx
  unsigned int v6; // eax

  v2 = *(CTimelineBase **)(this + 392);
  v3 = 0;
  if ( v2 && *((_BYTE *)v2 + 72) )
  {
    *(_QWORD *)(this + 392) = 0LL;
    CTimelineBase::Release(v2);
    v3 = CDisplayAnimatedVisual::ScheduleAnimation(
           (CDisplayAnimatedVisual *)-this,
           *(struct CAnimatedTransitionVisual **)(this + 360),
           (struct IAnimationListener *)((this + 208) & -(__int64)(this != 0)),
           *(_DWORD *)(this + 292),
           *(_DWORD *)(this + 296),
           (unsigned int *)(this + 404));
    if ( v3 < 0 )
    {
      v6 = 175;
      goto LABEL_8;
    }
    v3 = CDisplayAnimatedVisual::ScheduleAnimation(
           v5,
           (CAnimatedTransitionVisual ***)(this + 368),
           (struct IAnimationListener *)((this + 208) & -(__int64)(this != 0)),
           *(_DWORD *)(this + 292),
           *(_DWORD *)(this + 296),
           (unsigned int *)(this + 412));
    if ( v3 < 0 )
    {
      v6 = 183;
LABEL_8:
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v3, v6, 0LL);
      CDisplayAnimatedVisual::Stop((__int64 *)this, 0);
    }
  }
  return (unsigned int)v3;
}
