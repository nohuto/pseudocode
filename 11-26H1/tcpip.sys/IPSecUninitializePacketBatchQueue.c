/*
 * XREFs of IPSecUninitializePacketBatchQueue
 * Callers:
 *     IPSecDestroySa
 *     IPSecDoCommonPerPacketInitInboundProcessing
 *     IPSecInsertPacketToPacketBatchQueue
 * Callees:
 *     LwUninitializeQueue
 */

void __fastcall IPSecUninitializePacketBatchQueue(__int64 a1)
{
  __int64 v1; // rbx

  v1 = *(_QWORD *)(a1 + 976);
  LwUninitializeQueue(*(_BYTE **)v1);
  *(_DWORD *)(v1 + 12) = 1;
  *(_QWORD *)(a1 + 976) = 0LL;
}
