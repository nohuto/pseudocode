/*
 * XREFs of _lambda_64df08245b96fe1ed0487c5d859c5862_::operator() @ 0x18058B1E8
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_08596c90379246f790d2dfe16a858574_@@@?$CSimpleHashTable@IIV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_08596c90379246f790d2dfe16a858574_@@AEBIAEAI@Z @ 0x18058A834 (--$s_EnumAdaptor@V_lambda_08596c90379246f790d2dfe16a858574_@@@-$CSimpleHashTable@IIV-$CDefaultHa.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@IIV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBI0PEAI@Z @ 0x1802B2EBC (-_AddUpdateItem@-$CSimpleHashTable@IIV-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@I@@VCDefault.c)
 *     ?Contains@?$CSet@I@@QEBAJAEBI@Z @ 0x1802B4088 (-Contains@-$CSet@I@@QEBAJAEBI@Z.c)
 *     ?_UpdateTile@CTileController@@AEAAJI@Z @ 0x180592140 (-_UpdateTile@CTileController@@AEAAJI@Z.c)
 */

bool __fastcall lambda_64df08245b96fe1ed0487c5d859c5862_::operator()(__int64 a1, unsigned int a2, int a3)
{
  __int64 *v5; // rax
  int updated; // ebx
  __int64 *v7; // rcx
  int v9; // [rsp+30h] [rbp-40h] BYREF
  __int64 v10; // [rsp+38h] [rbp-38h]
  __int64 v11; // [rsp+40h] [rbp-30h]
  int v12; // [rsp+48h] [rbp-28h]
  int v13; // [rsp+4Ch] [rbp-24h]
  int v14; // [rsp+50h] [rbp-20h]
  int v15; // [rsp+54h] [rbp-1Ch]
  int v16; // [rsp+58h] [rbp-18h]
  int v17; // [rsp+5Ch] [rbp-14h]
  __int64 v18; // [rsp+60h] [rbp-10h]
  unsigned int v19; // [rsp+A0h] [rbp+30h] BYREF
  unsigned int v20; // [rsp+A8h] [rbp+38h] BYREF
  int v21; // [rsp+B0h] [rbp+40h] BYREF

  v21 = a3;
  v20 = a2;
  v13 = 1;
  v9 = 0;
  v14 = -1;
  v15 = -1;
  v5 = *(__int64 **)a1;
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0;
  v16 = 0;
  v17 = 1;
  v18 = 0LL;
  updated = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, int *, _QWORD, _QWORD))(*(_QWORD *)v5[18] + 32LL))(
              v5[18],
              a2,
              1LL,
              &v9,
              0LL,
              0LL);
  v7 = *(__int64 **)a1;
  if ( v13 == 2 )
  {
    updated = CTileController::_UpdateTile((CTileController *)v7, a2);
  }
  else
  {
    v19 = a2;
    if ( (int)CSet<unsigned int>::Contains(v7 + 91, (__int64)&v19) < 0 )
      CSimpleHashTable<unsigned int,unsigned int,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
        *(void ***)(a1 + 8),
        0,
        &v20,
        &v21);
  }
  return updated >= 0;
}
