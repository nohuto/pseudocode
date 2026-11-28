/*
 * XREFs of IPSecSendOffload @ 0x1C0208208
 * Callers:
 *     IPSecOffloadSendSetupIndication @ 0x1C02006C4 (IPSecOffloadSendSetupIndication.c)
 * Callees:
 *     WfpAleUpdateIPsecLsoOffload @ 0x1C0138CC8 (WfpAleUpdateIPsecLsoOffload.c)
 *     IPSecOffloadLsoIPsecInterfacesPresent @ 0x1C0172C80 (IPSecOffloadLsoIPsecInterfacesPresent.c)
 *     IPSecCheckSaForOffloadProcessing @ 0x1C02074BC (IPSecCheckSaForOffloadProcessing.c)
 *     IPSecGetCryptoProcessedLength @ 0x1C02077D0 (IPSecGetCryptoProcessedLength.c)
 *     IPSecGetOffloadedSaParamsInfo @ 0x1C0207894 (IPSecGetOffloadedSaParamsInfo.c)
 *     IPsecCheckInterfaceAndPacket @ 0x1C02085C4 (IPsecCheckInterfaceAndPacket.c)
 *     IPsecUpdateActivityLevel @ 0x1C0208B4C (IPsecUpdateActivityLevel.c)
 *     IPSecProcessNdisSendOffloadInfoV2 @ 0x1C020B73C (IPSecProcessNdisSendOffloadInfoV2.c)
 */

void __fastcall IPSecSendOffload(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        int a4,
        int a5,
        char a6,
        int a7,
        int a8,
        int a9,
        int a10,
        __int64 a11,
        __int64 a12,
        char a13,
        _BYTE *a14)
{
  bool v14; // zf
  _BYTE *v16; // r14
  int v18; // r15d
  int v21; // r12d
  _BYTE *v22; // rdx
  int v23; // ecx

  v14 = gIPsecOffloadStatus == 0;
  v16 = a14;
  v18 = a8;
  *a14 = 0;
  if ( v14 )
  {
    IPsecUpdateActivityLevel(a2);
    _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 840), IPSecGetCryptoProcessedLength(a1, a2, v18));
  }
  if ( IPSecCheckSaForOffloadProcessing(a2, a3) )
  {
    v21 = a9;
    if ( (unsigned __int8)IPsecCheckInterfaceAndPacket(a1, a2, a4, (_DWORD)a3, a7, v18, a9, a13) )
    {
      IPSecGetOffloadedSaParamsInfo(a2, &a14, &a5);
      v22 = a14;
      if ( a14 )
      {
        v23 = a5;
        *v16 = 1;
        if ( v23 )
        {
          if ( v23 == 1 )
            *(_QWORD *)(a1 + 152) = v22;
          else
            IPSecProcessNdisSendOffloadInfoV2(a1, a2, (_DWORD)v22, v18 + v21, a6, a10, a11);
        }
        if ( IPSecOffloadLsoIPsecInterfacesPresent() )
          WfpAleUpdateIPsecLsoOffload(a4, a12);
      }
    }
  }
}
