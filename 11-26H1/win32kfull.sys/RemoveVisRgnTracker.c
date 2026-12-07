/*
 * XREFs of RemoveVisRgnTracker
 * Callers:
 *     ?_DetachWindowCompositionTarget@@YAHPEAUtagWND@@K@Z
 *     UnsetLayeredWindow
 *     UserRemoveWindowedSwapChain
 *     UserSetWindowedSwapChain
 * Callees:
 *     ??$GetProp@VCVisRgnTrackerProp@@@CWindowProp@@SAHPEBUtagWND@@PEAPEAVCVisRgnTrackerProp@@@Z
 *     ?RemoveAndDeleteProp@CWindowProp@@QEAAXXZ
 *     ?RemoveTracker@CVisRgnTrackerProp@@QEAAXK@Z
 */

void __fastcall RemoveVisRgnTracker(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  int v5; // edx
  CVisRgnTrackerProp *v6; // rbx
  CVisRgnTrackerProp *v7; // [rsp+40h] [rbp+18h] BYREF

  v7 = 0LL;
  if ( (unsigned int)CWindowProp::GetProp<CVisRgnTrackerProp>(a1, (__int64 *)&v7, a3, a4) )
  {
    v5 = a2;
    v6 = v7;
    CVisRgnTrackerProp::RemoveTracker(v7, v5);
    if ( !*((_DWORD *)v6 + 10) )
    {
      CWindowProp::RemoveAndDeleteProp(v6);
    }
  }
}
