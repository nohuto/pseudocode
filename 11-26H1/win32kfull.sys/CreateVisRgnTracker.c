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

__int64 __fastcall CreateVisRgnTracker(struct tagWND *a1, int a2, __int64 a3, __int64 a4)
{
  unsigned int v5; // edi
  __int64 v7; // rdx
  CWindowProp *v8; // rbx
  __int64 result; // rax
  CWindowProp *v10; // [rsp+40h] [rbp+18h] BYREF

  v5 = 0;
  v10 = 0LL;
  CWindowProp::GetProp<CVisRgnTrackerProp>((__int64)a1, (__int64 *)&v10, a3, a4);
  v8 = v10;
  if ( !v10 )
  {
    result = CWindowProp::CreateWindowProp<CVisRgnTrackerProp>(&v10);
    v5 = result;
    if ( (int)result < 0 )
    {
      return result;
    }
    v8 = v10;
    if ( !(unsigned int)CWindowProp::SetProp(v10, (__int64)a1) )
    {
      (**(void (__fastcall ***)(CWindowProp *))v8)(v8);
      return 3221225506LL;
    }
  }
  *((_DWORD *)v8 + 10) |= a2;
  DirtyVisRgnTrackers(a1, v7);
  return v5;
}
