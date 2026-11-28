/*
 * XREFs of IppCreateMfeForPacket @ 0x1400D814C
 * Callers:
 *     IppForwardMulticastPackets @ 0x1400D83D4 (IppForwardMulticastPackets.c)
 * Callees:
 *     IppCreateAndInsertMfeUnderLock @ 0x1400D81C4 (IppCreateAndInsertMfeUnderLock.c)
 *     IppDereferenceMfe @ 0x1400D8E7C (IppDereferenceMfe.c)
 *     IppCreateCopyPacketForForwarding @ 0x1400D9194 (IppCreateCopyPacketForForwarding.c)
 *     IppEnqueuePacketToMfeUnderLock @ 0x140195DE8 (IppEnqueuePacketToMfeUnderLock.c)
 */

__int64 __fastcall IppCreateMfeForPacket(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 inserted; // rax
  __int64 v7; // rdi
  __int64 CopyPacketForForwarding; // rax
  unsigned int v9; // ebx

  inserted = IppCreateAndInsertMfeUnderLock();
  v7 = inserted;
  if ( !inserted )
    return 3221225473LL;
  *(_DWORD *)(inserted + 60) = 1;
  CopyPacketForForwarding = IppCreateCopyPacketForForwarding(a4, *(_QWORD *)(a1 + 40));
  if ( CopyPacketForForwarding )
  {
    IppEnqueuePacketToMfeUnderLock(v7, CopyPacketForForwarding);
    v9 = 0;
  }
  else
  {
    v9 = -1073741823;
  }
  IppDereferenceMfe(v7);
  return v9;
}
