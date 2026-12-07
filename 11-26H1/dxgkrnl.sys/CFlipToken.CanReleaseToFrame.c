/*
 * XREFs of ?CanReleaseToFrame@CFlipToken@@IEAA_NAEBUCOMPOSITION_FRAME_INFO@@@Z
 * Callers:
 *     ?InFrame@CFlipToken@@UEAAJPEAVCCompositionFrame@@PEA_N@Z
 *     ?UpdateTokenSynchronizationObjects@CTokenManager@@UEAAXAEBUCOMPOSITION_FRAME_INFO@@@Z
 * Callees:
 *     ?CalcTokenTargetTime@CFlipToken@@IEAA_NAEBUCOMPOSITION_FRAME_INFO@@_N@Z
 *     ?GetIndependentFlipState@CompositionSurfaceObject@@QEBA?AW4IndependentFlipState@@_K@Z
 *     ?StartCompositionEarly@CompositionSurfaceObject@@QEAA_N_K@Z
 *     ?SyncIntervalSatisfied@CFlipToken@@IEAA_NAEBUCOMPOSITION_FRAME_INFO@@@Z
 *     _guard_dispatch_icall
 *     Feature_SynchronizedLayoutPublicApi__private_IsEnabledDeviceUsageNoInline
 */

char __fastcall CFlipToken::CanReleaseToFrame(CFlipToken *this, const struct COMPOSITION_FRAME_INFO *a2)
{
  char v5; // di
  char started; // al

  if ( (unsigned int)Feature_SynchronizedLayoutPublicApi__private_IsEnabledDeviceUsageNoInline()
    && *((_QWORD *)this + 77)
    && !*((_BYTE *)this + 585) )
  {
    return 1;
  }
  v5 = 0;
  if ( *((_DWORD *)this + 6) == 2 )
  {
    if ( (*(unsigned __int8 (__fastcall **)(CFlipToken *))(*(_QWORD *)this + 144LL))(this) )
    {
      return *((_BYTE *)this + 583);
    }
    else if ( (unsigned int)CompositionSurfaceObject::GetIndependentFlipState(
                              *((_QWORD *)this + 6),
                              *((_QWORD *)this + 7)) != 2 )
    {
      if ( *((_QWORD *)this + 13) || !*((_BYTE *)this + 578) )
      {
        started = CompositionSurfaceObject::StartCompositionEarly(
                    *((CompositionSurfaceObject **)this + 6),
                    *((_QWORD *)this + 7));
        if ( CFlipToken::CalcTokenTargetTime(this, a2, started) )
        {
          return CFlipToken::SyncIntervalSatisfied(this, a2);
        }
      }
      else
      {
        return 1;
      }
    }
  }
  return v5;
}
