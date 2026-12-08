/*
 * XREFs of CreateVisRgnTracker
 * Callers:
 *     ?_AttachWindowCompositionTarget@@YAJPEAUtagWND@@KPEAUCompositionObject@@@Z
 *     UserSetWindowedSwapChain
 *     xxxSetLayeredWindow
 * Callees:
 *     ??$CreateWindowProp@VCVisRgnTrackerProp@@@CWindowProp@@SAJPEAPEAVCVisRgnTrackerProp@@@Z
 *     ??$GetProp@VCVisRgnTrackerProp@@@CWindowProp@@SAHPEBUtagWND@@PEAPEAVCVisRgnTrackerProp@@@Z
 *     ?SetProp@CWindowProp@@QEAAHPEAUtagWND@@@Z
 *     _guard_dispatch_icall
 *     DirtyVisRgnTrackers
 */

__int64 __fastcall CreateVisRgnTracker(struct tagWND *a1, int a2)
{
  unsigned int v3; // edi
  __int64 v5; // rdx
  CWindowProp *v6; // rbx
  __int64 result; // rax
  CWindowProp *v8; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0;
  v8 = 0LL;
  CWindowProp::GetProp<CVisRgnTrackerProp>((__int64)a1, (__int64 *)&v8);
  v6 = v8;
  if ( !v8 )
  {
    result = CWindowProp::CreateWindowProp<CVisRgnTrackerProp>(&v8);
    v3 = result;
    if ( (int)result < 0 )
    {
      return result;
    }
    v6 = v8;
    if ( !(unsigned int)CWindowProp::SetProp(v8, (__int64)a1) )
    {
      (**(void (__fastcall ***)(CWindowProp *))v6)(v6);
      return 3221225506LL;
    }
  }
  *((_DWORD *)v6 + 10) |= a2;
  DirtyVisRgnTrackers(a1, v5);
  return v3;
}
