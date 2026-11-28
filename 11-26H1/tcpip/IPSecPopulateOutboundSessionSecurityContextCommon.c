/*
 * XREFs of IPSecPopulateOutboundSessionSecurityContextCommon @ 0x14027FF38
 * Callers:
 *     IPSecOutboundTransportFilterCalloutClassifyCommon @ 0x14027FD98 (IPSecOutboundTransportFilterCalloutClassifyCommon.c)
 * Callees:
 *     WfpAleReferenceEndpoint_1 @ 0x1400AED04 (WfpAleReferenceEndpoint_1.c)
 *     IPsecVerifyPerConnectionThrottle @ 0x140275ED8 (IPsecVerifyPerConnectionThrottle.c)
 *     IPSecGetAlePerConnectionInfoHeaderFromOutboundPrivateMetaData @ 0x14028000C (IPSecGetAlePerConnectionInfoHeaderFromOutboundPrivateMetaData.c)
 */

__int64 __fastcall IPSecPopulateOutboundSessionSecurityContextCommon(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  __int64 result; // rax
  __int64 v9; // r11
  bool v10; // zf
  __int64 v11; // r8
  _OWORD *v12; // r10

  result = IPSecGetAlePerConnectionInfoHeaderFromOutboundPrivateMetaData(a5);
  v9 = result;
  v10 = *(_QWORD *)(a6 + 96) == 0LL;
  *(_QWORD *)(a6 + 72) = v11;
  *(_OWORD *)(a6 + 8) = *v12;
  *(_OWORD *)(a6 + 24) = v12[1];
  *(_OWORD *)(a6 + 40) = v12[2];
  *(_OWORD *)(a6 + 56) = v12[3];
  if ( v10 )
  {
    if ( result )
    {
      result = WfpAleReferenceEndpoint_1(result);
      if ( (_BYTE)result )
        *(_QWORD *)(a6 + 96) = v9;
    }
  }
  if ( a4 )
  {
    if ( (*(_BYTE *)(a4 + 48) & 1) != 0 )
      *(_DWORD *)a6 |= 0x40u;
    if ( v9 )
    {
      if ( (*(_BYTE *)(a4 + 48) & 2) != 0 )
      {
        result = *(unsigned int *)(v9 + 200);
        if ( (result & 1) == 0 )
          *(_DWORD *)a6 |= 0x80u;
      }
    }
  }
  if ( a5 )
  {
    result = *(unsigned int *)(a5 + 4);
    if ( (result & 8) != 0 )
    {
      result = IPsecVerifyPerConnectionThrottle(v9);
      if ( (_DWORD)result )
        *(_DWORD *)a6 |= 0x100u;
    }
  }
  if ( *(_QWORD *)(a2 + 8) )
    *(_DWORD *)a6 |= 0x1000000u;
  return result;
}
