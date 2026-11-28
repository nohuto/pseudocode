/*
 * XREFs of ?CanGenerateAlternatives@CLinguisticAlternativeGenerator@@UEAAJPEAH@Z @ 0x18038BC80
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLinguisticAlternativeGenerator::CanGenerateAlternatives(
        CLinguisticAlternativeGenerator *this,
        int *a2)
{
  BOOL v3; // eax

  v3 = *((_BYTE *)this + 100)
    && (*(unsigned int (__fastcall **)(CLinguisticAlternativeGenerator *))(*(_QWORD *)this + 96LL))(this);
  *a2 = v3;
  return 0LL;
}
