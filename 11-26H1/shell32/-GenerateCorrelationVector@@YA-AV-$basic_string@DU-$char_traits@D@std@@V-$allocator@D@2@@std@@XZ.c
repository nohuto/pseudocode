/*
 * XREFs of ?GenerateCorrelationVector@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x180494834
 * Callers:
 *     ?Initialize@DragTrayShellHostHandler@@QEAAXPEAUIDataObject@@@Z @ 0x18021ECD0 (-Initialize@DragTrayShellHostHandler@@QEAAXPEAUIDataObject@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ?ToStringImpl@TraceLoggingCorrelationVector@@AEAA_N_KPEAD@Z @ 0x18011D454 (-ToStringImpl@TraceLoggingCorrelationVector@@AEAA_N_KPEAD@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DTMFFABF_Test@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18030B20C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DTMFFABF_Test@@@details@wil@@QEAA.c)
 *     ??0TraceLoggingCorrelationVector@@QEAA@UTraceLoggingCorrelationVectorV2_t@@@Z @ 0x18030EAE0 (--0TraceLoggingCorrelationVector@@QEAA@UTraceLoggingCorrelationVectorV2_t@@@Z.c)
 *     ??$_Construct@$00PEBD@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXQEBD_K@Z @ 0x180491680 (--$_Construct@$00PEBD@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXQEBD_K@Z.c)
 *     ??1?$unique_ptr@VTraceLoggingCorrelationVector@@U?$default_delete@VTraceLoggingCorrelationVector@@@std@@@std@@QEAA@XZ @ 0x1804933E0 (--1-$unique_ptr@VTraceLoggingCorrelationVector@@U-$default_delete@VTraceLoggingCorrelationVector.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall GenerateCorrelationVector(_QWORD *a1)
{
  volatile signed __int64 *v2; // rax
  char v3; // al
  size_t v4; // r8
  TraceLoggingCorrelationVector *v6; // [rsp+28h] [rbp-B0h] BYREF
  char v7[144]; // [rsp+30h] [rbp-A8h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DTMFFABF_Test>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DTMFFABF_Test>::GetImpl'::`2'::impl);
  v2 = (volatile signed __int64 *)operator new(0x90uLL);
  v6 = (TraceLoggingCorrelationVector *)v2;
  if ( v2 )
    v2 = (volatile signed __int64 *)TraceLoggingCorrelationVector::TraceLoggingCorrelationVector((__int64)v2);
  v6 = (TraceLoggingCorrelationVector *)v2;
  v3 = TraceLoggingCorrelationVector::ToStringImpl(
         (TraceLoggingCorrelationVector *)v2,
         _InterlockedExchangeAdd64(v2 + 17, 0LL),
         v7);
  *(_OWORD *)a1 = 0LL;
  a1[2] = 0LL;
  if ( v3 )
  {
    a1[3] = 0LL;
    v4 = -1LL;
    do
      ++v4;
    while ( v7[v4] );
    std::string::_Construct<1,char const *>(a1, v7, v4);
  }
  else
  {
    a1[3] = 15LL;
    *(_BYTE *)a1 = 0;
  }
  std::unique_ptr<TraceLoggingCorrelationVector>::~unique_ptr<TraceLoggingCorrelationVector>(&v6);
  return a1;
}
