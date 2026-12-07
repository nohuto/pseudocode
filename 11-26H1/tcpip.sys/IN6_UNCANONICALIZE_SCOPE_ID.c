/*
 * XREFs of IN6_UNCANONICALIZE_SCOPE_ID
 * Callers:
 *     IppCreateSortedAddressPairsEx
 *     IppFillPacketInfoCmsg
 *     Ipv6SetEchoRequestCreate
 *     WfpTlShimInspectSendTcpDatagram
 * Callees:
 *     <none>
 */

void IN6_UNCANONICALIZE_SCOPE_ID(const IN6_ADDR *Address, SCOPE_ID *ScopeId)
{
  UCHAR v2; // r9
  const IN6_ADDR *v3; // r8
  int v4; // r8d
  __m128i v5; // [rsp+0h] [rbp-18h] BYREF

  v2 = Address->u.Byte[0];
  if ( Address->u.Byte[0] == 0xFF )
  {
    v4 = Address->u.Byte[1] & 0xF;
  }
  else
  {
    v5 = 0LL;
    if ( ((unsigned __int8)Address & 1) != 0 )
    {
      v3 = (const IN6_ADDR *)&v5;
      v5 = *(__m128i *)Address;
      v2 = _mm_cvtsi128_si32(v5);
    }
    else
    {
      v3 = Address;
    }
    if ( (v2 != 0xFE || (v3->u.Byte[1] & 0xC0) != 0x80)
      && (v3->u.Word[0]
       || v3->u.Word[1]
       || v3->u.Word[2]
       || v3->u.Word[3]
       || v3->u.Word[4]
       || v3->u.Word[5]
       || v3->u.Word[6]
       || v3->u.Word[7] != 256) )
    {
      if ( v2 == 0xFE && (HIBYTE(v3->u.Word[0]) & 0xC0) == 0xC0 )
      {
        v4 = 5;
      }
      else
      {
        v4 = 14;
      }
    }
    else
    {
      v4 = 2;
    }
  }
  if ( !Address->u.Word[0]
    && !Address->u.Word[1]
    && !Address->u.Word[2]
    && !Address->u.Word[3]
    && !Address->u.Word[4]
    && !Address->u.Word[5]
    && !Address->u.Word[6]
    && Address->u.Word[7] == 256
    || v4 == 14 )
  {
    ScopeId->Value = 0;
  }
  if ( ScopeId->Value >> 28 == v4 )
  {
    ScopeId->Value &= 0xFFFFFFFu;
  }
}
