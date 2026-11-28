/*
 * XREFs of sub_1805DC18F @ 0x1805DC18F
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18016463C (_CxxThrowException_0.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x1805DC280 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 */

void __fastcall __noreturn sub_1805DC18F(__int64 a1, __int64 a2)
{
  __int64 v2; // rbp

  v2 = a2;
  LOBYTE(a2) = 1;
  std::string::_Tidy(*(_QWORD *)(v2 + 80), a2, 0LL);
  throw;
}
