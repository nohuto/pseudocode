/*
 * XREFs of LongLongToLong
 * Callers:
 *     ?bOffset@RGNCOREOBJ@@QEAA_NPEBU_POINTL@@@Z
 *     ?GetAdjustedHimetricLong@@YAHJJJPEAJ@Z
 * Callees:
 *     <none>
 */

HRESULT __stdcall LongLongToLong(LONGLONG llOperand, LONG *plResult)
{
  if ( (unsigned __int64)(llOperand + 0x80000000LL) <= 0xFFFFFFFF )
  {
    *plResult = llOperand;
    return 0;
  }
  else
  {
    *plResult = -1;
    return -2147024362;
  }
}
