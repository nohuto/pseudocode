/*
 * XREFs of PciWriteConfigRaw @ 0x140002A18
 * Callers:
 *     PciProbeConfigRegistersRaw @ 0x140002658 (PciProbeConfigRegistersRaw.c)
 *     PciPreScanDisconnectDevice @ 0x140002718 (PciPreScanDisconnectDevice.c)
 *     PciSriovBusNumbersRaw @ 0x140002824 (PciSriovBusNumbersRaw.c)
 *     PciSetPowerStateRaw @ 0x140002C40 (PciSetPowerStateRaw.c)
 *     PciWriteCommandRegisterRaw @ 0x140025F38 (PciWriteCommandRegisterRaw.c)
 *     PciDisableBridgeARIRaw @ 0x140029C8C (PciDisableBridgeARIRaw.c)
 *     PciTryEnableBridgeARIRaw @ 0x140029DD4 (PciTryEnableBridgeARIRaw.c)
 *     PciWriteBusNumsRaw @ 0x140029F30 (PciWriteBusNumsRaw.c)
 *     PciPreScanReconnectDevice @ 0x1400394C4 (PciPreScanReconnectDevice.c)
 * Callees:
 *     PciCfgCaptureDataBufferForLog @ 0x140003770 (PciCfgCaptureDataBufferForLog.c)
 *     PciCfgAccessLog @ 0x140003A80 (PciCfgAccessLog.c)
 *     PciFindCfgAccessLog @ 0x140007D60 (PciFindCfgAccessLog.c)
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 */

__int64 __fastcall PciWriteConfigRaw(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        __int64 a4,
        ULONG_PTR BugCheckParameter3,
        unsigned int a6)
{
  unsigned int v10; // edi
  unsigned int v11; // eax
  unsigned int v12; // r15d
  int v13; // r10d
  __int64 result; // rax
  __int64 retaddr; // [rsp+58h] [rbp+0h]
  int v16; // [rsp+60h] [rbp+8h] BYREF
  int v17; // [rsp+64h] [rbp+Ch]

  PciFindCfgAccessLog((unsigned __int16)(a2 >> 8), (unsigned __int8)a2, a3 & 0x1F, (unsigned __int8)a3 >> 5);
  v10 = a6;
  v11 = PciCfgCaptureDataBufferForLog(a4, a6);
  v12 = BugCheckParameter3;
  a6 = v11;
  v16 = -1;
  v17 = 0;
  PciCfgAccessLog(
    v13,
    2,
    (unsigned __int16)BugCheckParameter3,
    (unsigned __int16)v10,
    (__int64)&a6,
    retaddr,
    (__int64)&v16);
  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, unsigned int, unsigned int))(a1 + 40))(
             *(_QWORD *)(a1 + 8),
             a2,
             a3,
             a4,
             v12,
             v10);
  if ( (_DWORD)result != v10 )
    KeBugCheckEx(0xC0u, a2, a3, v12, 0LL);
  return result;
}
