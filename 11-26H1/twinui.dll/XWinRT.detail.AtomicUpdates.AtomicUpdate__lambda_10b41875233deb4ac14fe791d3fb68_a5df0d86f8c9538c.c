/*
 * XREFs of ??$AtomicUpdate@V_lambda_10b41875233deb4ac14fe791d3fb68bb_@@V_lambda_741a680451304bec29dc70609604352a_@@@AtomicUpdates@detail@XWinRT@@SAJPECIAEBV_lambda_10b41875233deb4ac14fe791d3fb68bb_@@AEBV_lambda_741a680451304bec29dc70609604352a_@@@Z
 * Callers:
 *     ??$Do@V_lambda_27e95974efc0885216481d3b75afcc24_@@V_lambda_741a680451304bec29dc70609604352a_@@@?$InvalidationChecker@V?$Vector@PEAUIUnknown@@U?$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@3456@U?$VectorOptions@PEAUIUnknown@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@PEAUIUnknown@@U?$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@3456@U?$VectorOptions@PEAUIUnknown@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEBV_lambda_27e95974efc0885216481d3b75afcc24_@@AEBV_lambda_741a680451304bec29dc70609604352a_@@@Z
 * Callees:
 *     ??R_lambda_741a680451304bec29dc70609604352a_@@QEBA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall XWinRT::detail::AtomicUpdates::AtomicUpdate<_lambda_10b41875233deb4ac14fe791d3fb68bb_,_lambda_741a680451304bec29dc70609604352a_>(
        volatile signed __int32 *a1,
        __int64 a2,
        _QWORD **a3)
{
  unsigned __int32 v3; // edi
  int v7; // r8d
  bool v8; // zf
  signed __int32 v9; // eax

  v3 = *a1;
  while ( 1 )
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(**(_QWORD **)a2 + 64LL)
                                                                           + 128LL))(
           *(_QWORD *)(**(_QWORD **)a2 + 64LL),
           v3,
           **(unsigned int **)(a2 + 8),
           **(_QWORD **)(a2 + 16),
           **(_QWORD **)(a2 + 24));
    if ( v7 < 0 )
    {
      break;
    }
    v9 = _InterlockedCompareExchange(a1, v3 + ***(_DWORD ***)(a2 + 24), v3);
    v8 = v3 == v9;
    v3 = v9;
    if ( v8 )
    {
      break;
    }
    _lambda_741a680451304bec29dc70609604352a_::operator()(a3);
  }
  return (unsigned int)v7;
}
