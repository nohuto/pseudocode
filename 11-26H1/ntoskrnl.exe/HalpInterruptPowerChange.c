/*
 * XREFs of HalpInterruptPowerChange
 * Callers:
 *     HalpInterruptPowerComponentActiveCallback
 *     HalpInterruptPowerComponentIdleCallback
 *     HalpInterruptPowerCriticalTransitionCallback
 * Callees:
 *     HalpInterruptInitializeController
 *     HalpInterruptRestoreController
 */

void __fastcall HalpInterruptPowerChange(ULONG_PTR BugCheckParameter3, char a2)
{
  int v2; // r8d
  int v4; // eax
  int v5; // eax

  v2 = *(_DWORD *)(BugCheckParameter3 + 248);
  if ( a2 )
  {
    *(_DWORD *)(BugCheckParameter3 + 248) = v2 & 0xFFFFFFFB;
    if ( (v2 & 2) == 0 )
    {
      v4 = HalpInterruptInitializeController(BugCheckParameter3);
      if ( v4 < 0 )
      {
        KeBugCheckEx(0x5Cu, 0x204uLL, HalpInterruptLastProblem, BugCheckParameter3, v4);
      }
      v5 = HalpInterruptRestoreController(BugCheckParameter3, 0);
      if ( v5 < 0 )
      {
        KeBugCheckEx(0x5Cu, 0x204uLL, HalpInterruptLastProblem, BugCheckParameter3, v5);
      }
    }
  }
  else
  {
    *(_DWORD *)(BugCheckParameter3 + 248) = v2 & 0xFFFFFFFA | 4;
  }
}
