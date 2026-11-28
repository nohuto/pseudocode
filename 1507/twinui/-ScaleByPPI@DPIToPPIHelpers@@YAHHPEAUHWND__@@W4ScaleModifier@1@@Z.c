/*
 * XREFs of ?ScaleByPPI@DPIToPPIHelpers@@YAHHPEAUHWND__@@W4ScaleModifier@1@@Z @ 0x1805AA4E0
 * Callers:
 *     _lambda_d6fec226e60da4315ce58b9620f7c582_::operator() @ 0x1805AA09C (_lambda_d6fec226e60da4315ce58b9620f7c582_--operator().c)
 *     ?ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z @ 0x1805AA5AC (-ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?SHPhysicalToLogicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x18051BA80 (-SHPhysicalToLogicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 */

__int64 __fastcall DPIToPPIHelpers::ScaleByPPI(int a1, HWND a2, int a3)
{
  unsigned int v4; // ebx
  int *v6; // r8
  int v8; // [rsp+30h] [rbp+8h] BYREF
  int nNumerator; // [rsp+48h] [rbp+20h] BYREF

  v8 = a1;
  v4 = a1;
  if ( MonitorFromWindow(a2, 2u) || ResultFromKnownLastError() >= 0 )
  {
    if ( a3 == 1 )
    {
      SHPhysicalToLogicalDPI(0LL, &v8, v6);
      v4 = v8;
    }
    nNumerator = 100;
    if ( (int)GetScaleFactorForWindow(a2, &nNumerator) >= 0 )
      return (unsigned int)MulDiv(v4, nNumerator, 100);
  }
  return v4;
}
