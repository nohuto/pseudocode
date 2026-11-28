/*
 * XREFs of ?SetValue@BackgroundHistory@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x18014BC40
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     WPP_SF_sqS @ 0x18002E66C (WPP_SF_sqS.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800C3BFC (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??$Start@$$$V@BackgroundHistorySetValue@PersonalizeSettingsTelemetry@@SA?AV01@XZ @ 0x18014AEA8 (--$Start@$$$V@BackgroundHistorySetValue@PersonalizeSettingsTelemetry@@SA-AV01@XZ.c)
 *     ??1BackgroundHistorySetValue@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x18014B12C (--1BackgroundHistorySetValue@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ?UpdateImage@Personalization@SystemSettings@@YAJPEBG@Z @ 0x1801666D8 (-UpdateImage@Personalization@SystemSettings@@YAJPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Personalization::BackgroundHistory::SetValue(
        SystemSettings::Personalization::BackgroundHistory *this,
        HSTRING string)
{
  wchar_t *StringRawBuffer; // rdi
  char v4; // dl
  const unsigned __int16 *v5; // rdx
  int *Value; // rbx
  unsigned int v7; // ecx
  __int64 v8; // rcx
  int updated; // eax
  unsigned int v10; // edi
  unsigned int v11; // edx
  __int64 v12; // rsi
  __int64 v14; // [rsp+28h] [rbp-1A0h]
  __int64 v15; // [rsp+30h] [rbp-198h] BYREF
  int TlsValue; // [rsp+38h] [rbp-190h] BYREF
  __int64 v17; // [rsp+40h] [rbp-188h]
  int *v18; // [rsp+48h] [rbp-180h]
  _BYTE v19[320]; // [rsp+50h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+0h]

  v17 = -2LL;
  StringRawBuffer = (wchar_t *)WindowsGetStringRawBuffer(string, 0LL);
  PersonalizeSettingsTelemetry::BackgroundHistorySetValue::Start<>(
    (PersonalizeSettingsTelemetry::BackgroundHistorySetValue *)v19,
    v4);
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  LODWORD(v15) = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    LODWORD(v15) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v18 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *Value;
    if ( v7 > 0x1E1 )
      v8 = 0LL;
    else
      v8 = 479LL - v7;
    WPP_SF_sqS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xEu,
      &WPP_7b4650119dd979455f959164f7b69058_Traceguids,
      &asc_1802F0F70[v8],
      (char)this,
      StringRawBuffer);
  }
  updated = SystemSettings::Personalization::UpdateImage((SystemSettings::Personalization *)StringRawBuffer, v5);
  v10 = updated;
  if ( updated >= 0 )
  {
    wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v19, 0);
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    {
      v11 = 5 * *Value;
      if ( v11 > 0x1E1 )
        v12 = 0LL;
      else
        v12 = 479LL - v11;
      LODWORD(v14) = 0;
      WPP_SF_sqd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xFu,
        &WPP_7b4650119dd979455f959164f7b69058_Traceguids,
        &asc_1802F0F70[v12],
        this,
        v14,
        v15);
    }
    v10 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      107LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\backgroundhistory.cpp",
      (const char *)(unsigned int)updated);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v15);
  PersonalizeSettingsTelemetry::BackgroundHistorySetValue::~BackgroundHistorySetValue((PersonalizeSettingsTelemetry::BackgroundHistorySetValue *)v19);
  return v10;
}
