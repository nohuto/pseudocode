/*
 * XREFs of IN6_UNCANONICALIZE_SCOPE_ID @ 0x140082260
 * Callers:
 *     Ipv6SetEchoRequestCreate @ 0x140029F78 (Ipv6SetEchoRequestCreate.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x14007A390 (WfpTlShimInspectSendTcpDatagram.c)
 *     IppFillPacketInfoCmsg @ 0x1400820C0 (IppFillPacketInfoCmsg.c)
 *     IppCreateSortedAddressPairsEx @ 0x140083E84 (IppCreateSortedAddressPairsEx.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IN6_UNCANONICALIZE_SCOPE_ID(__m128i *a1, _DWORD *a2)
{
  __int8 v2; // r9
  __m128i *v3; // r8
  int v4; // r8d
  __int64 result; // rax
  __m128i v6; // [rsp+0h] [rbp-18h] BYREF

  v2 = a1->m128i_i8[0];
  if ( a1->m128i_i8[0] == -1 )
  {
    v4 = a1->m128i_i8[1] & 0xF;
  }
  else
  {
    v6 = 0LL;
    if ( ((unsigned __int8)a1 & 1) != 0 )
    {
      v3 = &v6;
      v6 = *a1;
      v2 = _mm_cvtsi128_si32(v6);
    }
    else
    {
      v3 = a1;
    }
    if ( (v2 != -2 || (v3->m128i_i8[1] & 0xC0) != 0x80)
      && (v3->m128i_i16[0]
       || v3->m128i_i16[1]
       || v3->m128i_i16[2]
       || v3->m128i_i16[3]
       || v3->m128i_i16[4]
       || v3->m128i_i16[5]
       || v3->m128i_i16[6]
       || v3->m128i_i16[7] != 256) )
    {
      if ( v2 == -2 && (HIBYTE(v3->m128i_i16[0]) & 0xC0) == 0xC0 )
        v4 = 5;
      else
        v4 = 14;
    }
    else
    {
      v4 = 2;
    }
  }
  if ( !a1->m128i_i16[0]
    && !a1->m128i_i16[1]
    && !a1->m128i_i16[2]
    && !a1->m128i_i16[3]
    && !a1->m128i_i16[4]
    && !a1->m128i_i16[5]
    && !a1->m128i_i16[6]
    && a1->m128i_i16[7] == 256
    || v4 == 14 )
  {
    *a2 = 0;
  }
  result = (unsigned int)*a2;
  if ( *a2 >> 28 == v4 )
  {
    result &= 0xFFFFFFFu;
    *a2 = result;
  }
  return result;
}
