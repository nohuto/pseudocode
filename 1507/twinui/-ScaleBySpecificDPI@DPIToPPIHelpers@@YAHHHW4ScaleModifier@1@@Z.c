/*
 * XREFs of ?ScaleBySpecificDPI@DPIToPPIHelpers@@YAHHHW4ScaleModifier@1@@Z @ 0x1805AA570
 * Callers:
 *     _lambda_d6fec226e60da4315ce58b9620f7c582_::operator() @ 0x1805AA09C (_lambda_d6fec226e60da4315ce58b9620f7c582_--operator().c)
 *     ?ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z @ 0x1805AA5AC (-ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z.c)
 * Callees:
 *     ?SHPhysicalToLogicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x18051BA80 (-SHPhysicalToLogicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 */

int __fastcall DPIToPPIHelpers::ScaleBySpecificDPI(int a1, int a2, int *a3)
{
  int v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = a1;
  if ( (_DWORD)a3 == 1 )
  {
    SHPhysicalToLogicalDPI(0LL, &v5, a3);
    a1 = v5;
  }
  return MulDiv(a1, a2, 96);
}
