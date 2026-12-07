/*
 * XREFs of MmMdlPageContentsState
 * Callers:
 *     MdlInvariantPostProcessing1
 *     MdlInvariantPreProcessing1
 * Callees:
 *     <none>
 */

MM_MDL_PAGE_CONTENTS_STATE MmMdlPageContentsState(PMDL MemoryDescriptorList, MM_MDL_PAGE_CONTENTS_STATE State)
{
  MM_MDL_PAGE_CONTENTS_STATE result; // eax
  CSHORT MdlFlags; // ax
  CSHORT v5; // cx
  CSHORT v6; // ax

  if ( State == MmMdlPageContentsQuery )
  {
    return _bittest16(&MemoryDescriptorList->MdlFlags, 0xEu);
  }
  MdlFlags = MemoryDescriptorList->MdlFlags;
  v5 = MdlFlags | 0x4000;
  v6 = MdlFlags & 0xBFFF;
  if ( State != MmMdlPageContentsInvariant )
  {
    v5 = v6;
  }
  result = State;
  MemoryDescriptorList->MdlFlags = v5;
  return result;
}
