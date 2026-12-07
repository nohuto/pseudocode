/*
 * XREFs of IpmiLibKcsIpmiMessageUnpack
 * Callers:
 *     IpmiLibpKcsRequestAndReceive
 * Callees:
 *     memmove
 */

__int64 __fastcall IpmiLibKcsIpmiMessageUnpack(unsigned __int16 *a1, __int64 a2)
{
  char v4; // cl
  unsigned __int16 v5; // ax
  unsigned __int16 v6; // ax

  if ( !a1 || !a2 )
  {
    return 3221225485LL;
  }
  if ( (unsigned int)*a1 + 3 < *(unsigned __int16 *)(a2 + 2) )
  {
    return 3221225495LL;
  }
  v4 = *(_BYTE *)(a2 + 297);
  *((_BYTE *)a1 + 2) = v4;
  *a1 = 0;
  if ( !v4 )
  {
    v5 = *(_WORD *)(a2 + 2);
    if ( v5 > 3u )
    {
      v6 = v5 - 3;
      *a1 = v6;
      memmove((char *)a1 + 3, (const void *)(a2 + 298), v6);
    }
  }
  return 0LL;
}
