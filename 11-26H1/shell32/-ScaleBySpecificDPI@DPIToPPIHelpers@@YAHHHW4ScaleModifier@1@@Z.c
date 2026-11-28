/*
 * XREFs of ?ScaleBySpecificDPI@DPIToPPIHelpers@@YAHHHW4ScaleModifier@1@@Z @ 0x180157CD0
 * Callers:
 *     _lambda_2332646ee2da4bd34a0bd6e9819a3d8e_::operator() @ 0x180157A70 (_lambda_2332646ee2da4bd34a0bd6e9819a3d8e_--operator().c)
 *     ?ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z @ 0x180157CA8 (-ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall DPIToPPIHelpers::ScaleBySpecificDPI(int a1, int a2, int a3)
{
  HDC DC; // rax
  HDC v6; // rbx
  int DeviceCaps; // esi

  if ( a3 == 1 )
  {
    DC = GetDC(0LL);
    v6 = DC;
    if ( DC )
    {
      DeviceCaps = GetDeviceCaps(DC, 88);
      GetDeviceCaps(v6, 90);
      ReleaseDC(0LL, v6);
    }
    else
    {
      DeviceCaps = 96;
    }
    a1 = MulDiv(a1, 96, DeviceCaps);
  }
  return MulDiv(a1, a2, 96);
}
