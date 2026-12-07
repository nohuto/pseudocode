/*
 * XREFs of ?IsSlow@CMtPtRemote@@UEAAHXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_CalcPathSpeed@CMtPtRemote@@AEAAXXZ
 */

_BOOL8 __fastcall CMtPtRemote::IsSlow(CMtPtRemote *this)
{
  if ( !*((_DWORD *)this + 149) )
  {
    CMtPtRemote::_CalcPathSpeed(this);
  }
  return (unsigned int)(*((_DWORD *)this + 149) - 1) <= 0x18F;
}
