/*
 * XREFs of ??4?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18001E0EC
 * Callers:
 *     ?UpdateForwardersFromSettings@CScenarioManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180041D84 (-UpdateForwardersFromSettings@CScenarioManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?Parse@CScenarioStateModel@Diagnostics@Microsoft@@QEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCParsingErrorInfo@23@@Z @ 0x18006B024 (-Parse@CScenarioStateModel@Diagnostics@Microsoft@@QEAAJAEAVCXMLFacade@23@AEAUScenarioParsingStat.c)
 * Callees:
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?_Reset0@?$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z @ 0x180007AE4 (-_Reset0@-$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z.c)
 */

__int64 *__fastcall std::shared_ptr<Microsoft::Diagnostics::IForwarder>::operator=(__int64 *a1, __int64 *a2)
{
  __int64 v2; // r8
  __int64 v3; // rdx
  __int64 v5; // rax
  __int64 v6; // rax
  __int128 v8; // [rsp+20h] [rbp-18h] BYREF

  v2 = a2[1];
  v3 = *a2;
  v8 = 0LL;
  if ( v2 )
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 8));
  std::_Ptr_base<CHttpRequest>::_Reset0(&v8, v3, v2);
  v5 = a1[1];
  a1[1] = *((_QWORD *)&v8 + 1);
  *((_QWORD *)&v8 + 1) = v5;
  v6 = *a1;
  *a1 = v8;
  *(_QWORD *)&v8 = v6;
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v8);
  return a1;
}
