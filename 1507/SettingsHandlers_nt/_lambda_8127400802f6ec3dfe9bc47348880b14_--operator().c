/*
 * XREFs of _lambda_8127400802f6ec3dfe9bc47348880b14_::operator() @ 0x1800AC8A0
 * Callers:
 *     ??$_Notify@V_lambda_8127400802f6ec3dfe9bc47348880b14_@@@?$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_8127400802f6ec3dfe9bc47348880b14_@@@Z @ 0x1800AC75C (--$_Notify@V_lambda_8127400802f6ec3dfe9bc47348880b14_@@@-$CSingletonHelper@UListenerCallbackEven.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall lambda_8127400802f6ec3dfe9bc47348880b14_::operator()(_OWORD **a1, __int64 *a2)
{
  _OWORD *v2; // rax
  _OWORD *v3; // rcx
  __int64 v4; // r8
  __int128 v5; // xmm1
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int64 v16; // rax
  _BYTE v18[600]; // [rsp+20h] [rbp-258h] BYREF

  v2 = *a1;
  v3 = v18;
  v4 = 4LL;
  do
  {
    v5 = v2[1];
    *v3 = *v2;
    v6 = v2[2];
    v3[1] = v5;
    v7 = v2[3];
    v3[2] = v6;
    v8 = v2[4];
    v3[3] = v7;
    v9 = v2[5];
    v3[4] = v8;
    v10 = v2[6];
    v3[5] = v9;
    v11 = v2[7];
    v2 += 8;
    v3[6] = v10;
    v3 += 8;
    *(v3 - 1) = v11;
    --v4;
  }
  while ( v4 );
  v12 = v2[1];
  *v3 = *v2;
  v13 = v2[2];
  v3[1] = v12;
  v14 = v2[3];
  v3[2] = v13;
  v15 = v2[4];
  v16 = *a2;
  v3[3] = v14;
  v3[4] = v15;
  return (*(__int64 (__fastcall **)(__int64 *, _BYTE *))(v16 + 8))(a2, v18);
}
