/*
 * XREFs of ?UnregisterGraphWalkRoot@CThreadContext@@SAXXZ
 * Callers:
 *     ??$WalkSubtree@VCInputSinkContext@@@CVisualTreeIterator@@QEAAJPEBVCVisual@@0PEAVCInputSinkContext@@W4WalkReason@@@Z
 *     ?EndWalk@CPreComputeSubTreeContext@@AEAAXJ@Z
 *     ?UpdateCVIRenderTargets@CDesktopTree@@QEBAXAEBVRenderTargetInfo@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callees:
 *     ??0CThreadContext@@AEAA@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?pop_back@?$vector_facade@PEBXV?$pointer_buffer_impl@PEBX$0A@@detail@@@detail@@QEAAXXZ
 *     MIDL_user_allocate
 */

void CThreadContext::UnregisterGraphWalkRoot(void)
{
  __int64 *Value; // rbx
  CThreadContext *v1; // rax
  CThreadContext *v2; // rax

  Value = (__int64 *)TlsGetValue(CThreadContext::s_dwTlsIndex);
  if ( Value )
  {
    goto LABEL_2;
  }
  v1 = (CThreadContext *)MIDL_user_allocate(0x1C0uLL);
  if ( v1 )
  {
    v2 = CThreadContext::CThreadContext(v1);
    Value = (__int64 *)v2;
    if ( v2 )
    {
      TlsSetValue(CThreadContext::s_dwTlsIndex, v2);
LABEL_2:
      detail::vector_facade<void const *,detail::pointer_buffer_impl<void const *,0>>::pop_back(Value + 4);
      return;
    }
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x28u, 0LL);
}
