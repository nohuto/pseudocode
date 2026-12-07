/*
 * XREFs of IPSecReleaseLockSa
 * Callers:
 *     IpSecEspDecryptInbound
 *     IPSecInsertPacketToPacketBatchQueue
 *     IPsecInsertProcessedNblToPerSaPacketQueue
 *     IPsecVerifyGuaranteeEncryptionForInboundPkt
 * Callees:
 *     <none>
 */

void __fastcall IPSecReleaseLockSa(__int64 a1, _KLOCK_QUEUE_HANDLE *a2)
{
  KeReleaseInStackQueuedSpinLock(a2);
}
