/*
 * XREFs of HalpFindInterruptController
 * Callers:
 *     HalpInterruptSelectController
 * Callees:
 *     <none>
 */

ULONG_PTR __fastcall HalpFindInterruptController(int a1)
{
  ULONG_PTR v1; // rdx
  ULONG_PTR result; // rax
  bool v3; // zf

  if ( HalpInterruptControllerCount )
  {
    v1 = HalpRegisteredInterruptControllers;
    while ( (ULONG_PTR *)v1 != &HalpRegisteredInterruptControllers )
    {
      result = v1;
      if ( a1 )
      {
        v3 = *(_DWORD *)(v1 + 240) == a1;
        v1 = *(_QWORD *)v1;
        if ( !v3 )
        {
          continue;
        }
      }
      return result;
    }
  }
  return 0LL;
}
