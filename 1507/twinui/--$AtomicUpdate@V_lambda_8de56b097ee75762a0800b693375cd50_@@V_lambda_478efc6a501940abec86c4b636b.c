/*
 * XREFs of ??$AtomicUpdate@V_lambda_8de56b097ee75762a0800b693375cd50_@@V_lambda_478efc6a501940abec86c4b636b79243_@@@AtomicUpdates@detail@XWinRT@@SAJPEAIAEBV_lambda_8de56b097ee75762a0800b693375cd50_@@AEBV_lambda_478efc6a501940abec86c4b636b79243_@@@Z @ 0x1803AF80C
 * Callers:
 *     _lambda_94e3bb1dd428b0f6fd534c99341e31a5_::operator() @ 0x1804017F0 (_lambda_94e3bb1dd428b0f6fd534c99341e31a5_--operator().c)
 * Callees:
 *     _lambda_588f9f2384200c29c0c7cd81f43be36b_::operator() @ 0x1803BA9C4 (_lambda_588f9f2384200c29c0c7cd81f43be36b_--operator().c)
 */

__int64 __fastcall XWinRT::detail::AtomicUpdates::AtomicUpdate<_lambda_8de56b097ee75762a0800b693375cd50_,_lambda_478efc6a501940abec86c4b636b79243_>(
        volatile signed __int32 *a1,
        __int64 a2,
        _BYTE ***a3)
{
  unsigned __int32 v3; // edi
  int v7; // r9d
  bool v8; // zf
  signed __int32 v9; // eax
  signed __int32 v11; // [rsp+30h] [rbp+8h] BYREF

  v3 = *a1;
  while ( 1 )
  {
    v7 = lambda_588f9f2384200c29c0c7cd81f43be36b_::operator()(a2, v3, &v11);
    if ( v7 < 0 )
      break;
    v9 = _InterlockedCompareExchange(a1, v11, v3);
    v8 = v3 == v9;
    v3 = v9;
    if ( v8 )
      break;
    ***a3 = 0;
  }
  return (unsigned int)v7;
}
