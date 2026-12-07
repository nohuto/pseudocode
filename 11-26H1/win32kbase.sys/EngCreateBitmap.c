/*
 * XREFs of EngCreateBitmap
 * Callers:
 *     <none>
 * Callees:
 *     ??1SURFMEM@@QEAA@XZ
 *     ?CreateDriverSurfMem@@YA?AVSURFMEM@@KPEAUDHSURF__@@UtagSIZE@@JKKPEAX@Z
 */

HBITMAP __stdcall EngCreateBitmap(SIZEL sizl, LONG lWidth, ULONG iFormat, FLONG fl, PVOID pvBits)
{
  HBITMAP v5; // rbx
  int *v7[3]; // [rsp+40h] [rbp-18h] BYREF

  CreateDriverSurfMem((__int64)v7, 0, 0LL, *(_QWORD *)&sizl, lWidth, iFormat, fl, pvBits);
  v5 = 0LL;
  if ( v7[0] )
  {
    v5 = (HBITMAP)*((_QWORD *)v7[0] + 4);
  }
  SURFMEM::~SURFMEM(v7);
  return v5;
}
