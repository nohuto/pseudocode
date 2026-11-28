/*
 * XREFs of IppFillHopLimitCmsg @ 0x1401235EC
 * Callers:
 *     IppInternalQueryAncillaryData @ 0x1400ECC48 (IppInternalQueryAncillaryData.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppFillHopLimitCmsg(int a1, unsigned __int8 a2, __int64 *a3, int *a4)
{
  int v4; // r10d
  __int64 v6; // rcx

  v4 = *a4;
  if ( (unsigned int)*a4 < 0x18 )
    return 3221225507LL;
  v6 = *a3;
  *(_DWORD *)(v6 + 8) = a1;
  *(_QWORD *)v6 = 20LL;
  *(_DWORD *)(v6 + 12) = a1 != 0 ? 21 : 4;
  *(_DWORD *)(v6 + 16) = a2;
  *a3 += 24LL;
  *a4 = v4 - 24;
  return 0LL;
}
