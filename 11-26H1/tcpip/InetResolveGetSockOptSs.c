/*
 * XREFs of InetResolveGetSockOptSs @ 0x140128AE0
 * Callers:
 *     UdpGetSockOptEndpoint @ 0x14009FC14 (UdpGetSockOptEndpoint.c)
 * Callees:
 *     InetFindAndReferenceAf @ 0x1400A7710 (InetFindAndReferenceAf.c)
 */

__int64 __fastcall InetResolveGetSockOptSs(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int16 a4,
        char a5,
        int a6,
        __int64 *a7,
        _QWORD *a8)
{
  __int64 v10; // rdx

  if ( a4 && !a5 )
  {
LABEL_3:
    v10 = *a1;
    goto LABEL_4;
  }
  if ( a6 )
  {
    if ( a5 )
    {
      v10 = 0LL;
      a2 = 0LL;
      goto LABEL_4;
    }
    goto LABEL_3;
  }
  a2 = a1[3];
  if ( !a2 )
  {
    a2 = InetFindAndReferenceAf(a3, 2u);
    a1[3] = a2;
  }
  v10 = a1[2];
LABEL_4:
  *a7 = a2;
  *a8 = v10;
  return *a7 == 0 ? 0xC0000010 : 0;
}
