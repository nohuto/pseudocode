/*
 * XREFs of ?RecordVaPagingHistoryBitplane@VIDMM_GLOBAL@@QEAAXPEAU_DXGKARG_BUILDPAGINGBUFFER@@PEAVVIDMM_DIRTY_BITPLANE@@W4_DXGK_GPUP_MIGRATIONTYPE@@@Z
 * Callers:
 *     ?TransferTransportBufferSystemCommand@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_TRANSPORT_BUFFER@@PEAVVIDMM_DIRTY_BITPLANE@@W4_DXGK_GPUP_MIGRATIONTYPE@@PEA_K@Z
 * Callees:
 *     ??0DXGAUTOPUSHLOCKFASTEXCLUSIVE@@QEAA@AEAVDXGPUSHLOCKFAST@@_N@Z
 *     ??2@YAPEAX_KPEAVDXGK_LOG@@II@Z
 *     ?Release@DXGAUTOPUSHLOCKFASTEXCLUSIVE@@QEAAXXZ
 */

void __fastcall VIDMM_GLOBAL::RecordVaPagingHistoryBitplane(__int64 a1, __int64 a2, LARGE_INTEGER *a3, ULONG a4)
{
  LARGE_INTEGER *v8; // rax
  unsigned __int64 *v9[3]; // [rsp+20h] [rbp-18h] BYREF

  DXGAUTOPUSHLOCKFASTEXCLUSIVE::DXGAUTOPUSHLOCKFASTEXCLUSIVE(
    (DXGAUTOPUSHLOCKFASTEXCLUSIVE *)v9,
    (struct DXGPUSHLOCKFAST *)(a1 + 41160),
    1);
  v8 = operator new(88, (struct DXGK_LOG *)(a1 + 41184), 0x15u, 0);
  if ( v8 )
  {
    *(_OWORD *)&v8->LowPart = *(_OWORD *)(a2 + 40);
    *(_OWORD *)&v8[2].LowPart = *(_OWORD *)(a2 + 56);
    *(_OWORD *)&v8[4].LowPart = *(_OWORD *)(a2 + 72);
    *(_OWORD *)&v8[6].LowPart = *(_OWORD *)(a2 + 88);
    v8[8] = a3[7];
    v8[9] = a3[8];
    v8[10].LowPart = a4;
  }
  DXGAUTOPUSHLOCKFASTEXCLUSIVE::Release(v9);
}
