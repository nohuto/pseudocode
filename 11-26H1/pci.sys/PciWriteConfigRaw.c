/*
 * XREFs of PciWriteConfigRaw
 * Callers:
 *     PciDisableBridgeARIRaw
 *     PciPreScanDisconnectDevice
 *     PciPreScanReconnectDevice
 *     PciProbeConfigRegistersRaw
 *     PciSetPowerStateRaw
 *     PciSriovBusNumbersRaw
 *     PciTryEnableBridgeARIRaw
 *     PciWriteBusNumsRaw
 *     PciWriteCommandRegisterRaw
 * Callees:
 *     _guard_dispatch_icall
 *     PciCfgAccessLog
 *     PciCfgCaptureDataBufferForLog
 *     PciFindCfgAccessLog
 */

__int64 __fastcall PciWriteConfigRaw(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        unsigned __int8 *a4,
        ULONG_PTR BugCheckParameter3,
        unsigned int a6)
{
  unsigned int v10; // edi
  unsigned int v11; // eax
  unsigned int v12; // r15d
  __int64 v13; // r10
  __int64 result; // rax
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-38h]
  __int64 retaddr; // [rsp+58h] [rbp+0h]
  unsigned int v17; // [rsp+60h] [rbp+8h] BYREF
  int v18; // [rsp+64h] [rbp+Ch]

  PciFindCfgAccessLog((unsigned __int16)(a2 >> 8), a2, a3 & 0x1F, (unsigned __int8)a3 >> 5, BugCheckParameter4);
  v10 = a6;
  v11 = PciCfgCaptureDataBufferForLog(a4, a6);
  v12 = BugCheckParameter3;
  a6 = v11;
  v17 = -1;
  v18 = 0;
  PciCfgAccessLog(v13, 2, BugCheckParameter3, v10, (int *)&a6, retaddr, &v17);
  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned __int8 *, unsigned int, unsigned int))(a1 + 40))(
             *(_QWORD *)(a1 + 8),
             a2,
             a3,
             a4,
             v12,
             v10);
  if ( (_DWORD)result != v10 )
  {
    KeBugCheckEx(0xC0u, a2, a3, v12, 0LL);
  }
  return result;
}
