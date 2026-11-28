/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_6837bf3800b17fd1abe566573c21f369_@@@?$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_6837bf3800b17fd1abe566573c21f369_@@AEBKAEAURawInputRegistrationInfo@CRawInputProvider@@@Z @ 0x18044ADD4
 * Callers:
 *     ?_WantInputType@CRawInputProvider@@AEAA_NW4RAW_INPUT_TYPE@@@Z @ 0x180009180 (-_WantInputType@CRawInputProvider@@AEAA_NW4RAW_INPUT_TYPE@@@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CSimpleHashTable<unsigned long,CRawInputProvider::RawInputRegistrationInfo,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_6837bf3800b17fd1abe566573c21f369_>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  if ( (*(_DWORD *)(a3 + 4) & **(_DWORD **)a1) != 0 )
    **(_BYTE **)(a1 + 8) = 1;
  return **(_BYTE **)(a1 + 8) == 0;
}
