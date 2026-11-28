/*
 * XREFs of ?_SetHoverTimer@CEdgeInvoker@@IEAAXXZ @ 0x18024D788
 * Callers:
 *     ?v_ObservedMouseMove@CTaskbarInvoker@@MEAAXUtagPOINT@@@Z @ 0x18024DEB0 (-v_ObservedMouseMove@CTaskbarInvoker@@MEAAXUtagPOINT@@@Z.c)
 *     ?v_ObservedMouseMove@CTitleBarInvoker@@MEAAXUtagPOINT@@@Z @ 0x18024E010 (-v_ObservedMouseMove@CTitleBarInvoker@@MEAAXUtagPOINT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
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
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v3);
  }
  CEdgeInvoker::s_nHoverTimerId = SetTimer(0LL, CEdgeInvoker::s_nHoverTimerId, this[13], CEdgeInvoker::s_TimerProc);
}
