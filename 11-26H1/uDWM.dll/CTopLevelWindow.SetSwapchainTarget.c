/*
 * XREFs of ?SetSwapchainTarget@CTopLevelWindow@@AEAAJPEAVCIndirectSwapchainRenderTargetProxy@@_N@Z
 * Callers:
 *     ?RegisterIndirectSwapChainRenderTarget@CTopLevelWindow@@QEAAJPEAX_NU_LUID@@@Z
 * Callees:
 *     ?AddRef@CBaseObject@@QEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SendBoundsToSwapchainTarget@CTopLevelWindow@@AEAAJXZ
 */

__int64 __fastcall CTopLevelWindow::SetSwapchainTarget(
        CTopLevelWindow *this,
        struct CIndirectSwapchainRenderTargetProxy *a2,
        char a3)
{
  CIndirectSwapchainRenderTargetProxy **v3; // r9
  signed __int32 v4; // eax
  unsigned __int32 v5; // ebx

  *((_BYTE *)this + 728) = a3;
  *((_QWORD *)this + 92) = a2;
  CBaseObject::AddRef(a2);
  v4 = CTopLevelWindow::SendBoundsToSwapchainTarget(v3);
  v5 = v4;
  if ( v4 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v4, 0x1695u, 0LL);
  }
  return v5;
}
