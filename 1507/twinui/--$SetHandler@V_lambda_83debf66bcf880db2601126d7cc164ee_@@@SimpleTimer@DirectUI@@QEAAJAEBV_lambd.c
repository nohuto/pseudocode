/*
 * XREFs of ??$SetHandler@V_lambda_83debf66bcf880db2601126d7cc164ee_@@@SimpleTimer@DirectUI@@QEAAJAEBV_lambda_83debf66bcf880db2601126d7cc164ee_@@@Z @ 0x18011E83C
 * Callers:
 *     ?_LockModelFromPreventableChangesOnInput@CTileView@@AEAAXXZ @ 0x18011BF70 (-_LockModelFromPreventableChangesOnInput@CTileView@@AEAAXXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall DirectUI::SimpleTimer::SetHandler<_lambda_83debf66bcf880db2601126d7cc164ee_>(__int64 a1, _QWORD *a2)
{
  _QWORD *v4; // rax

  operator delete(*(void **)(a1 + 8));
  v4 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    *v4 = &DirectUI::SimpleTimer::InvokeHelper<_lambda_83debf66bcf880db2601126d7cc164ee_>::`vftable';
    v4[1] = *a2;
  }
  *(_QWORD *)(a1 + 8) = v4;
  return v4 == 0LL ? 0x8007000E : 0;
}
