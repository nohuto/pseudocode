/*
 * XREFs of IPSecSendOffload @ 0x140271D80
 * Callers:
 *     IPSecOffloadSendSetupIndication @ 0x1402807B4 (IPSecOffloadSendSetupIndication.c)
 * Callees:
 *     IPSecOffloadLsoIPsecInterfacesPresent @ 0x14010CA60 (IPSecOffloadLsoIPsecInterfacesPresent.c)
 *     WfpAleUpdateIPsecLsoOffload @ 0x140170354 (WfpAleUpdateIPsecLsoOffload.c)
 *     IPSecIsOptionsOffloadable @ 0x14019F98C (IPSecIsOptionsOffloadable.c)
 *     IPSecCheckSaForOffloadProcessing @ 0x140271328 (IPSecCheckSaForOffloadProcessing.c)
 *     IPSecGetCryptoProcessedLength @ 0x14027159C (IPSecGetCryptoProcessedLength.c)
 *     IPSecGetOffloadedSaParamsInfo @ 0x140271654 (IPSecGetOffloadedSaParamsInfo.c)
 *     IPSecIsPacketFragmentation @ 0x140271940 (IPSecIsPacketFragmentation.c)
 *     IPsecUpdateActivityLevel @ 0x140272560 (IPsecUpdateActivityLevel.c)
 *     IPSecProcessNdisSendOffloadInfoV2 @ 0x14027498C (IPSecProcessNdisSendOffloadInfoV2.c)
 */

void __fastcall IPSecSendOffload(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        char a6,
        unsigned int a7,
        unsigned int a8,
        int a9,
        int a10,
        __int64 a11,
        __int64 a12,
        char a13,
        _BYTE *a14)
{
  bool v14; // zf
  _BYTE *v16; // r12
  unsigned int v18; // r14d
  int v21; // ebp
  __int64 v22; // rdx
  int v23; // ecx
  _QWORD v24[9]; // [rsp+40h] [rbp-48h] BYREF

  v14 = gIPsecOffloadStatus == 0;
  v16 = a14;
  v18 = a8;
  v24[0] = 0LL;
  a5 = 0;
  *a14 = 0;
  if ( v14 )
  {
    IPsecUpdateActivityLevel(a2);
    _InterlockedAdd((volatile signed __int32 *)(a2 + 880), IPSecGetCryptoProcessedLength(a1, a2, v18));
  }
  if ( IPSecCheckSaForOffloadProcessing(a2, a3) )
  {
    v21 = a9;
    if ( a4 )
    {
      if ( a9 )
        goto LABEL_8;
    }
    else if ( v18 > 0x14 )
    {
LABEL_8:
      if ( !IPSecIsOptionsOffloadable(a3, a4) )
        return;
    }
    if ( a13 || !IPSecIsPacketFragmentation(a1, a2, a4, v18, v21, a7) )
    {
      IPSecGetOffloadedSaParamsInfo(a2, v24, &a5);
      v22 = v24[0];
      if ( v24[0] )
      {
        v23 = a5;
        *v16 = 1;
        if ( v23 )
        {
          if ( v23 == 1 )
            *(_QWORD *)(a1 + 152) = v22;
          else
            IPSecProcessNdisSendOffloadInfoV2(a1, a2, v22, v18 + v21, a6, a10, a11);
        }
        if ( IPSecOffloadLsoIPsecInterfacesPresent() )
          WfpAleUpdateIPsecLsoOffload(a4, a12);
      }
    }
  }
}
