/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_ec9ad854ac7bf409ff2498c0ad5b5336_@@@?$CSimpleHashTable@IVCTileLayoutData@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_ec9ad854ac7bf409ff2498c0ad5b5336_@@AEBIAEAVCTileLayoutData@@@Z @ 0x180586480
 * Callers:
 *     ??$Enumerate@IVCTileLayoutData@@V_lambda_c3dd01ef40ee3ed8ef2fe90e039ae111_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@IVCTileLayoutData@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_c3dd01ef40ee3ed8ef2fe90e039ae111_@@@Z @ 0x1805858E0 (--$Enumerate@IVCTileLayoutData@@V_lambda_c3dd01ef40ee3ed8ef2fe90e039ae111_@@@SimpleHashTableHelp.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSimpleHashTable<unsigned int,CTileLayoutData,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_ec9ad854ac7bf409ff2498c0ad5b5336_>(
        _QWORD **a1,
        int *a2,
        __int64 a3)
{
  int v3; // r9d
  _DWORD **v4; // rdx
  unsigned __int64 v5; // rax
  _QWORD *v6; // rax

  v3 = *a2;
  v4 = (_DWORD **)**a1;
  if ( *(_QWORD *)(a3 + 8) == *((_QWORD *)*v4 + 1) )
  {
    v5 = *((_QWORD *)*v4 + 2);
    if ( !*v4[2] )
    {
      if ( *(_QWORD *)(a3 + 16) >= v5 )
        return 1LL;
      goto LABEL_6;
    }
    if ( *(_QWORD *)(a3 + 16) > v5 )
    {
LABEL_6:
      *v4[1] = v3;
      v6 = *v4;
      *(_OWORD *)v6 = *(_OWORD *)a3;
      *((_OWORD *)v6 + 1) = *(_OWORD *)(a3 + 16);
      *((_OWORD *)v6 + 2) = *(_OWORD *)(a3 + 32);
      v6[6] = *(_QWORD *)(a3 + 48);
    }
  }
  return 1LL;
}
