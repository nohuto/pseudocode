/*
 * XREFs of ??A?$map@EV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@U?$less@E@2@V?$allocator@U?$pair@$$CBEV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAAEAV?$shared_ptr@VCState@Diagnostics@Microsoft@@@1@$$QEAE@Z @ 0x180017D50
 * Callers:
 *     ?CopyStateModel@Utils@Diagnostics@Microsoft@@SAXAEAVCScenarioStateModel@23@AEAV?$shared_ptr@VCScenarioStateModel@Diagnostics@Microsoft@@@std@@@Z @ 0x18000C3E4 (-CopyStateModel@Utils@Diagnostics@Microsoft@@SAXAEAVCScenarioStateModel@23@AEAV-$shared_ptr@VCSc.c)
 *     ?UploadTelemetryEvent@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x180066ACC (-UploadTelemetryEvent@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VITrigger@Diagno.c)
 *     ??0CScenarioStateModel@Diagnostics@Microsoft@@QEAA@XZ @ 0x18006A400 (--0CScenarioStateModel@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?IsSourceTrigger@CScenarioStateModel@Diagnostics@Microsoft@@QEAA_NV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x18006A9C4 (-IsSourceTrigger@CScenarioStateModel@Diagnostics@Microsoft@@QEAA_NV-$shared_ptr@VITrigger@Diagno.c)
 *     ?Parse@CTransition@Diagnostics@Microsoft@@QEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCScenarioStateModel@23@PEAVCParsingErrorInfo@23@@Z @ 0x18006F584 (-Parse@CTransition@Diagnostics@Microsoft@@QEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVC.c)
 * Callees:
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??$_Buynode@U?$pair@EV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@@?$_Tree_buy@U?$pair@$$CBEV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@$$CBEV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBEV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@PEAX@1@$$QEAU?$pair@EV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x18001A3B4 (--$_Buynode@U-$pair@EV-$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@@-$_Tree_buy@U-$pa.c)
 *     ??$_Insert_hint@AEAU?$pair@$$CBEV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CBEV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@EV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@U?$less@E@2@V?$allocator@U?$pair@$$CBEV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBEV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBEV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@1@AEAU?$pair@$$CBEV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBEV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@PEAX@1@@Z @ 0x18001A424 (--$_Insert_hint@AEAU-$pair@$$CBEV-$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@PEAU-$_.c)
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall std::map<unsigned char,std::shared_ptr<Microsoft::Diagnostics::CState>>::operator[](
        __int64 **a1,
        _BYTE *a2)
{
  int v2; // edi
  __int64 *v3; // r8
  __int64 *v4; // rbx
  __int64 v5; // rax
  _QWORD v7[2]; // [rsp+38h] [rbp-30h] BYREF
  _BYTE v8[8]; // [rsp+48h] [rbp-20h] BYREF
  _QWORD v9[3]; // [rsp+50h] [rbp-18h] BYREF
  __int64 *v10; // [rsp+70h] [rbp+8h] BYREF

  v2 = (int)a1;
  v3 = (__int64 *)(*a1)[1];
  v4 = *a1;
  while ( !*((_BYTE *)v3 + 25) )
  {
    if ( *((_BYTE *)v3 + 32) >= *a2 )
    {
      v4 = v3;
      v3 = (__int64 *)*v3;
    }
    else
    {
      v3 = (__int64 *)v3[2];
    }
  }
  if ( v4 == *a1 || *a2 < *((_BYTE *)v4 + 32) )
  {
    v8[0] = *a2;
    v9[1] = 0LL;
    v7[1] = 0LL;
    v9[0] = 0LL;
    v7[0] = 0LL;
    v5 = std::_Tree_buy<std::pair<unsigned char const,std::shared_ptr<Microsoft::Diagnostics::CState>>>::_Buynode<std::pair<unsigned char,std::shared_ptr<Microsoft::Diagnostics::CState>>>(
           a1,
           v8);
    std::_Tree<std::_Tmap_traits<unsigned char,std::shared_ptr<Microsoft::Diagnostics::CState>,std::less<unsigned char>,std::allocator<std::pair<unsigned char const,std::shared_ptr<Microsoft::Diagnostics::CState>>>,0>>::_Insert_hint<std::pair<unsigned char const,std::shared_ptr<Microsoft::Diagnostics::CState>> &,std::_Tree_node<std::pair<unsigned char const,std::shared_ptr<Microsoft::Diagnostics::CState>>,void *> *>(
      v2,
      (unsigned int)&v10,
      (_DWORD)v4,
      v5 + 32,
      v5);
    v4 = v10;
    std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v9);
    std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v7);
  }
  return v4 + 5;
}
