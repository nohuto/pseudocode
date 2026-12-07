/*
 * XREFs of ?Leave@DXGCRITICALREGION@@QEAAXXZ
 * Callers:
 *     ?Destroy@ADAPTER_RENDER@@QEAAXXZ
 *     ?Destroy@DXGPROCESS@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     DxgkWaitForVerticalBlankEventInternal
 * Callees:
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

void __fastcall DXGCRITICALREGION::Leave(DXGCRITICALREGION *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8

  if ( !*((_BYTE *)this + 1) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 737;
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x1000000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(737LL, v2, v3, 0LL, 2, -1, L"m_Entered", 225, 0, 0, 0, 0);
      }
    }
  }
  *((_BYTE *)this + 1) = 0;
  KeLeaveCriticalRegion();
}
