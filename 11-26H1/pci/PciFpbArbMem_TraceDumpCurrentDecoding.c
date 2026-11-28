/*
 * XREFs of PciFpbArbMem_TraceDumpCurrentDecoding @ 0x1400981B4
 * Callers:
 *     PciMemoryArbiter_TestAllocation @ 0x1400708B0 (PciMemoryArbiter_TestAllocation.c)
 *     PciBus_Start @ 0x140074D10 (PciBus_Start.c)
 *     PciFpbArbMem_ValidateDecodingUpstream @ 0x140080300 (PciFpbArbMem_ValidateDecodingUpstream.c)
 *     PciFpbArbMempAddResource @ 0x1400804F0 (PciFpbArbMempAddResource.c)
 *     PciMemoryArbiter_CommitAllocation @ 0x1400960C0 (PciMemoryArbiter_CommitAllocation.c)
 *     PciFpbArbMem_FreeAvailableRangesUpstream @ 0x140097F98 (PciFpbArbMem_FreeAvailableRangesUpstream.c)
 * Callees:
 *     PciFpbGetFirstMemoryRange @ 0x140015DD8 (PciFpbGetFirstMemoryRange.c)
 *     PciFpbGetNextMemoryRange @ 0x140016E58 (PciFpbGetNextMemoryRange.c)
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 *     PciArbiterTrace @ 0x140096A78 (PciArbiterTrace.c)
 */

char __fastcall PciFpbArbMem_TraceDumpCurrentDecoding(__int64 a1, const char *a2, __int64 a3)
{
  _UNKNOWN **v3; // rax
  unsigned int i; // edi
  const char *v8; // rax
  char v9; // r14
  __int64 v10; // r11
  __int64 v11; // rbx
  _QWORD v13[5]; // [rsp+30h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h] BYREF
  __int64 v15; // [rsp+78h] [rbp+20h] BYREF

  v3 = &retaddr;
  v13[0] = 0LL;
  v15 = 0LL;
  if ( LODWORD(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) == 1 )
  {
    for ( i = 0; i < 2; ++i )
    {
      v8 = "MemoryLow";
      if ( i )
        v8 = "MemoryHigh";
      PciArbiterTrace(a1, 4uLL, a2, "  Dump FPB %s decoding:", v8);
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD *))(a3 + 224))(
        *(_QWORD *)(a3 + 200),
        (unsigned int)(i != 0) + 2,
        v13);
      v9 = 0;
      PciFpbGetFirstMemoryRange((_QWORD *)(v13[0] + 8LL), &v15);
      v11 = v15;
      if ( !v15 )
        goto LABEL_10;
      do
      {
        if ( *(_BYTE *)(v11 + 16) )
        {
          v9 = 1;
          PciArbiterTrace(a1, 4uLL, a2, "    0x%I64x - 0x%I64x", *(_QWORD *)(v11 + 24), *(_QWORD *)(v11 + 32));
          v10 = v13[0];
        }
        LOBYTE(v3) = PciFpbGetNextMemoryRange(v10 + 8, (__int64 *)v11, &v15, 0);
        v11 = v15;
      }
      while ( v15 );
      if ( !v9 )
LABEL_10:
        LOBYTE(v3) = PciArbiterTrace(a1, 4uLL, a2, "    <None>");
    }
  }
  return (char)v3;
}
