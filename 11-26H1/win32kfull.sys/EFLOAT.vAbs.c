/*
 * XREFs of ?vAbs@EFLOAT@@QEAAXXZ
 * Callers:
 *     ?bCalcLayoutUnits@RFONTOBJ@@QEAAHAEAVXDCOBJ@@@Z
 *     ?bGetNtoW_Win31@@YAHPEAUMATRIX@@PEAUtagLOGFONTW@@AEAVIFIOBJ@@AEAVXDCOBJ@@KH@Z
 *     ?GrepGetTextExtentW@@YAHAEAVDCOBJ@@PEAGHPEAUtagSIZE@@I@Z
 * Callees:
 *     <none>
 */

void __fastcall EFLOAT::vAbs(EFLOAT *this)
{
  if ( *(float *)this < 0.0 )
  {
    *(_DWORD *)this ^= _xmm;
  }
}
