/*
 * XREFs of ?s_ActionCallback@SimpleTimer@DirectUI@@CAXPEAUGMA_ACTIONINFO@@@Z @ 0x180136520
 * Callers:
 *     <none>
 * Callees:
 *     ?DoInvoke@?$InvokeHelper@V_lambda_cb04fa46c9684197ef0f37923d563216_@@@SimpleTimer@DirectUI@@UEAAXXZ @ 0x180136590 (-DoInvoke@-$InvokeHelper@V_lambda_cb04fa46c9684197ef0f37923d563216_@@@SimpleTimer@DirectUI@@UEAA.c)
 *     ?DoInvoke@?$InvokeHelper@V_lambda_83debf66bcf880db2601126d7cc164ee_@@@SimpleTimer@DirectUI@@UEAAXXZ @ 0x1801365A0 (-DoInvoke@-$InvokeHelper@V_lambda_83debf66bcf880db2601126d7cc164ee_@@@SimpleTimer@DirectUI@@UEAA.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall DirectUI::SimpleTimer::s_ActionCallback(struct GMA_ACTIONINFO *a1)
{
  _QWORD *v1; // rbx
  void (__fastcall ***v2)(_QWORD); // rbx
  void (__fastcall *v3)(_QWORD); // rdi

  v1 = (_QWORD *)*((_QWORD *)a1 + 1);
  if ( *((_DWORD *)a1 + 8) )
  {
    *v1 = 0LL;
  }
  else
  {
    v2 = (void (__fastcall ***)(_QWORD))v1[1];
    v3 = **v2;
    if ( (char *)v3 == (char *)DirectUI::SimpleTimer::InvokeHelper<_lambda_83debf66bcf880db2601126d7cc164ee_>::DoInvoke )
    {
      DirectUI::SimpleTimer::InvokeHelper<_lambda_83debf66bcf880db2601126d7cc164ee_>::DoInvoke(v2);
    }
    else if ( (char *)v3 == (char *)DirectUI::SimpleTimer::InvokeHelper<_lambda_cb04fa46c9684197ef0f37923d563216_>::DoInvoke )
    {
      DirectUI::SimpleTimer::InvokeHelper<_lambda_cb04fa46c9684197ef0f37923d563216_>::DoInvoke(v2);
    }
    else
    {
      v3(v2);
    }
  }
}
