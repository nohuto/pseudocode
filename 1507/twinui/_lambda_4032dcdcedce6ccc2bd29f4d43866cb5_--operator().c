/*
 * XREFs of _lambda_4032dcdcedce6ccc2bd29f4d43866cb5_::operator() @ 0x18058B094
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_9c46b86e5d43f4ad7abf7fd7a67aa41d_@@@?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_9c46b86e5d43f4ad7abf7fd7a67aa41d_@@AEBIAEA_N@Z @ 0x18058A9D8 (--$s_EnumAdaptor@V_lambda_9c46b86e5d43f4ad7abf7fd7a67aa41d_@@@-$CSimpleHashTable@I_NV-$CDefaultH.c)
 *     ??$s_EnumAdaptor@V_lambda_b84b9634f9013e4116f23b492dca283f_@@@?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_b84b9634f9013e4116f23b492dca283f_@@AEBIAEA_N@Z @ 0x18058AAE4 (--$s_EnumAdaptor@V_lambda_b84b9634f9013e4116f23b492dca283f_@@@-$CSimpleHashTable@I_NV-$CDefaultH.c)
 * Callees:
 *     ?_RealizeTile@CTileController@@AEAAJI@Z @ 0x1805914D4 (-_RealizeTile@CTileController@@AEAAJI@Z.c)
 *     ?_UnrealizeTile@CTileController@@AEAAJI@Z @ 0x180591F80 (-_UnrealizeTile@CTileController@@AEAAJI@Z.c)
 *     ?_UpdateTile@CTileController@@AEAAJI@Z @ 0x180592140 (-_UpdateTile@CTileController@@AEAAJI@Z.c)
 */

bool __fastcall lambda_4032dcdcedce6ccc2bd29f4d43866cb5_::operator()(__int64 a1, unsigned int a2, int a3)
{
  _DWORD *v3; // rax
  CTileController *v5; // rcx
  int v6; // r9d
  int v7; // r8d
  int updated; // eax

  v3 = *(_DWORD **)(a1 + 16);
  v5 = *(CTileController **)(a1 + 8);
  v6 = 0;
  if ( a3 )
  {
    v7 = a3 - 1;
    if ( v7 )
    {
      if ( v7 != 1 )
      {
        v6 = -2147418113;
        goto LABEL_11;
      }
      updated = CTileController::_RealizeTile(v5, a2);
    }
    else
    {
      updated = CTileController::_UnrealizeTile(v5, a2);
    }
LABEL_10:
    v6 = updated;
    goto LABEL_11;
  }
  if ( (*v3 & 1) == 0 && a2 != *((_DWORD *)v5 + 68) )
  {
    updated = CTileController::_UpdateTile(v5, a2);
    goto LABEL_10;
  }
LABEL_11:
  **(_DWORD **)a1 = v6;
  return **(_DWORD **)a1 >= 0;
}
