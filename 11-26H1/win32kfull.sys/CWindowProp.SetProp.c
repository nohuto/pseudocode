/*
 * XREFs of ?SetProp@CWindowProp@@QEAAHPEAUtagWND@@@Z
 * Callers:
 *     ?_AttachWindowCompositionTarget@@YAJPEAUtagWND@@KPEAUCompositionObject@@@Z
 *     ?_GetWindowCompositionVisualBitmap@@YAJPEAUtagWND@@PEAPEAUCompositionObject@@@Z
 *     ?AttachInputQueueToWindow@@YAJPEAUtagWND@@PEAVIInputQueue@@@Z
 *     ?EnsureRecalcProperty@CRecalcProp@@CAPEAV1@PEAUtagWND@@@Z
 *     ?GetOrCreate@CInterceptWindowProp@@SAPEAV1@PEAUtagWND@@@Z
 *     ?GetOrCreate@CoreWindowProp@@KAJPEAUtagWND@@PEAPEAV1@@Z
 *     ?GetOrCreate@CWindowMarginProp@WindowMargins@@SAPEAV12@PEAUtagWND@@@Z
 *     ?IncrementCounter@CDwmNotifyBatch@@IEAA_NPEAUtagWND@@@Z
 *     CreateVisRgnTracker
 *     UserSetWindowedSwapChain
 * Callees:
 *     _guard_dispatch_icall
 *     InternalRemoveProp
 *     InternalSetProp
 */

__int64 __fastcall CWindowProp::SetProp(CWindowProp *this, __int64 a2)
{
  unsigned __int16 v4; // ax
  CWindowProp *v5; // rax
  __int64 v6; // rdx
  CWindowProp *v7; // r8
  unsigned __int16 v8; // ax
  __int64 result; // rax

  v4 = (*(__int64 (__fastcall **)(CWindowProp *))(*(_QWORD *)this + 8LL))(this);
  v5 = (CWindowProp *)InternalRemoveProp(a2, v4, 1u);
  v7 = v5;
  if ( v5 && v5 != this )
  {
    (**(void (__fastcall ***)(CWindowProp *))v5)(v5);
  }
  v8 = (*(__int64 (__fastcall **)(CWindowProp *, __int64, CWindowProp *))(*(_QWORD *)this + 8LL))(this, v6, v7);
  result = InternalSetProp(a2, v8, (__int64)this, 0x8001u);
  *((_QWORD *)this + 2) = a2 & -(__int64)((_DWORD)result != 0);
  return result;
}
