/*
 * XREFs of ?_SetHoverTimer@CEdgeInvoker@@IEAAXXZ @ 0x1803811F8
 * Callers:
 *     ?v_ObservedMouseMove@CTaskbarInvoker@@MEAAXUtagPOINT@@@Z @ 0x1800A03E0 (-v_ObservedMouseMove@CTaskbarInvoker@@MEAAXUtagPOINT@@@Z.c)
 *     ?v_ObservedMouseMove@CTitleBarInvoker@@MEAAXUtagPOINT@@@Z @ 0x1800C0050 (-v_ObservedMouseMove@CTitleBarInvoker@@MEAAXUtagPOINT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CEdgeInvoker::_SetHoverTimer(UINT *this)
{
  __int64 v1; // rax
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = CEdgeInvoker::s_spTimerInstance;
  if ( (UINT *)CEdgeInvoker::s_spTimerInstance != this )
  {
    if ( this )
    {
      (*(void (__fastcall **)(UINT *))(*(_QWORD *)this + 8LL))(this);
      v1 = CEdgeInvoker::s_spTimerInstance;
    }
    v3 = v1;
    CEdgeInvoker::s_spTimerInstance = (__int64)this;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v3);
  }
  CEdgeInvoker::s_nHoverTimerId = SetTimer(0LL, CEdgeInvoker::s_nHoverTimerId, this[19], CEdgeInvoker::s_TimerProc);
}
