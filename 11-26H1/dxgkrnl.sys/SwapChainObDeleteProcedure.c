/*
 * XREFs of ?SwapChainObDeleteProcedure@@YAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??_GDXGSWAPCHAIN@@QEAAPEAXI@Z
 *     McTemplateK0p_EtwWriteTransfer
 */

void __fastcall SwapChainObDeleteProcedure(DXGSWAPCHAIN **a1, __int64 a2)
{
  DXGSWAPCHAIN *v3; // rcx
  __int64 v4; // r8

  v3 = *a1;
  if ( v3 )
  {
    DXGSWAPCHAIN::`scalar deleting destructor'(v3, a2);
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x40000000000LL) != 0 )
    {
      McTemplateK0p_EtwWriteTransfer((REGHANDLE *)&DxgkControlGuid_Context, &EventIndirectSwapChainDestroy, v4, *a1);
    }
    *a1 = 0LL;
  }
}
