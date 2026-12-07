/*
 * XREFs of ?GetCurrent@CThreadContext@@SAJPEAPEAV1@@Z
 * Callers:
 *     ?DestroyObjectCaches@CThreadContext@@SAXXZ
 *     ?GetObjectCache@CThreadContext@@SAPEAVCObjectCache@@PEAVCColorDrawListBrush@@@Z
 *     ?GetObjectCache@CThreadContext@@SAPEAVCObjectCache@@PEAVCEmptyRegionDrawListBrush@@@Z
 *     ?GetObjectCache@CThreadContext@@SAPEAVCObjectCache@@PEAVCNineGridDrawListBrush@@@Z
 *     ?GetObjectCache@CThreadContext@@SAPEAVCObjectCache@@PEAVCPrimitiveGroupDrawListBrush@@@Z
 *     ?GetObjectCache@CThreadContext@@SAPEAVCObjectCache@@PEAVCReconstructableDrawListEntry_UVx0@@@Z
 *     ?GetObjectCache@CThreadContext@@SAPEAVCObjectCache@@PEAVCSpectreCallbackRenderer@@@Z
 *     ?GetObjectCache@CThreadContext@@SAPEAVCObjectCache@@PEAVCWarpRenderingEffect@@@Z
 *     ?InitializeObjectCaches@CThreadContext@@SAJXZ
 *     ?IsGraphWalkRootInProgress@CThreadContext@@SA_NPEBX@Z
 * Callees:
 *     ??0CThreadContext@@AEAA@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CThreadContext::GetCurrent(struct CThreadContext **a1)
{
  struct CThreadContext *Value; // rax
  __int64 result; // rax
  HANDLE ProcessHeap; // rax
  CThreadContext *v5; // rax
  CThreadContext *v6; // rax
  struct CThreadContext *v7; // rbx

  Value = (struct CThreadContext *)TlsGetValue(CThreadContext::s_dwTlsIndex);
  if ( Value )
  {
    *a1 = Value;
    return 0LL;
  }
  else
  {
    ProcessHeap = GetProcessHeap();
    v5 = (CThreadContext *)HeapAlloc(ProcessHeap, 0, 0x1C0uLL);
    if ( v5 && (v6 = CThreadContext::CThreadContext(v5), (v7 = v6) != 0LL) )
    {
      TlsSetValue(CThreadContext::s_dwTlsIndex, v6);
      result = 0LL;
      *a1 = v7;
    }
    else
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x28u, 0LL);
      return 2147942414LL;
    }
  }
  return result;
}
