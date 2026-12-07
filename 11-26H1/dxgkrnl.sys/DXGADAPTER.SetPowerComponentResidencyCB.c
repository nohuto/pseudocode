/*
 * XREFs of ?SetPowerComponentResidencyCB@DXGADAPTER@@QEAAXI_K@Z
 * Callers:
 *     ?InitializePowerManagement@DXGADAPTER@@AEAAJXZ
 *     DxgkSetPowerComponentResidencyCB
 * Callees:
 *     McTemplateK0pqx_EtwWriteTransfer
 */

void __fastcall DXGADAPTER::SetPowerComponentResidencyCB(DXGADAPTER *this, unsigned int a2, ULONGLONG a3)
{
  ULONG v5; // esi
  int v6; // [rsp+20h] [rbp-18h]

  if ( *((_BYTE *)this + 3777) )
  {
    v5 = (unsigned __int16)a2 + *((unsigned __int16 *)this + HIWORD(a2) + 1676);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x20000) != 0 )
      {
        v6 = (unsigned __int16)a2 + *((unsigned __int16 *)this + HIWORD(a2) + 1676);
        McTemplateK0pqx_EtwWriteTransfer((__int64)this, &Dxgk_SetPowerComponentResidencyCB, a3, this, v6, a3);
      }
    }
    *(_QWORD *)(520LL * v5 + *((_QWORD *)this + 417) + 376) = a3;
    PoFxSetComponentResidency(*((POHANDLE *)this + 418), v5, a3);
  }
}
