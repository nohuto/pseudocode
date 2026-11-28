/*
 * XREFs of IppDereferenceMfe @ 0x1C0168FA0
 * Callers:
 *     IppTimeout @ 0x1C0057220 (IppTimeout.c)
 *     IppMfeSetTimeOut @ 0x1C0057DA8 (IppMfeSetTimeOut.c)
 *     IppCommitSetAllMfeParameters @ 0x1C01688B4 (IppCommitSetAllMfeParameters.c)
 *     IppCreateMfeForPacket @ 0x1C0168ED4 (IppCreateMfeForPacket.c)
 *     IppForwardMulticastPackets @ 0x1C01691F4 (IppForwardMulticastPackets.c)
 *     IppGetAllMulticastForwardingParameters @ 0x1C0169534 (IppGetAllMulticastForwardingParameters.c)
 *     IppRemoveMfeUnderLock @ 0x1C0169B70 (IppRemoveMfeUnderLock.c)
 * Callees:
 *     IppCleanupMfe @ 0x1C0168804 (IppCleanupMfe.c)
 */

__int64 __fastcall IppDereferenceMfe(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 16));
  if ( !v1 )
    IppCleanupMfe((_QWORD *)a1);
  return v1;
}
