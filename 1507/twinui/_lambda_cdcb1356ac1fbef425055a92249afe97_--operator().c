/*
 * XREFs of _lambda_cdcb1356ac1fbef425055a92249afe97_::operator() @ 0x18016226C
 * Callers:
 *     ?UpdateLayout@CTileLayoutGroup@@QEAAXAEBUCTileLayoutConstraints@@AEBVCTileLayoutMetrics@@@Z @ 0x18059BF24 (-UpdateLayout@CTileLayoutGroup@@QEAAXAEBUCTileLayoutConstraints@@AEBVCTileLayoutMetrics@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

_OWORD *__fastcall lambda_cdcb1356ac1fbef425055a92249afe97_::operator()(_DWORD **a1)
{
  _DWORD *v1; // r8
  _OWORD *result; // rax
  __int128 v3; // [rsp+0h] [rbp-28h]

  **a1 = *a1[1];
  (*a1)[1] += a1[2][1];
  *a1[3] = a1[1][1];
  a1[3][1] += a1[4][1] + a1[5][2];
  v1 = a1[7];
  result = a1[6];
  LODWORD(v3) = **a1;
  DWORD2(v3) = *v1 + v3;
  DWORD1(v3) = (*a1)[1];
  HIDWORD(v3) = DWORD1(v3) + v1[1];
  *result = v3;
  return result;
}
