/*
 * XREFs of MiOffsetToProtos
 * Callers:
 *     MiAddMappedPtes
 *     MiDereferenceDataSubsections
 *     MiInsertInSystemSpace
 *     MiLogRelocationRva
 *     MiPfPrepareReadList
 *     MiPfPrepareSequentialReadList
 *     MiProtoFaultApplyPrivateFixups
 *     MiReferenceDataSubsections
 *     MiRelocateValidateFixups
 *     MiRemoveMappedPtes
 *     MiScanRelocationPage
 *     MiSetSystemCodeProtection
 *     MiSystemImageHasPrivateFixups
 * Callees:
 *     MiGetControlAreaPtes
 *     MiLocatePagefileSubsection
 *     MiLocateSubsectionNode
 */

unsigned int *__fastcall MiOffsetToProtos(__int64 a1, unsigned __int64 a2, unsigned __int64 *a3)
{
  _DWORD *SubsectionNode; // rdx
  unsigned __int64 v8; // rcx
  unsigned __int64 i; // rax

  *a3 = a2 >> 12;
  if ( *a3 >= MiGetControlAreaPtes(a1) )
  {
    return 0LL;
  }
  if ( !*(_QWORD *)(a1 + 64) )
  {
    return MiLocatePagefileSubsection((unsigned int *)(a1 + 128), a3);
  }
  if ( (*(_DWORD *)(a1 + 56) & 0x20) != 0 )
  {
    v8 = *a3;
    SubsectionNode = (_DWORD *)(a1 + 128);
    for ( i = *(unsigned int *)(a1 + 172); v8 >= i; i = (unsigned int)SubsectionNode[11] )
    {
      v8 -= (unsigned int)SubsectionNode[11];
      *a3 = v8;
      SubsectionNode = (_DWORD *)*((_QWORD *)SubsectionNode + 2);
    }
  }
  else
  {
    SubsectionNode = MiLocateSubsectionNode(a1, a2, 0);
    *a3 -= ((unsigned __int64)(SubsectionNode[8] & 0xFFC0) << 26) | (unsigned int)SubsectionNode[9];
  }
  return SubsectionNode;
}
