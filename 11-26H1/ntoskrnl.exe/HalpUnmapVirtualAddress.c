/*
 * XREFs of HalpUnmapVirtualAddress
 * Callers:
 *     HalpAcpiCheckAndMapTable
 *     HalpAcpiGetTableWork
 *     HalpAcpiTableCacheInit
 *     HalpBlkInitializeVirtualAddressSpace
 *     HalpCheckLowMemoryPostSleep
 *     HalpCheckLowMemoryPreSleep
 *     HalpHpetDiscover
 *     HalpIvtProcessDrhdEntry
 *     HalpMcStagePayload
 *     HalpMiscInitializeAmdSfs
 *     HalpUsbLegacyStopOhciInterrupt
 *     HalUnmapIoSpace
 *     WdHwDestroyHardwareRegister
 * Callees:
 *     HalpFlushTLB
 */

void __fastcall HalpUnmapVirtualAddress(unsigned __int64 a1, unsigned int a2, char a3)
{
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // r9
  _QWORD *v6; // rcx
  char *i; // rax

  if ( a1 >= HalpOriginalHeapStart )
  {
    v4 = a1 + ((unsigned __int64)a2 << 12) - 1;
    if ( v4 >= a1 && v4 <= HalpOriginalHeapEnd )
    {
      v5 = a1 & 0xFFFFFFFFFFFFF000uLL;
      v6 = (_QWORD *)(8 * ((v5 >> 12) & 0xFFFFFFFFFLL) - 0x98000000000LL);
      for ( i = (char *)v5; a2; --a2 )
      {
        *v6 = 0LL;
        if ( a3 )
        {
          __invlpg(i);
        }
        i += 4096;
        ++v6;
      }
      if ( !a3 )
      {
        HalpFlushTLB();
      }
      if ( HalpHeapStart > v5 )
      {
        HalpHeapStart = v5;
      }
    }
  }
}
