/*
 * XREFs of _lambda_f8dfa9bd3b55b9cb6eb8cc957c161aee_::operator() @ 0x18022F15C
 * Callers:
 *     ??$AtomicUpdate@V_lambda_564f859634c9deb3ddf66747cf5bd090_@@V_lambda_b1f731cf535a923694496ebf07c6c086_@@@AtomicUpdates@detail@XWinRT@@SAJPEAIAEBV_lambda_564f859634c9deb3ddf66747cf5bd090_@@AEBV_lambda_b1f731cf535a923694496ebf07c6c086_@@@Z @ 0x180194730 (--$AtomicUpdate@V_lambda_564f859634c9deb3ddf66747cf5bd090_@@V_lambda_b1f731cf535a923694496ebf07c.c)
 *     _lambda_d51fff1a95a3df4199ecabf3e73bd3a3_::operator() @ 0x18022F310 (_lambda_d51fff1a95a3df4199ecabf3e73bd3a3_--operator().c)
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_f8dfa9bd3b55b9cb6eb8cc957c161aee_::operator()(__int64 a1, unsigned int a2, _DWORD *a3)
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
