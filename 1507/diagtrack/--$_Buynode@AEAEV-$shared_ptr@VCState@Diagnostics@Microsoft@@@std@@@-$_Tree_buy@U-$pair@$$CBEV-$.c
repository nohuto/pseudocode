/*
 * XREFs of ??$_Buynode@AEAEV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@?$_Tree_buy@U?$pair@$$CBEV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@$$CBEV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBEV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@PEAX@1@AEAE$$QEAV?$shared_ptr@VCState@Diagnostics@Microsoft@@@1@@Z @ 0x18006BFF8
 * Callers:
 *     ?Parse@CScenarioStateModel@Diagnostics@Microsoft@@QEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCParsingErrorInfo@23@@Z @ 0x18006B024 (-Parse@CScenarioStateModel@Diagnostics@Microsoft@@QEAAJAEAVCXMLFacade@23@AEAUScenarioParsingStat.c)
 * Callees:
 *     ?_Buynode0@?$_Tree_buy@U?$pair@$$CBU_GUID@@_K@std@@V?$allocator@U?$pair@$$CBU_GUID@@_K@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@_K@std@@PEAX@2@XZ @ 0x18001AB00 (-_Buynode0@-$_Tree_buy@U-$pair@$$CBU_GUID@@_K@std@@V-$allocator@U-$pair@$$CBU_GUID@@_K@std@@@2@@.c)
 */

_QWORD *__fastcall std::_Tree_buy<std::pair<unsigned char const,std::shared_ptr<Microsoft::Diagnostics::CState>>>::_Buynode<unsigned char &,std::shared_ptr<Microsoft::Diagnostics::CState>>(
        _QWORD *a1,
        _BYTE *a2,
        __int64 *a3)
{
  __int64 v5; // rcx
  _QWORD *v6; // r9
  __int64 *v7; // rdx

  v6 = std::_Tree_buy<std::pair<_GUID const,unsigned __int64>>::_Buynode0(a1);
  *((_WORD *)v6 + 12) = 0;
  try
  {
    if ( v6 != (_QWORD *)-32LL )
    {
      LOBYTE(v5) = *a2;
      *((_BYTE *)v6 + 32) = *a2;
      v7 = v6 + 5;
      v6[5] = 0LL;
      v6[6] = 0LL;
      if ( v6 + 5 != a3 )
      {
        v6[6] = a3[1];
        a3[1] = 0LL;
        v5 = *v7;
        *v7 = *a3;
        *a3 = v5;
      }
    }
  }
  catch ( ... )
  {
    std::_Wrap_alloc<std::allocator<unsigned short>>::deallocate(v5, v6);
    throw;
  }
  return v6;
}
