/*
 * XREFs of ?IsSlow@CMtPtRemote@@UEAAHXZ @ 0x1805ABC00
 * Callers:
 *     <none>
 * Callees:
 *     ?_CalcPathSpeed@CMtPtRemote@@AEAAXXZ @ 0x1805ABD90 (-_CalcPathSpeed@CMtPtRemote@@AEAAXXZ.c)
 */

_BOOL8 __fastcall CMtPtRemote::IsSlow(CMtPtRemote *this)
{
  if ( !*((_DWORD *)this + 149) )
    CMtPtRemote::_CalcPathSpeed(this);
  return (unsigned int)(*((_DWORD *)this + 149) - 1) <= 0x18F;
}
