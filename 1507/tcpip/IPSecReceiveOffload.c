/*
 * XREFs of IPSecReceiveOffload @ 0x1C020815C
 * Callers:
 *     IPSecOffloadReceiveSetupIndication @ 0x1C02005C4 (IPSecOffloadReceiveSetupIndication.c)
 * Callees:
 *     IPSecCheckSaForOffloadProcessing @ 0x1C02074BC (IPSecCheckSaForOffloadProcessing.c)
 *     IPSecGetCryptoProcessedLength @ 0x1C02077D0 (IPSecGetCryptoProcessedLength.c)
 *     IPSecGetOffloadedSaParamsInfo @ 0x1C0207894 (IPSecGetOffloadedSaParamsInfo.c)
 *     IPsecUpdateActivityLevel @ 0x1C0208B4C (IPsecUpdateActivityLevel.c)
 *     IPSecProcessNdisReceiveOffloadInfoV1 @ 0x1C020AF08 (IPSecProcessNdisReceiveOffloadInfoV1.c)
 *     IPSecProcessNdisReceiveOffloadInfoV2 @ 0x1C020B5BC (IPSecProcessNdisReceiveOffloadInfoV2.c)
 */

void __fastcall IPSecReceiveOffload(__int64 a1, __int64 a2, __int64 *a3, __int64 a4, __int64 a5)
{
  _QWORD v9[3]; // [rsp+20h] [rbp-18h] BYREF
  int v10; // [rsp+48h] [rbp+10h] BYREF

  IPsecUpdateActivityLevel(a2);
  _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 840), IPSecGetCryptoProcessedLength(a1, a2, 0));
  IPSecCheckSaForOffloadProcessing(a2, a3);
  IPSecGetOffloadedSaParamsInfo(a2, v9, &v10);
  if ( v10 == 1 )
  {
    IPSecProcessNdisReceiveOffloadInfoV1(a1, a2, a4, a5);
  }
  else if ( v10 == 2 )
  {
    IPSecProcessNdisReceiveOffloadInfoV2(a1, a2, a4, a5);
  }
}
