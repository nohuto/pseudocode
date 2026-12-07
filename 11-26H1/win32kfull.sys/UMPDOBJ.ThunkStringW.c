/*
 * XREFs of ?ThunkStringW@UMPDOBJ@@QEAAHPEAPEAG@Z
 * Callers:
 *     ?UMPDDrvEnablePDEV@@YAPEAUDHPDEV__@@PEAU_devicemodeW@@PEAGKPEAPEAUHSURF__@@KPEAKKPEAUtagDEVINFO@@PEAUHDEV__@@1PEAX@Z
 * Callees:
 *     ?ThunkMemBlock@UMPDOBJ@@QEAAHPEAPEAXK@Z
 */

__int64 __fastcall UMPDOBJ::ThunkStringW(UMPDOBJ *this, unsigned __int16 **a2)
{
  __int64 result; // rax
  __int64 v4; // rcx

  result = 0LL;
  if ( !*a2 )
  {
    return 1LL;
  }
  v4 = -1LL;
  do
  {
    ++v4;
  }
  while ( (*a2)[v4] );
  if ( (unsigned __int64)(v4 + 1) < 0x7FFFFFFF )
  {
    return UMPDOBJ::ThunkMemBlock(this, (void **)a2, 2 * ((int)v4 + 1));
  }
  return result;
}
