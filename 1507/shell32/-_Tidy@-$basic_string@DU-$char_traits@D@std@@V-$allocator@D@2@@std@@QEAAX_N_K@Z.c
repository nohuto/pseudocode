/*
 * XREFs of ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x1805DC280
 * Callers:
 *     ?_Copy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K0@Z @ 0x1805DC06C (-_Copy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_K0@Z.c)
 *     sub_1805DC18F @ 0x1805DC18F (sub_1805DC18F.c)
 *     ?_Grow@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA_N_K_N@Z @ 0x1805DC1BC (-_Grow@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA_N_K_N@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?copy@?$char_traits@D@std@@SAPEADPEADPEBD_K@Z @ 0x1805DC480 (-copy@-$char_traits@D@std@@SAPEADPEADPEBD_K@Z.c)
 */

void __fastcall std::string::_Tidy(_QWORD *a1, char a2, __int64 a3)
{
  void *v5; // rsi

  if ( a2 && a1[3] >= 0x10uLL )
  {
    v5 = (void *)*a1;
    if ( a3 )
      std::char_traits<char>::copy(a1, *a1, a3);
    CZeroInitNew::operator delete(v5);
  }
  a1[3] = 15LL;
  a1[2] = a3;
  *((_BYTE *)a1 + a3) = 0;
}
