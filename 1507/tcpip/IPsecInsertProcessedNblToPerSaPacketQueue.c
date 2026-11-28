/*
 * XREFs of IPsecInsertProcessedNblToPerSaPacketQueue @ 0x1C01709B0
 * Callers:
 *     IPsecReceiveSecureNbl @ 0x1C0170B70 (IPsecReceiveSecureNbl.c)
 *     IPsecTransformClearTextPacket @ 0x1C0170FA0 (IPsecTransformClearTextPacket.c)
 * Callees:
 *     memset @ 0x1C00B4400 (memset.c)
 *     LwEnqueue @ 0x1C013EF50 (LwEnqueue.c)
 *     IPSecInitializePacketQueue @ 0x1C0172E0C (IPSecInitializePacketQueue.c)
 *     IPSecRefOffloadParams @ 0x1C01F2144 (IPSecRefOffloadParams.c)
 *     IPSecAcquireLockSa @ 0x1C01FD128 (IPSecAcquireLockSa.c)
 *     IPSecReleaseLockSa @ 0x1C01FE894 (IPSecReleaseLockSa.c)
 */

__int64 __fastcall IPsecInsertProcessedNblToPerSaPacketQueue(
        __int16 a1,
        __int64 *a2,
        __int64 a3,
        int a4,
        __int64 a5,
        _OWORD *a6,
        __int64 a7)
{
  __int64 v10; // rsi
  __int64 v12; // r14
  __int64 v13; // rcx
  __int64 **v14; // rcx
  _BYTE v16[56]; // [rsp+20h] [rbp-38h] BYREF

  v10 = 0LL;
  v12 = a2[2] + *(unsigned __int16 *)(a2[2] + 10);
  memset((void *)(v12 + 16), 0, 0x30uLL);
  IPSecRefOffloadParams(23LL, a3);
  *(_QWORD *)(v12 + 32) = a5;
  *(_QWORD *)(v12 + 16) = a3;
  *(_DWORD *)(v12 + 24) = a4;
  if ( a6 )
    *(_OWORD *)(v12 + 40) = *a6;
  *(_QWORD *)(v12 + 56) = a7;
  IPSecAcquireLockSa(a3, v16);
  if ( *(_DWORD *)(a3 + 912) || (v10 = IPSecInitializePacketQueue(a3 + 912)) == 0 )
  {
    NetioReferenceNetBufferList(a2);
    if ( a1 == 2 )
      v14 = *(__int64 ***)(a3 + 920);
    else
      v14 = *(__int64 ***)(a3 + 928);
    LwEnqueue(v14, a2);
  }
  IPSecReleaseLockSa(v13, v16);
  return v10;
}
