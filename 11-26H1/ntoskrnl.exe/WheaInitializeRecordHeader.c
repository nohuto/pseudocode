/*
 * XREFs of WheaInitializeRecordHeader
 * Callers:
 *     HalpCreateMcaMemoryErrorRecord
 *     HalpCreateMcaProcessorErrorRecord
 *     HalpCreateNMIErrorRecord
 *     WheapCreateRecordFromGenericErrorData
 * Callees:
 *     memset_0
 *     WheapGetTimestamp
 */

NTSTATUS WheaInitializeRecordHeader(PWHEA_ERROR_RECORD_HEADER Header)
{
  memset_0(Header, 0, sizeof(_WHEA_ERROR_RECORD_HEADER));
  Header->Signature = 1380274243;
  Header->Revision.AsUSHORT = 528;
  Header->CreatorId = WHEA_RECORD_CREATOR_GUID;
  Header->SignatureEnd = -1;
  Header->Severity = WheaErrSevInformational;
  Header->ValidBits.AsULONG = 2;
  WheapGetTimestamp(&Header->Timestamp);
  Header->RecordId = _InterlockedIncrement64(&WheapErrorRecordId);
  return 0;
}
