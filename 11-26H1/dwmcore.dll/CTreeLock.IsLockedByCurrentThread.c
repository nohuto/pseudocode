/*
 * XREFs of ?IsLockedByCurrentThread@CTreeLock@@QEBA_NXZ
 * Callers:
 *     ?CanGetTargetResource@CResourceWeakRef@@KA_NXZ
 *     ?GetTargetResource@?$CWeakReference@VCGdiSpriteBitmap@@@@QEBAPEAVCGdiSpriteBitmap@@XZ
 *     ?GetTargetResource@?$CWeakReference@VCVisual@@@@QEBAPEAVCVisual@@XZ
 *     ?GetVisualNoRef@CExcludeVisualReference@@QEBAPEAVCVisual@@XZ
 *     ?InsertDependenciesInOrder@CExpression@@UEAAXAEBUExpressionWalkContext@@@Z
 *     ?ResolveReference@CExpression@@AEBAJAEBUExpressionReferenceInfo@@PEAVCExpressionValue@@@Z
 *     ?ResolveTargetNoRef@CBaseExpression@@IEBAPEAVCResource@@XZ
 *     ?Restore@CExcludeVisualReference@@UEAAJXZ
 *     ?SetOutputValueOnTarget@CBaseExpression@@IEAAJXZ
 *     ?UnregisterExpression@CExpressionManager@@QEAAXPEAVCBaseExpression@@@Z
 * Callees:
 *     ??0CThreadContext@@AEAA@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

bool __fastcall CTreeLock::IsLockedByCurrentThread(CTreeLock *this)
{
  int v1; // ebx
  _DWORD *Value; // rbx
  HANDLE ProcessHeap; // rax
  CThreadContext *v4; // rax
  CThreadContext *v5; // rax

  v1 = *((_DWORD *)this + 2);
  if ( GetCurrentThreadId() == v1 )
  {
    return 1;
  }
  Value = TlsGetValue(CThreadContext::s_dwTlsIndex);
  if ( !Value )
  {
    ProcessHeap = GetProcessHeap();
    v4 = (CThreadContext *)HeapAlloc(ProcessHeap, 0, 0x1C0uLL);
    if ( !v4 || (v5 = CThreadContext::CThreadContext(v4), (Value = v5) == 0LL) )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x28u, 0LL);
      return 0;
    }
    TlsSetValue(CThreadContext::s_dwTlsIndex, v5);
  }
  return Value[10] != 0;
}
