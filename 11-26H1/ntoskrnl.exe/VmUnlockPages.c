/*
 * XREFs of VmUnlockPages
 * Callers:
 *     <none>
 * Callees:
 *     MmUnlockPages
 *     MmUpdateMdlTrackerForMdlSwitch
 */

void __fastcall VmUnlockPages(PMDL MemoryDescriptorList, unsigned int a2)
{
  CSHORT MdlFlags; // ax

  if ( a2 > 1 )
  {
    NT_ASSERT("(Operation == IoReadAccess) || (Operation == IoWriteAccess)");
  }
  MdlFlags = MemoryDescriptorList->MdlFlags;
  if ( (MdlFlags & 0xFFF7) != 0 )
  {
    NT_ASSERT("(Mdl->MdlFlags & ~(0x0008)) == 0");
  }
  MemoryDescriptorList->MdlFlags = MdlFlags | 0x102;
  if ( a2 == 1 )
  {
    MemoryDescriptorList->MdlFlags = MdlFlags | 0x182;
  }
  MmUpdateMdlTrackerForMdlSwitch((ULONG_PTR)MemoryDescriptorList, 0);
  MmUnlockPages(MemoryDescriptorList);
}
