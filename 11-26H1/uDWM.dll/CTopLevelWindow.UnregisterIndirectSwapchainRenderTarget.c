/*
 * XREFs of ?UnregisterIndirectSwapchainRenderTarget@CTopLevelWindow@@QEAAJPEA_N@Z
 * Callers:
 *     ??1CTopLevelWindow@@EEAA@XZ
 *     ?UnregisterIndirectSwapchainRenderTargetFromWindow@CWindowList@@UEAAJPEAUIDwmWindow@@PEA_N@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Unregister@CIndirectSwapchainRenderTargetProxy@@QEAAJXZ
 */

__int64 __fastcall CTopLevelWindow::UnregisterIndirectSwapchainRenderTarget(CTopLevelWindow *this, bool *a2)
{
  unsigned __int32 v2; // ebx
  CIndirectSwapchainRenderTargetProxy *v5; // rcx
  signed __int32 v7; // eax
  CBaseObject *v8; // rcx

  v2 = 0;
  *a2 = 0;
  v5 = (CIndirectSwapchainRenderTargetProxy *)*((_QWORD *)this + 92);
  if ( v5 )
  {
    v7 = CIndirectSwapchainRenderTargetProxy::Unregister(v5);
    v2 = v7;
    if ( v7 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v7, 0x1681u, 0LL);
    }
    else
    {
      v8 = (CBaseObject *)*((_QWORD *)this + 92);
      if ( v8 )
      {
        CBaseObject::Release(v8);
        *((_QWORD *)this + 92) = 0LL;
      }
      *((_BYTE *)this + 728) = 0;
      *a2 = 1;
    }
  }
  return v2;
}
