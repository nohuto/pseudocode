/*
 * XREFs of ?bUseMetaPtoD@DC@@QEBAHXZ
 * Callers:
 *     ?bCalcLayoutUnits@RFONTOBJ@@QEAAHAEAVXDCOBJ@@@Z
 *     ?bGetNtoWScales@@YAHPEAVEPOINTFL@@AEAVXDCOBJ@@PEAU_FD_XFORM@@AEAVPFEOBJ@@PEAH@Z
 *     ?GrepGetTextExtentW@@YAHAEAVDCOBJ@@PEAGHPEAUtagSIZE@@I@Z
 * Callees:
 *     ?bIsZero@EFLOAT@@QEBAHXZ
 */

__int64 __fastcall DC::bUseMetaPtoD(DC *this)
{
  unsigned int v1; // edx

  v1 = 0;
  if ( *((float *)this + 113) != 0.0 )
  {
    return !EFLOAT::bIsZero((DC *)((char *)this + 456));
  }
  return v1;
}
