/*
 * XREFs of ?DoInvoke@?$InvokeHelper@V_lambda_d7f3f2be137669c4f264d84ab855e51e_@@@SimpleTimer@DirectUI@@UEAAXXZ @ 0x1802F1EC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x18011E8C4 (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 *     ?ShowButton@CViewSwitchButton@@QEAAX_N@Z @ 0x1802EFF34 (-ShowButton@CViewSwitchButton@@QEAAX_N@Z.c)
 */

void __fastcall DirectUI::SimpleTimer::InvokeHelper<_lambda_d7f3f2be137669c4f264d84ab855e51e_>::DoInvoke(__int64 a1)
{
  __int64 v1; // rbx
  DWORD v2; // eax
  DirectUI::SimpleTimer *v3; // rbx
  int v4; // xmm6_4
  int v5; // eax
  int v6; // xmm1_4
  _DWORD v7[6]; // [rsp+20h] [rbp-48h] BYREF
  void (__fastcall *v8)(struct GMA_ACTIONINFO *); // [rsp+38h] [rbp-30h]
  DirectUI::SimpleTimer *v9; // [rsp+40h] [rbp-28h]

  v1 = *(_QWORD *)(a1 + 8);
  if ( *(_QWORD *)(v1 + 16) && *(_QWORD *)(v1 + 32) )
  {
    v2 = GetTickCount() - *(_DWORD *)(v1 + 64);
    if ( v2 < 0xDAC )
    {
      *(float *)(v1 + 56) = (float)(int)(3500 - v2) / 1000.0;
      v3 = (DirectUI::SimpleTimer *)(v1 + 40);
      v4 = *((_DWORD *)v3 + 4);
      DirectUI::SimpleTimer::Stop(v3);
      v5 = *((_DWORD *)v3 + 5);
      v6 = *((_DWORD *)v3 + 4);
      v7[5] = -1;
      v7[4] = v5;
      v8 = DirectUI::SimpleTimer::s_ActionCallback;
      v7[1] = v4;
      v7[2] = 0;
      v7[3] = v6;
      v7[0] = 40;
      v9 = v3;
      *(_QWORD *)v3 = CreateAction(v7);
    }
    else
    {
      CViewSwitchButton::ShowButton(*(CViewSwitchButton **)(v1 + 16), 0);
      CViewSwitchButton::ShowButton(*(CViewSwitchButton **)(v1 + 32), 0);
    }
  }
}
