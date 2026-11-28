/*
 * XREFs of ??$AtomicUpdate@V_lambda_24449b7f1b919a489a6fec9d1ab7d359_@@V_lambda_e42a9699658dcb23f1cfccbcc923af6c_@@@AtomicUpdates@detail@XWinRT@@SAJPEAIAEBV_lambda_24449b7f1b919a489a6fec9d1ab7d359_@@AEBV_lambda_e42a9699658dcb23f1cfccbcc923af6c_@@@Z @ 0x18046F1A4
 * Callers:
 *     sub_180470738 @ 0x180470738 (sub_180470738.c)
 * Callees:
 *     sub_18047034C @ 0x18047034C (sub_18047034C.c)
 */

__int64 __fastcall XWinRT::detail::AtomicUpdates::AtomicUpdate<_lambda_24449b7f1b919a489a6fec9d1ab7d359_,_lambda_e42a9699658dcb23f1cfccbcc923af6c_>(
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
    v7 = sub_18047034C(a2, v3, &v11);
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
