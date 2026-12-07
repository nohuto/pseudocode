/*
 * XREFs of ?Morph@CAnimationComponent@@QEAAXXZ
 * Callers:
 *     ?MorphForStoryboard@CTransitionVisualController@@QEAAJPEAVCStoryboard@@@Z
 * Callees:
 *     ?LogMorph@CAnimationComponent@@QEAAXXZ
 *     ?SetGhost@CAnimationComponent@@QEAAXXZ
 *     McTemplateU0p_EtwEventWriteTransfer
 */

void __fastcall CAnimationComponent::Morph(CAnimationComponent *this)
{
  __int64 v2; // rcx

  if ( !*((_BYTE *)this + 66) )
  {
    CAnimationComponent::SetGhost(this);
    CAnimationComponent::LogMorph(this);
    *((_BYTE *)this + 66) = 1;
    if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
    {
      McTemplateU0p_EtwEventWriteTransfer(v2, &UdwmSystemAnimation_Morph, *((_QWORD *)this + 2));
    }
  }
}
