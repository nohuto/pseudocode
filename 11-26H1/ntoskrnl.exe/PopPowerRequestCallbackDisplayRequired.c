/*
 * XREFs of PopPowerRequestCallbackDisplayRequired
 * Callers:
 *     <none>
 * Callees:
 *     PoEnergyContextUpdateComponentPower
 *     PopInvokeWin32Callout
 *     TtmIsEnabled
 *     TtmNotifySessionDisplayRequiredChange
 */

void __fastcall PopPowerRequestCallbackDisplayRequired(__int64 a1, __int64 a2, char a3)
{
  _QWORD *v5; // rcx
  __int128 v6; // [rsp+20h] [rbp-40h] BYREF
  __int128 v7; // [rsp+30h] [rbp-30h]
  __int128 v8; // [rsp+40h] [rbp-20h]
  int *v9; // [rsp+50h] [rbp-10h]
  int v10; // [rsp+80h] [rbp+20h] BYREF
  int v11; // [rsp+90h] [rbp+30h] BYREF

  v11 = 0;
  LODWORD(v9) = 0;
  v10 = 0;
  v5 = *(_QWORD **)(a1 + 136);
  v6 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  PoEnergyContextUpdateComponentPower(v5, 12, 2LL - (a3 != 0));
  if ( TtmIsEnabled() )
  {
    TtmNotifySessionDisplayRequiredChange(*(_DWORD *)(a1 + 16), *(_DWORD *)(a1 + 36), a3);
  }
  else
  {
    v7 = 0LL;
    LODWORD(v7) = 2;
    v11 = a3 != 0 ? 1 : -1;
    BYTE4(v7) = 0;
    v6 = 0LL;
    DWORD2(v7) = 4;
    *(_QWORD *)&v8 = &v11;
    *((_QWORD *)&v8 + 1) = 4LL;
    v9 = &v10;
    PopInvokeWin32Callout(5, &v6, 1, (int *)(a1 + 16));
  }
}
