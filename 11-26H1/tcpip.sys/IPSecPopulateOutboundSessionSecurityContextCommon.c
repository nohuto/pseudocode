/*
 * XREFs of IPSecPopulateOutboundSessionSecurityContextCommon
 * Callers:
 *     IPSecOutboundTransportFilterCalloutClassifyCommon
 * Callees:
 *     IPSecGetAlePerConnectionInfoHeaderFromOutboundPrivateMetaData
 *     IPsecVerifyPerConnectionThrottle
 *     WfpAleReferenceEndpoint_1
 */

char __fastcall IPSecPopulateOutboundSessionSecurityContextCommon(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  __int64 AlePerConnectionInfoHeaderFromOutboundPrivateMetaData; // rax
  __int64 v9; // rdx
  __int64 v10; // r11
  bool v11; // zf
  __int64 v12; // r8
  _OWORD *v13; // r10

  AlePerConnectionInfoHeaderFromOutboundPrivateMetaData = IPSecGetAlePerConnectionInfoHeaderFromOutboundPrivateMetaData(a5);
  v10 = AlePerConnectionInfoHeaderFromOutboundPrivateMetaData;
  v11 = *(_QWORD *)(a6 + 96) == 0LL;
  *(_QWORD *)(a6 + 72) = v12;
  *(_OWORD *)(a6 + 8) = *v13;
  *(_OWORD *)(a6 + 24) = v13[1];
  *(_OWORD *)(a6 + 40) = v13[2];
  *(_OWORD *)(a6 + 56) = v13[3];
  if ( v11 )
  {
    if ( AlePerConnectionInfoHeaderFromOutboundPrivateMetaData )
    {
      LOBYTE(AlePerConnectionInfoHeaderFromOutboundPrivateMetaData) = WfpAleReferenceEndpoint_1(AlePerConnectionInfoHeaderFromOutboundPrivateMetaData);
      if ( (_BYTE)AlePerConnectionInfoHeaderFromOutboundPrivateMetaData )
      {
        *(_QWORD *)(a6 + 96) = v10;
      }
    }
  }
  if ( a4 )
  {
    if ( (*(_BYTE *)(a4 + 48) & 1) != 0 )
    {
      *(_DWORD *)a6 |= 0x40u;
    }
    if ( v10 )
    {
      if ( (*(_BYTE *)(a4 + 48) & 2) != 0 )
      {
        LODWORD(AlePerConnectionInfoHeaderFromOutboundPrivateMetaData) = *(_DWORD *)(v10 + 200);
        if ( (AlePerConnectionInfoHeaderFromOutboundPrivateMetaData & 1) == 0 )
        {
          *(_DWORD *)a6 |= 0x80u;
        }
      }
    }
  }
  if ( a5 )
  {
    LODWORD(AlePerConnectionInfoHeaderFromOutboundPrivateMetaData) = *(_DWORD *)(a5 + 4);
    if ( (AlePerConnectionInfoHeaderFromOutboundPrivateMetaData & 8) != 0 )
    {
      LODWORD(AlePerConnectionInfoHeaderFromOutboundPrivateMetaData) = IPsecVerifyPerConnectionThrottle(v10, v9);
      if ( (_DWORD)AlePerConnectionInfoHeaderFromOutboundPrivateMetaData )
      {
        *(_DWORD *)a6 |= 0x100u;
      }
    }
  }
  if ( *(_QWORD *)(a2 + 8) )
  {
    *(_DWORD *)a6 |= 0x1000000u;
  }
  return AlePerConnectionInfoHeaderFromOutboundPrivateMetaData;
}
