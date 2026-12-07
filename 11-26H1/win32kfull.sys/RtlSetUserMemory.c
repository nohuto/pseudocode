/*
 * XREFs of RtlSetUserMemory
 * Callers:
 *     ?CommitUMBuffer@UmfdTls@@QEAAPEAXK_N@Z
 *     ?GreGetDIBitsInternalWorker@@YAHKAEAVDCOBJ@@AEAVPDEVOBJ@@AEAVSURFREF@@AEAVXEPALOBJ@@IIAEAV?$umptr_w@E@@PEAUtagBITMAPINFO@@III@Z
 *     ?ZeroUserMemory@UMPDOBJ@@QEAAXPEAX_K@Z
 *     RtlSetUserMemory$thunk$13760698665666989659
 * Callees:
 *     ProbeForRead_0
 *     RtlSetVolatileMemory
 */

volatile void *__fastcall RtlSetUserMemory(volatile void *Destination, unsigned __int8 a2, SIZE_T a3)
{
  int v4; // esi

  v4 = a2;
  ProbeForRead_0(Destination, a3, 1u);
  return RtlSetVolatileMemory(Destination, v4, a3);
}
