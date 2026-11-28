/*
 * XREFs of _lambda_588f9f2384200c29c0c7cd81f43be36b_::operator() @ 0x1803BA9C4
 * Callers:
 *     ??$AtomicUpdate@V_lambda_8de56b097ee75762a0800b693375cd50_@@V_lambda_478efc6a501940abec86c4b636b79243_@@@AtomicUpdates@detail@XWinRT@@SAJPEAIAEBV_lambda_8de56b097ee75762a0800b693375cd50_@@AEBV_lambda_478efc6a501940abec86c4b636b79243_@@@Z @ 0x1803AF80C (--$AtomicUpdate@V_lambda_8de56b097ee75762a0800b693375cd50_@@V_lambda_478efc6a501940abec86c4b636b.c)
 *     _lambda_94e3bb1dd428b0f6fd534c99341e31a5_::operator() @ 0x1804017F0 (_lambda_94e3bb1dd428b0f6fd534c99341e31a5_--operator().c)
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_588f9f2384200c29c0c7cd81f43be36b_::operator()(__int64 a1, unsigned int a2, _DWORD *a3)
{
  __int64 result; // rax

  ***(_BYTE ***)a1 = 0;
  if ( a2 >= *(_DWORD *)(**(_QWORD **)(a1 + 8) + 44LL) )
  {
    RoOriginateError(2147483659LL, 0LL);
    return 2147483659LL;
  }
  else
  {
    *a3 = a2 + 1;
    result = 0LL;
    ***(_BYTE ***)a1 = a2 + 1 < *(_DWORD *)(**(_QWORD **)(a1 + 8) + 44LL);
  }
  return result;
}
