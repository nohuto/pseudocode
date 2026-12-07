/*
 * XREFs of ?GrepDeleteDCOBJ@@YA_NAEAVXDCOBJ@@KPEA_N@Z
 * Callers:
 *     ??1DCMEMOBJ@@QEAA@XZ
 * Callees:
 *     ?bCleanDC@XDCOBJ@@QEAAH_N@Z
 *     ?bDelete@XDCOBJ@@QEAA_NK@Z
 */

char __fastcall GrepDeleteDCOBJ(DC **a1, int a2, bool *a3)
{
  __int64 v4; // r8

  if ( (a2 & 0x400000) != 0 )
  {
    *((_DWORD *)*a1 + 9) &= ~8u;
  }
  v4 = *((unsigned int *)*a1 + 9);
  if ( (v4 & 8) != 0 )
  {
    *a3 = 1;
    XDCOBJ::bCleanDC(a1, HIBYTE(a2) & 1, v4);
    return 1;
  }
  else
  {
    *a3 = 0;
    return XDCOBJ::bDelete(a1, a2);
  }
}
