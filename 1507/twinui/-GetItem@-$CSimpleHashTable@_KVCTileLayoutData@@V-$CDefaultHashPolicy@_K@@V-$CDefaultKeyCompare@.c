/*
 * XREFs of ?GetItem@?$CSimpleHashTable@_KVCTileLayoutData@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEB_KAEAVCTileLayoutData@@@Z @ 0x1802F7164
 * Callers:
 *     _lambda_777eaf7c130678789f8e69ef82c47d0f_::operator() @ 0x180149460 (_lambda_777eaf7c130678789f8e69ef82c47d0f_--operator().c)
 *     ?_HandleRearrangeComplete@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@_N@Z @ 0x1802F9538 (-_HandleRearrangeComplete@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@_N@Z.c)
 *     ??$s_EnumAdaptor@V_lambda_081cfb1cb8cee88fc59ed993bb5883a3_@@@?$CSimpleHashTable@UCROSSFADE_PARAMS@CElementAnimationGroup@@_NV?$CDefaultHashPolicy@UCROSSFADE_PARAMS@CElementAnimationGroup@@@@V?$CDefaultKeyCompare@UCROSSFADE_PARAMS@CElementAnimationGroup@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_081cfb1cb8cee88fc59ed993bb5883a3_@@AEBUCROSSFADE_PARAMS@CElementAnimationGroup@@AEA_N@Z @ 0x1802FCBEC (--$s_EnumAdaptor@V_lambda_081cfb1cb8cee88fc59ed993bb5883a3_@@@-$CSimpleHashTable@UCROSSFADE_PARA.c)
 *     ?OnSyncGroupNames@CTileController@@UEAAJ_KPEBVCTileLayoutData@@@Z @ 0x18058E130 (-OnSyncGroupNames@CTileController@@UEAAJ_KPEBVCTileLayoutData@@@Z.c)
 * Callees:
 *     ?s_LookupEntry@?$CSimpleHashTable@_KVCTileLayoutData@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEB_K@Z @ 0x1802FC54C (-s_LookupEntry@-$CSimpleHashTable@_KVCTileLayoutData@@V-$CDefaultHashPolicy@_K@@V-$CDefaultKeyCo.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned __int64,CTileLayoutData,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  unsigned int v3; // ebx
  __int64 v5; // rax

  v3 = 0;
  if ( *(_QWORD *)(a1 + 16)
    && (v5 = CSimpleHashTable<unsigned __int64,CTileLayoutData,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
               *(_QWORD *)(a1 + 16),
               *(unsigned int *)(a1 + 4),
               a2),
        *(_DWORD *)v5 == 1) )
  {
    *(_OWORD *)a3 = *(_OWORD *)(v5 + 16);
    *(_OWORD *)(a3 + 16) = *(_OWORD *)(v5 + 32);
    *(_OWORD *)(a3 + 32) = *(_OWORD *)(v5 + 48);
    *(_QWORD *)(a3 + 48) = *(_QWORD *)(v5 + 64);
  }
  else
  {
    return (unsigned int)-2147319765;
  }
  return v3;
}
