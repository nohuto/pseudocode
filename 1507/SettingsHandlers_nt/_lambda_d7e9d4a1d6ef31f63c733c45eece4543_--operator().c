/*
 * XREFs of _lambda_d7e9d4a1d6ef31f63c733c45eece4543_::operator() @ 0x18001E774
 * Callers:
 *     _lambda_cfb35ed0eebc9b2329d91afc17f32f96_::operator() @ 0x180028440 (_lambda_cfb35ed0eebc9b2329d91afc17f32f96_--operator().c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall lambda_d7e9d4a1d6ef31f63c733c45eece4543_::operator()(__int64 a1, unsigned int a2, _DWORD *a3)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(**(_QWORD **)a1 + 56LL)
                                                                             + 128LL))(
             *(_QWORD *)(**(_QWORD **)a1 + 56LL),
             a2,
             **(unsigned int **)(a1 + 8),
             **(_QWORD **)(a1 + 16),
             **(_QWORD **)(a1 + 24));
  if ( (int)result >= 0 )
    *a3 = a2 + ***(_DWORD ***)(a1 + 24);
  return result;
}
