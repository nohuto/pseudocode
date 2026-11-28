/*
 * XREFs of ?push_back@?$vector@U?$pair@_NV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAXAEBU?$pair@_NV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@2@@Z @ 0x18001DFDC
 * Callers:
 *     ?CopyStateModel@Utils@Diagnostics@Microsoft@@SAXAEAVCScenarioStateModel@23@AEAV?$shared_ptr@VCScenarioStateModel@Diagnostics@Microsoft@@@std@@@Z @ 0x18000C3E4 (-CopyStateModel@Utils@Diagnostics@Microsoft@@SAXAEAVCScenarioStateModel@23@AEAV-$shared_ptr@VCSc.c)
 *     ?Parse@CTransition@Diagnostics@Microsoft@@QEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCScenarioStateModel@23@PEAVCParsingErrorInfo@23@@Z @ 0x18006F584 (-Parse@CTransition@Diagnostics@Microsoft@@QEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVC.c)
 * Callees:
 *     ?_Reset0@?$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z @ 0x180007AE4 (-_Reset0@-$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z.c)
 *     ?_Reserve@?$vector@U?$pair@_NV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@IEAAX_K@Z @ 0x18001DF2C (-_Reserve@-$vector@U-$pair@_NV-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@V-$alloca.c)
 */

unsigned __int64 __fastcall std::vector<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::IFilter>>>::push_back(
        unsigned __int64 *a1,
        unsigned __int64 a2)
{
  unsigned __int64 v4; // rcx
  unsigned __int64 result; // rax
  __int64 v6; // rdi
  _BYTE *v7; // rcx
  unsigned __int64 v8; // r9
  _QWORD *v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rdx
  _BYTE *v12; // rcx

  v4 = a1[1];
  if ( a2 >= v4 || *a1 > a2 )
  {
    if ( v4 == a1[2] )
      result = std::vector<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::IFilter>>>::_Reserve(a1);
    v12 = (_BYTE *)a1[1];
    if ( v12 )
    {
      *v12 = *(_BYTE *)a2;
      v9 = v12 + 8;
      *v9 = 0LL;
      v9[1] = 0LL;
      v10 = *(_QWORD *)(a2 + 16);
      v11 = *(_QWORD *)(a2 + 8);
      goto LABEL_11;
    }
  }
  else
  {
    result = (unsigned __int64)((unsigned __int128)((__int64)(a2 - *a1) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 63;
    v6 = (__int64)(a2 - *a1) / 24;
    if ( v4 == a1[2] )
      result = std::vector<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::IFilter>>>::_Reserve(a1);
    v7 = (_BYTE *)a1[1];
    v8 = *a1;
    if ( v7 )
    {
      *v7 = *(_BYTE *)(v8 + 24 * v6);
      v9 = v7 + 8;
      *v9 = 0LL;
      v9[1] = 0LL;
      v10 = *(_QWORD *)(v8 + 24 * v6 + 16);
      v11 = *(_QWORD *)(v8 + 24 * v6 + 8);
LABEL_11:
      if ( v10 )
        _InterlockedIncrement((volatile signed __int32 *)(v10 + 8));
      result = std::_Ptr_base<CHttpRequest>::_Reset0(v9, v11, v10);
    }
  }
  a1[1] += 24LL;
  return result;
}
