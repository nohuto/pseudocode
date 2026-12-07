/*
 * XREFs of ?bIsZero@EFLOAT@@QEBAHXZ
 * Callers:
 *     ?bCalcEscapementP@RFONTOBJ@@QEAAHAEAVEXFORMOBJ@@J@Z
 *     ?bGetNtoW_Win31@@YAHPEAUMATRIX@@PEAUtagLOGFONTW@@AEAVIFIOBJ@@AEAVXDCOBJ@@KH@Z
 *     ?bInit@RFONTOBJ@@QEAAHAEAVXDCOBJ@@HK@Z
 *     ?bOpaqueArea@ESTROBJ@@QEAAHPEAU_POINTFIX@@PEAU_RECTL@@@Z
 *     ?BuildMapperParameters@@YAXAEAUPARAMETERS@MAPPER@@AEAVXDCOBJ@@_N2@Z
 *     ?bUseMetaPtoD@DC@@QEBAHXZ
 *     ?bWorldMatrixInRange@@YAHPEAUMATRIX@@@Z
 *     ?ComputeEUDCLogfont@RFONTOBJ@@QEAAXPEAU_EUDCLOGFONT@@AEAVXDCOBJ@@@Z
 *     ?flComputeWtoDAccelFlags@EXFORMOBJ@@SAKPEBUMATRIX@@@Z
 *     ?GrepAngleArc@@YAHAEAVXDCOBJ@@HHKMM@Z
 *     ?lGetQuadrant@@YAJAEAVEPOINTFL@@@Z
 *     ?vGenWidths@@YAXPEAJ0AEAVEFLOAT@@1JJJJ@Z
 *     ?vNextStyleEvent@STYLER@pathwide@@QEAAXXZ
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall EFLOAT::bIsZero(EFLOAT *this)
{
  return *(float *)this == 0.0;
}
