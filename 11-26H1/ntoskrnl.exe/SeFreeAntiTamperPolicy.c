/*
 * XREFs of SeFreeAntiTamperPolicy
 * Callers:
 *     PspAllocateProcess
 * Callees:
 *     SepDeleteAntiTamperPolicy
 */

void __fastcall SeFreeAntiTamperPolicy(_QWORD *a1)
{
  SepDeleteAntiTamperPolicy(a1);
}
