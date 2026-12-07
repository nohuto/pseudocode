/*
 * XREFs of PATHOBJ_bPolyBezierTo
 * Callers:
 *     <none>
 * Callees:
 *     ?bPolyBezierTo@EPATHOBJ@@QEAA_NPEBVEXFORMOBJR@@AEBV?$umptr_r@U_POINTL@@@@K@Z
 */

BOOL __stdcall PATHOBJ_bPolyBezierTo(PATHOBJ *ppo, POINTFIX *pptfx, ULONG cptfx)
{
  _QWORD v4[3]; // [rsp+20h] [rbp-28h] BYREF
  __int16 v5; // [rsp+38h] [rbp-10h]

  v4[1] = cptfx;
  v4[0] = pptfx;
  v4[2] = 0LL;
  v5 = 0;
  return (unsigned __int8)EPATHOBJ::bPolyBezierTo((__int64)ppo, 0LL, (__int64)v4, cptfx);
}
