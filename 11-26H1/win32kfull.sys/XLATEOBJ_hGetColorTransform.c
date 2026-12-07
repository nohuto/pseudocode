/*
 * XREFs of XLATEOBJ_hGetColorTransform
 * Callers:
 *     NtGdiXLATEOBJ_hGetColorTransform
 * Callees:
 *     ??0COLORTRANSFORMOBJ@@QEAA@PEAX@Z
 *     ??1SFMALTLOGICALSURFACEREF@@QEAA@XZ
 */

HANDLE __stdcall XLATEOBJ_hGetColorTransform(XLATEOBJ *pxlo)
{
  ULONG *pulXlate; // rdx
  void *v3; // rbx
  _BYTE v4[32]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v5; // [rsp+40h] [rbp-18h]

  if ( !pxlo )
  {
    return 0LL;
  }
  if ( (pxlo[3].iUniq & 2) == 0 )
  {
    return 0LL;
  }
  pulXlate = pxlo[2].pulXlate;
  if ( !pulXlate )
  {
    return 0LL;
  }
  COLORTRANSFORMOBJ::COLORTRANSFORMOBJ((COLORTRANSFORMOBJ *)v4, (__int64)pulXlate);
  if ( !v5 )
  {
    SFMALTLOGICALSURFACEREF::~SFMALTLOGICALSURFACEREF((SFMALTLOGICALSURFACEREF *)v4);
    return 0LL;
  }
  v3 = *(void **)(v5 + 24);
  SFMALTLOGICALSURFACEREF::~SFMALTLOGICALSURFACEREF((SFMALTLOGICALSURFACEREF *)v4);
  return v3;
}
