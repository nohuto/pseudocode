/*
 * XREFs of ??1MinimizeAnimationSystemStateOverride@@QEAA@XZ
 * Callers:
 *     ??R?$default_delete@VMinimizeAnimationSystemStateOverride@@@std@@QEBAXPEAVMinimizeAnimationSystemStateOverride@@@Z
 * Callees:
 *     ?SetSystemAnimationsStateForMinimize@MinimizeAnimationSystemStateOverride@@AEAAXH@Z
 */

void __fastcall MinimizeAnimationSystemStateOverride::~MinimizeAnimationSystemStateOverride(
        MinimizeAnimationSystemStateOverride *this)
{
  if ( *(_DWORD *)this != -1 )
  {
    MinimizeAnimationSystemStateOverride::SetSystemAnimationsStateForMinimize(this, *(_DWORD *)this);
  }
}
