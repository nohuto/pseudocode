/*
 * XREFs of IppCreateMfeForPacket
 * Callers:
 *     IppForwardMulticastPackets
 * Callees:
 *     IppCreateAndInsertMfeUnderLock
 *     IppCreateCopyPacketForForwarding
 *     IppDereferenceMfe
 *     IppEnqueuePacketToMfeUnderLock
 */

__int64 __fastcall IppCreateMfeForPacket(__int64 a1, const void *a2, const void *a3, __int64 a4)
{
  SCOPE_ID *inserted; // rax
  __int64 v7; // rdi
  char *CopyPacketForForwarding; // rax
  unsigned int v9; // ebx

  inserted = IppCreateAndInsertMfeUnderLock(a1, a2, a3);
  v7 = (__int64)inserted;
  if ( !inserted )
  {
    return 3221225473LL;
  }
  inserted[15].Value = 1;
  CopyPacketForForwarding = IppCreateCopyPacketForForwarding(a4, *(int **)(a1 + 40));
  if ( CopyPacketForForwarding )
  {
    IppEnqueuePacketToMfeUnderLock(v7, (__int64)CopyPacketForForwarding);
    v9 = 0;
  }
  else
  {
    v9 = -1073741823;
  }
  IppDereferenceMfe(v7);
  return v9;
}
