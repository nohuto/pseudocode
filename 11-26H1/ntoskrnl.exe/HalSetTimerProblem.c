/*
 * XREFs of HalSetTimerProblem
 * Callers:
 *     HalpHpetAcknowledgeInterrupt
 *     HalpHpetArmTimer
 *     HalpHpetSetMatchValue
 * Callees:
 *     <none>
 */

void __fastcall HalSetTimerProblem(__int64 a1, int a2, int a3)
{
  ULONG_PTR *v3; // r9
  ULONG_PTR *v4; // rax

  if ( a1 )
  {
    v3 = (ULONG_PTR *)HalpRegisteredTimers;
    while ( v3 != &HalpRegisteredTimers )
    {
      v4 = v3;
      v3 = (ULONG_PTR *)*v3;
      if ( v4[9] == a1 )
      {
        *((_DWORD *)v4 + 69) = a2;
        *((_DWORD *)v4 + 70) = a3;
        return;
      }
    }
  }
}
