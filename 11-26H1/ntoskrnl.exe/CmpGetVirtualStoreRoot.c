/*
 * XREFs of CmpGetVirtualStoreRoot
 * Callers:
 *     CmpReplicateKeyToVirtual
 * Callees:
 *     CmpFindKcbInHashEntryByCellIndex
 *     CmpGetMappingHiveForString
 *     CmpGetVirtualizationID
 *     CmpReferenceKeyControlBlock
 *     RtlFreeAnsiString
 *     RtlInitUnicodeString
 */

__int64 __fastcall CmpGetVirtualStoreRoot(int *a1, __int64 *a2, int *a3, ULONG_PTR *a4)
{
  int VirtualizationID; // esi
  __int64 v9; // rcx
  int v10; // edi
  ULONG_PTR KcbInHashEntryByCellIndex; // rbx
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-38h] BYREF

  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, 0LL);
  VirtualizationID = CmpGetVirtualizationID(&DestinationString, a1);
  if ( VirtualizationID >= 0 )
  {
    VirtualizationID = CmpGetMappingHiveForString(&DestinationString.Length, a2);
    if ( VirtualizationID >= 0 )
    {
      v9 = *a2;
      v10 = *(_DWORD *)(*(_QWORD *)(*a2 + 64) + 36LL);
      KcbInHashEntryByCellIndex = CmpFindKcbInHashEntryByCellIndex(v9, 0, v10);
      CmpReferenceKeyControlBlock(KcbInHashEntryByCellIndex);
      *a3 = v10;
      *a4 = KcbInHashEntryByCellIndex;
    }
  }
  if ( DestinationString.Buffer )
  {
    RtlFreeAnsiString(&DestinationString);
  }
  return (unsigned int)VirtualizationID;
}
