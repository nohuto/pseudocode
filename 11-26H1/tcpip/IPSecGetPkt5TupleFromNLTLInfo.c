/*
 * XREFs of IPSecGetPkt5TupleFromNLTLInfo @ 0x140092400
 * Callers:
 *     IPSecIsOnlyActiveIPsec @ 0x140091ECC (IPSecIsOnlyActiveIPsec.c)
 *     IPSecDetermineSecureFilterMatch @ 0x140280D34 (IPSecDetermineSecureFilterMatch.c)
 * Callees:
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall IPSecGetPkt5TupleFromNLTLInfo(int a1, unsigned int **a2, _WORD *a3, int *a4)
{
  unsigned int *v8; // rdx
  unsigned int *v9; // rcx
  int v10; // eax
  __int64 result; // rax
  __int128 v12; // xmm1

  memset(a4, 0, 0x40uLL);
  v8 = *a2;
  v9 = (unsigned int *)**((_QWORD **)*a2 + 2);
  if ( a1 )
  {
    v12 = *(_OWORD *)a2[2];
    v10 = 6;
    *(_OWORD *)(a4 + 1) = *(_OWORD *)v9;
    *(_OWORD *)(a4 + 5) = v12;
  }
  else
  {
    a4[1] = _byteswap_ulong(*v9);
    v10 = 4;
    a4[2] = _byteswap_ulong(*a2[2]);
  }
  *a4 = v10;
  *((_WORD *)a4 + 26) = *a3;
  *((_WORD *)a4 + 27) = a3[1];
  result = *((_QWORD *)v8 + 1);
  *((_BYTE *)a4 + 56) = 6;
  *((_QWORD *)a4 + 5) = *(_QWORD *)(result + 16);
  return result;
}
