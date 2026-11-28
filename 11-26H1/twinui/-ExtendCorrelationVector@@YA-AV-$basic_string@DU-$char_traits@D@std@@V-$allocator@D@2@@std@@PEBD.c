/*
 * XREFs of ?ExtendCorrelationVector@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEBD@Z @ 0x1801F43A0
 * Callers:
 *     ?Show@CSharePickerExperienceManager@@UEAAJPEAUISharingOperation@DataTransfer@Internal@ApplicationModel@Windows@@PEAUIShareExperienceCallbacks@Share@Shell@46@PEAUHSTRING__@@@Z @ 0x1801F9850 (-Show@CSharePickerExperienceManager@@UEAAJPEAUISharingOperation@DataTransfer@Internal@Applicatio.c)
 * Callees:
 *     ??1?$unique_ptr@VTraceLoggingCorrelationVector@@U?$default_delete@VTraceLoggingCorrelationVector@@@std@@@std@@QEAA@XZ @ 0x1800F08A8 (--1-$unique_ptr@VTraceLoggingCorrelationVector@@U-$default_delete@VTraceLoggingCorrelationVector.c)
 *     ??0_lambda_aec159daf75c9a566e43618f77172940_@@QEAA@PEAVCSearchSuggestionsProvider@@@Z @ 0x1800F08CC (--0_lambda_aec159daf75c9a566e43618f77172940_@@QEAA@PEAVCSearchSuggestionsProvider@@@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x1800F08DC (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     ?ToStringImpl@TraceLoggingCorrelationVector@@AEAA_N_KPEAD@Z @ 0x1800F0CB4 (-ToStringImpl@TraceLoggingCorrelationVector@@AEAA_N_KPEAD@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180102CE0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ??$CreateCvFromGuid@$0BA@@TraceLoggingCorrelationVector@@AEAAXU_GUID@@@Z @ 0x1801F126C (--$CreateCvFromGuid@$0BA@@TraceLoggingCorrelationVector@@AEAAXU_GUID@@@Z.c)
 *     ?Extend@TraceLoggingCorrelationVector@@SAPEAV1@PEBD_N@Z @ 0x1801F41AC (-Extend@TraceLoggingCorrelationVector@@SAPEAV1@PEBD_N@Z.c)
 */

__int64 __fastcall ExtendCorrelationVector(__int64 a1, const char *a2)
{
  struct TraceLoggingCorrelationVector *v3; // rax
  HRESULT v4; // eax
  int v6; // [rsp+20h] [rbp-E0h]
  GUID v7; // [rsp+30h] [rbp-D0h] BYREF
  GUID pguid; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v9[136]; // [rsp+50h] [rbp-B0h] BYREF
  signed __int64 v10; // [rsp+D8h] [rbp-28h] BYREF
  char v11[144]; // [rsp+E0h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  *(_QWORD *)&pguid.Data1 = a1;
  if ( a2 )
  {
    v3 = TraceLoggingCorrelationVector::Extend(a2);
    _lambda_aec159daf75c9a566e43618f77172940_::_lambda_aec159daf75c9a566e43618f77172940_(
      (_lambda_aec159daf75c9a566e43618f77172940_ *)&pguid,
      v3);
    TraceLoggingCorrelationVector::ToStringImpl(
      *(TraceLoggingCorrelationVector **)&pguid.Data1,
      _InterlockedExchangeAdd64((volatile signed __int64 *)(*(_QWORD *)&pguid.Data1 + 136LL), 0LL),
      v11);
    std::unique_ptr<TraceLoggingCorrelationVector>::~unique_ptr<TraceLoggingCorrelationVector>((void **)&pguid);
  }
  else
  {
    pguid = 0LL;
    v4 = CoCreateGuid(&pguid);
    if ( v4 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xA7,
        (int)"shellcommon\\internal\\shell\\inc\\CorrelationVectorStringUtils.h",
        (const char *)(unsigned int)v4,
        v6);
    v7 = pguid;
    v9[130] = -127;
    TraceLoggingCorrelationVector::CreateCvFromGuid<16>((__int64)v9, (__int128 *)&v7);
    TraceLoggingCorrelationVector::ToStringImpl(
      (TraceLoggingCorrelationVector *)v9,
      _InterlockedExchangeAdd64(&v10, 0LL),
      v11);
  }
  std::string::string(a1, (__int64)v11);
  return a1;
}
