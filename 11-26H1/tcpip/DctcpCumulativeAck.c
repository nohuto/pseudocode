/*
 * XREFs of DctcpCumulativeAck @ 0x1400EEE3C
 * Callers:
 *     CcmClientCumulativeAck @ 0x140049A60 (CcmClientCumulativeAck.c)
 * Callees:
 *     TcpCcmIncreaseCwndInSlowStart @ 0x1400EEF40 (TcpCcmIncreaseCwndInSlowStart.c)
 *     DctcpUpdateEcnAlpha @ 0x1400EEFBC (DctcpUpdateEcnAlpha.c)
 *     TcpCcmIncreaseCwndInCongestionAvoidance @ 0x14010CA80 (TcpCcmIncreaseCwndInCongestionAvoidance.c)
 */

__int64 __fastcall DctcpCumulativeAck(
        _DWORD *a1,
        unsigned int *a2,
        unsigned int *a3,
        int a4,
        unsigned int a5,
        unsigned int a6,
        unsigned int a7,
        unsigned int a8,
        unsigned int a9,
        char a10,
        int a11,
        char a12)
{
  unsigned int v13; // ecx
  unsigned int v17; // r9d
  unsigned int v18; // r8d
  int v19; // ecx
  unsigned int v20; // eax
  unsigned int v22; // eax
  unsigned int v23; // eax
  unsigned int v24; // [rsp+20h] [rbp-48h]

  v13 = a1[4];
  if ( v13 <= a6 )
  {
    *a1 += a6 - v13;
    if ( *a1 > a1[3] )
      DctcpUpdateEcnAlpha(a1, a7, a9);
  }
  a1[4] = 0;
  if ( a10 )
  {
    if ( (int)(a7 - a11) >= 0 )
    {
      v23 = *a3;
    }
    else
    {
      if ( a12 )
        return 0LL;
      if ( *a2 < a6 )
        return 0LL;
      v22 = *a2 - a6;
      *a2 = v22;
      if ( a6 < a5 )
        return 0LL;
      v23 = a5 + v22;
    }
    *a2 = v23;
    return 0LL;
  }
  if ( *a2 < a8 )
  {
    v17 = a8;
    v18 = a5;
    v19 = (int)a2;
    v24 = a6;
    if ( *a2 < *a3 )
    {
      v20 = TcpCcmIncreaseCwndInSlowStart((_DWORD)a2, *a3, a5, a8, a6, 1);
      if ( !v20 )
        return 0LL;
      v18 = a5;
      v17 = a8;
      v24 = v20;
    }
    TcpCcmIncreaseCwndInCongestionAvoidance(v19, a4, v18, v17, v24, 1);
  }
  return 0LL;
}
