/*
 * XREFs of HalpFlushTLB
 * Callers:
 *     HalpAcpiGetRsdt
 *     HalpAcpiIsCachedTableCompromised
 *     HalpMap
 *     HalpMmZeroPageWithTemporaryMapping
 *     HalpUnmapVirtualAddress
 * Callees:
 *     HalpDisableInterrupts
 */

char HalpFlushTLB()
{
  unsigned __int64 v0; // rax
  char v1; // r8
  unsigned __int64 v2; // rdx

  LOBYTE(v0) = HalpDisableInterrupts();
  v1 = v0;
  v2 = __readcr4();
  if ( (v2 & 0x20080) != 0 )
  {
    __writecr4(v2 ^ 0x80);
    __writecr4(v2);
  }
  else
  {
    v0 = __readcr3();
    __writecr3(v0);
  }
  if ( v1 )
  {
    _enable();
  }
  return v0;
}
