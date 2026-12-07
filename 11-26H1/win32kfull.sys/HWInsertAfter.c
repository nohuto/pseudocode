/*
 * XREFs of HWInsertAfter
 * Callers:
 *     ?_DeferWindowPos@@YAPEAUtagSMWP@@PEAU1@PEAUtagWND@@1HHHHIW4ZBID@@@Z
 *     ?ValidateZorder@@YAHPEAUtagCVR@@@Z
 *     LinkWindow
 * Callees:
 *     <none>
 */

__int64 __fastcall HWInsertAfter(__int64 a1)
{
  if ( !a1 || a1 == -2 || a1 == 1 || a1 == -1 )
  {
    return a1;
  }
  else
  {
    return *(_QWORD *)a1;
  }
}
