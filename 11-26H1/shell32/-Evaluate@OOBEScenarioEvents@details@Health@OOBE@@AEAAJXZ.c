/*
 * XREFs of ?Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ @ 0x18050CB28
 * Callers:
 *     ??$SetEventValue@$0BB@_N@OOBEScenarioEvents@details@Health@OOBE@@QEAAX_N@Z @ 0x18050C754 (--$SetEventValue@$0BB@_N@OOBEScenarioEvents@details@Health@OOBE@@QEAAX_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180019530 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800AC76C (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     ??$WriteInfo@UHealthEvaluationInfo@details@Health@OOBE@@@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@123@AEAUHealthEvaluationInfo@123@AEA_N2PEBG@Z @ 0x180134818 (--$WriteInfo@UHealthEvaluationInfo@details@Health@OOBE@@@OOBEScenarioEvents@details@Health@OOBE@.c)
 *     ?ReadInfo@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@234@HAEA_N1PEBG@Z @ 0x18022E908 (-ReadInfo@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@234@HAEA_N1PEBG@Z.c)
 *     ?get_system_time@filetime@wil@@YA?AU_FILETIME@@XZ @ 0x18050BE2C (-get_system_time@filetime@wil@@YA-AU_FILETIME@@XZ.c)
 *     ??$OOBEHealthMetric@AEBE_K_KAEA_KPEAGPEAG@OOBEHealthTelemetry@@SAXAEBE$$QEA_K1AEA_K$$QEAPEAG3@Z @ 0x18050C510 (--$OOBEHealthMetric@AEBE_K_KAEA_KPEAGPEAG@OOBEHealthTelemetry@@SAXAEBE$$QEA_K1AEA_K$$QEAPEAG3@Z.c)
 *     ??$OOBEHealthNonCriticalMetric@AEBE_K_KAEA_KPEAGPEAG@OOBEHealthTelemetry@@SAXAEBE$$QEA_K1AEA_K$$QEAPEAG3@Z @ 0x18050C5E8 (--$OOBEHealthNonCriticalMetric@AEBE_K_KAEA_KPEAGPEAG@OOBEHealthTelemetry@@SAXAEBE$$QEA_K1AEA_K$$.c)
 *     ?GetImageIdentifier@OOBEScenarioEvents@details@Health@OOBE@@AEAAJPEAPEAG@Z @ 0x18050CE90 (-GetImageIdentifier@OOBEScenarioEvents@details@Health@OOBE@@AEAAJPEAPEAG@Z.c)
 *     OOBE::Health::details::ResolveCommonCensusFlagsFromCensusTrackingInfo @ 0x18050CF68 (OOBE--Health--details--ResolveCommonCensusFlagsFromCensusTrackingInfo.c)
 *     OOBE::Health::details::ResolveCommonHealthStateFlagsFromHealthTrackingInfo @ 0x18050CFF4 (OOBE--Health--details--ResolveCommonHealthStateFlagsFromHealthTrackingInfo.c)
 *     ?ToString@HealthTrackingInfo@details@Health@OOBE@@QEAAJPEAPEAG@Z @ 0x18050D370 (-ToString@HealthTrackingInfo@details@Health@OOBE@@QEAAJPEAPEAG@Z.c)
 *     McTemplateU0dxxxzz_EtwEventWriteTransfer @ 0x18050D8B0 (McTemplateU0dxxxzz_EtwEventWriteTransfer.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall OOBE::Health::details::OOBEScenarioEvents::Evaluate(OOBE::Health::details::OOBEScenarioEvents *this)
{
  OOBE::Health::details::OOBEScenarioEvents *v1; // rcx
  OOBE::Health::details::OOBEScenarioEvents *v2; // rcx
  wil::filetime *v3; // rcx
  struct _FILETIME system_time; // rbx
  __int64 v5; // r14
  __int64 v6; // r15
  void **v7; // rax
  int v8; // eax
  unsigned int v9; // edi
  ULONGLONG v10; // rdi
  void **v11; // rax
  OOBE::Health::details::OOBEScenarioEvents *v12; // rcx
  int ImageIdentifier; // eax
  __int64 v14; // rcx
  int v15; // esi
  int v16; // edx
  int v17; // ecx
  __int64 v18; // r8
  __int64 v19; // rcx
  __int64 v21; // [rsp+40h] [rbp-29h] BYREF
  __int64 v22; // [rsp+48h] [rbp-21h] BYREF
  __int64 v23; // [rsp+50h] [rbp-19h] BYREF
  __int64 v24; // [rsp+58h] [rbp-11h] BYREF
  __int64 v25; // [rsp+60h] [rbp-9h] BYREF
  __int64 v26; // [rsp+68h] [rbp-1h] BYREF
  ULONGLONG v27; // [rsp+70h] [rbp+7h] BYREF
  __int64 v28[9]; // [rsp+78h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  OOBE::Health::details::OOBEScenarioEvents::ReadInfo(
    this,
    (struct OOBE::Health::details::HealthInfoHeader *)&byte_180726F80,
    168,
    &dword_180727048,
    &dword_180727048 + 1,
    L"Health");
  OOBE::Health::details::OOBEScenarioEvents::ReadInfo(
    v1,
    (struct OOBE::Health::details::HealthInfoHeader *)&byte_18072702C,
    12,
    &dword_180727048 + 2,
    &dword_180727048 + 3,
    L"Census");
  OOBE::Health::details::OOBEScenarioEvents::ReadInfo(
    v2,
    (struct OOBE::Health::details::HealthInfoHeader *)((char *)&dword_18072703B + 1),
    8,
    &word_18072704C,
    &word_18072704C + 1,
    L"HealthEvaluation");
  system_time = wil::filetime::get_system_time(v3);
  v26 = (__int64)system_time;
  v5 = OOBE::Health::details::ResolveCommonHealthStateFlagsFromHealthTrackingInfo((char *)&qword_180726F81 + 3);
  v6 = OOBE::Health::details::ResolveCommonCensusFlagsFromCensusTrackingInfo((char *)&qword_18072702D + 3);
  v22 = 0LL;
  v7 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v22);
  v8 = OOBE::Health::details::HealthTrackingInfo::ToString(
         (OOBE::Health::details::HealthTrackingInfo *)((char *)&qword_180726F81 + 3),
         (unsigned __int16 **)v7);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v10 = GetTickCount64() / 0x3E8;
    v27 = v10;
    v21 = 0LL;
    v11 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v21);
    ImageIdentifier = OOBE::Health::details::OOBEScenarioEvents::GetImageIdentifier(v12, (unsigned __int16 **)v11);
    v15 = ImageIdentifier;
    if ( ImageIdentifier >= 0 )
    {
      v28[0] = v22;
      v23 = v21;
      v24 = v6;
      v25 = v5;
      OOBEHealthTelemetry::OOBEHealthNonCriticalMetric<unsigned char const &,unsigned __int64,unsigned __int64,unsigned __int64 &,unsigned short *,unsigned short *>(
        v14,
        &v25,
        &v24,
        (__int64 *)&v27,
        &v23,
        v28);
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000000000LL) != 0 )
        McTemplateU0dxxxzz_EtwEventWriteTransfer(v17, v16, v18, v5, v6, v10, v21, v22);
      if ( !qword_180727040
        || (_BYTE)qword_180726F99
        || *(_WORD *)((char *)&qword_180726F81 + 3)
        || __PAIR16__(BYTE5(qword_180726F81), 0) != HIBYTE(qword_180726F81)
        || BYTE1(qword_180726F89)
        || byte_180726FA1
        || BYTE3(qword_180726F89)
        || *(_WORD *)((char *)&qword_180726F89 + 5)
        || __PAIR16__(HIBYTE(qword_180726F89), 0) != BYTE5(qword_180726F91)
        || __PAIR16__(BYTE6(qword_180726F91), 0) != (unsigned __int8)qword_180726F91
        || __PAIR16__(BYTE1(qword_180726F91), 0) != BYTE2(qword_180726F91)
        || __PAIR16__(BYTE3(qword_180726F91), 0) != BYTE5(qword_180726F99)
        || BYTE4(qword_180726F99)
        || HIDWORD(qword_180727020) )
      {
        qword_180727040 = system_time.dwLowDateTime | ((unsigned __int64)HIDWORD(v26) << 32);
        word_18072704C = 1;
        OOBE::Health::details::OOBEScenarioEvents::WriteInfo<OOBE::Health::details::HealthEvaluationInfo>(
          qword_180727040,
          (const BYTE *)&dword_18072703B + 1,
          v18,
          &word_18072704C,
          &word_18072704C + 1);
        v26 = v22;
        v25 = v21;
        v24 = v6;
        v23 = v5;
        OOBEHealthTelemetry::OOBEHealthMetric<unsigned char const &,unsigned __int64,unsigned __int64,unsigned __int64 &,unsigned short *,unsigned short *>(
          v19,
          &v23,
          &v24,
          (__int64 *)&v27,
          &v25,
          &v26);
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v21);
      v9 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x478,
        (int)"onecoreuap\\internal\\shell\\inc\\OOBEHealthTracker.h",
        (const char *)(unsigned int)ImageIdentifier);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v21);
      v9 = v15;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x473,
      (int)"onecoreuap\\internal\\shell\\inc\\OOBEHealthTracker.h",
      (const char *)(unsigned int)v8);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v22);
  return v9;
}
