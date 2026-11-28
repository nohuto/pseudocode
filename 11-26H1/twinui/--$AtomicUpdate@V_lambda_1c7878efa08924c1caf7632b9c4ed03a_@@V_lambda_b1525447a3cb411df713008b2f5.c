/*
 * XREFs of ??$AtomicUpdate@V_lambda_1c7878efa08924c1caf7632b9c4ed03a_@@V_lambda_b1525447a3cb411df713008b2f581e93_@@@AtomicUpdates@detail@XWinRT@@SAJPECIAEBV_lambda_1c7878efa08924c1caf7632b9c4ed03a_@@AEBV_lambda_b1525447a3cb411df713008b2f581e93_@@@Z @ 0x1803554C4
 * Callers:
 *     ??$Do@V_lambda_be9391b21ddea3d81276de10f1f5109a_@@V_lambda_b1525447a3cb411df713008b2f581e93_@@@?$InvalidationChecker@V?$Vector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@AEBV_lambda_be9391b21ddea3d81276de10f1f5109a_@@AEBV_lambda_b1525447a3cb411df713008b2f581e93_@@@Z @ 0x180356010 (--$Do@V_lambda_be9391b21ddea3d81276de10f1f5109a_@@V_lambda_b1525447a3cb411df713008b2f581e93_@@@-.c)
 * Callees:
 *     ??R_lambda_b1525447a3cb411df713008b2f581e93_@@QEBA@XZ @ 0x180358120 (--R_lambda_b1525447a3cb411df713008b2f581e93_@@QEBA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall XWinRT::detail::AtomicUpdates::AtomicUpdate<_lambda_1c7878efa08924c1caf7632b9c4ed03a_,_lambda_b1525447a3cb411df713008b2f581e93_>(
        volatile signed __int32 *a1,
        __int64 a2,
        __int64 a3)
{
  unsigned __int32 v3; // edi
  int v7; // eax
  __int64 v8; // r8
  __int64 v9; // rdx
  bool v10; // zf
  signed __int32 v11; // eax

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
    v8 = (unsigned int)v7;
    if ( v7 < 0 )
      break;
    v9 = v3 + ***(_DWORD ***)(a2 + 24);
    v11 = _InterlockedCompareExchange(a1, v9, v3);
    v10 = v3 == v11;
    v3 = v11;
    if ( v10 )
      break;
    _lambda_b1525447a3cb411df713008b2f581e93_::operator()(a3, v9, v8);
  }
  return (unsigned int)v8;
}
