/*
 * XREFs of ?SetValue@CSlideshowSourceManager@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x18015DDF0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180021534 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x1800230B0 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     WPP_SF_sqS @ 0x18002E66C (WPP_SF_sqS.c)
 *     ??$_Notify@V_lambda_c55f4b7065464abfccf7df2b974dd273_@@@?$CSingletonHelper@W4SlideshowNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_c55f4b7065464abfccf7df2b974dd273_@@@Z @ 0x18004ACE8 (--$_Notify@V_lambda_c55f4b7065464abfccf7df2b974dd273_@@@-$CSingletonHelper@W4SlideshowNotificati.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x1800BF440 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800C3BFC (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ?Instance@ThemeSettingsTelemetry@@KAPEAV1@XZ @ 0x180144F84 (-Instance@ThemeSettingsTelemetry@@KAPEAV1@XZ.c)
 *     ??$LockScreenSlideshowFeedSet@U_GUID@@_NPEBGPEBG@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@$$QEA_N$$QEAPEBG2@Z @ 0x18015A430 (--$LockScreenSlideshowFeedSet@U_GUID@@_NPEBGPEBG@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@$$QEA_N.c)
 *     ??$Start@AEAPEBG@SlideshowSourceManagerSetValue@PersonalizeSettingsTelemetry@@SA?AV01@AEAPEBG@Z @ 0x18015B9C4 (--$Start@AEAPEBG@SlideshowSourceManagerSetValue@PersonalizeSettingsTelemetry@@SA-AV01@AEAPEBG@Z.c)
 *     ??1SlideshowSourceManagerSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x18015BEF4 (--1SlideshowSourceManagerSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z @ 0x180166764 (-GetPageSessionId@Personalization@SystemSettings@@YA-AU_GUID@@PEAUISettingItemTelemetry@DataMode.c)
 *     ?GetFeedManager@CSlideshowSingleton@Personalization@SystemSettings@@QEAAJPEAPEAUILSCSlideshowFeedManager@@@Z @ 0x180169FB4 (-GetFeedManager@CSlideshowSingleton@Personalization@SystemSettings@@QEAAJPEAPEAUILSCSlideshowFee.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall SystemSettings::Personalization::CSlideshowSourceManager::SetValue(
        SystemSettings::Personalization::CSlideshowSourceManager *this,
        SystemSettings::DataModel *a2)
{
  SystemSettings::DataModel *v2; // rsi
  const unsigned __int16 *StringRawBuffer; // rbx
  int *Value; // r14
  unsigned int v6; // ecx
  __int64 v7; // rcx
  bool IsHstringEqual; // r15
  HSTRING *v9; // r8
  int ResourceStringById; // edi
  const WCHAR *v11; // rax
  const unsigned __int16 *v12; // r8
  SystemSettings::Personalization::CSlideshowSingleton *v13; // rcx
  wil::TraceLoggingProvider *v14; // rax
  char IsEnabled; // al
  struct ILSCSlideshowFeedManager *v16; // rbx
  struct SystemSettings::DataModel::ISettingItemTelemetry *v17; // r8
  const unsigned __int16 *v18; // rsi
  struct _GUID *v19; // rdx
  void *v20; // rcx
  void *v21; // rcx
  int v22; // eax
  __int64 v23; // rdx
  unsigned int v24; // r8d
  __int64 v25; // r9
  __int64 v26; // rsi
  PCWSTR v27; // rdi
  unsigned int v28; // edx
  __int64 v29; // r12
  __int64 v31; // [rsp+30h] [rbp-D8h]
  __int64 v32; // [rsp+38h] [rbp-D0h] BYREF
  HSTRING string; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v34; // [rsp+48h] [rbp-C0h] BYREF
  const unsigned __int16 *v35; // [rsp+50h] [rbp-B8h] BYREF
  struct ILSCSlideshowFeedManager *v36; // [rsp+58h] [rbp-B0h] BYREF
  LPVOID v37; // [rsp+60h] [rbp-A8h] BYREF
  HSTRING *p_string; // [rsp+68h] [rbp-A0h] BYREF
  LPVOID pv; // [rsp+70h] [rbp-98h] BYREF
  const wchar_t *v40; // [rsp+78h] [rbp-90h] BYREF
  int TlsValue; // [rsp+80h] [rbp-88h] BYREF
  __int64 v42; // [rsp+88h] [rbp-80h]
  __int128 v43; // [rsp+90h] [rbp-78h] BYREF
  int *v44; // [rsp+A0h] [rbp-68h]
  _BYTE v45[16]; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE v46[320]; // [rsp+B8h] [rbp-50h] BYREF

  v42 = -2LL;
  v2 = a2;
  p_string = (HSTRING *)a2;
  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  v35 = StringRawBuffer;
  PersonalizeSettingsTelemetry::SlideshowSourceManagerSetValue::Start<unsigned short const * &>(
    (struct wil::details::IFailureCallback *)v46,
    &v35);
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  LODWORD(v34) = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    LODWORD(v34) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v44 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *Value;
    if ( v6 > 0x1E1 )
      v7 = 0LL;
    else
      v7 = 479LL - v6;
    WPP_SF_sqS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x22u,
      &WPP_b4a26587c6568233e362b9b91f2d7a47_Traceguids,
      &asc_1802F27B0[v7],
      (char)this,
      StringRawBuffer);
  }
  IsHstringEqual = 0;
  WindowsDeleteString(0LL);
  string = 0LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_Personalize_LockScreenSlideshowSource_FeedList_UseL"
                                                       "ocalFoldersEntry",
                         &string,
                         v9);
  if ( ResourceStringById >= 0 )
  {
    v11 = WindowsGetStringRawBuffer(string, 0LL);
    IsHstringEqual = SystemSettings::DataModel::IsHstringEqual(v2, v11, v12);
  }
  WindowsDeleteString(string);
  string = 0LL;
  v36 = 0LL;
  if ( ResourceStringById >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
    if ( (int)SystemSettings::Personalization::CSlideshowSingleton::GetFeedManager(v13, &v36) >= 0 )
    {
      v14 = ThemeSettingsTelemetry::Instance();
      IsEnabled = wil::TraceLoggingProvider::IsEnabled_(v14);
      v16 = v36;
      if ( IsEnabled )
      {
        LODWORD(string) = 0;
        if ( (*(int (__fastcall **)(struct ILSCSlideshowFeedManager *, HSTRING *))(*(_QWORD *)v36 + 48LL))(v36, &string) >= 0 )
        {
          v37 = 0LL;
          pv = 0LL;
          v18 = L"OneDriveAndThisPC";
          if ( (_DWORD)string
            && ((*(void (__fastcall **)(struct ILSCSlideshowFeedManager *, LPVOID *, LPVOID *))(*(_QWORD *)v16 + 72LL))(
                  v16,
                  &v37,
                  &pv),
                (_DWORD)string) )
          {
            v40 = (const wchar_t *)v37;
          }
          else
          {
            v40 = L"OneDriveAndThisPC";
          }
          if ( !IsHstringEqual )
            v18 = v35;
          v35 = v18;
          LOBYTE(v32) = !IsHstringEqual;
          if ( this )
            v19 = (struct _GUID *)((char *)this + 16);
          else
            v19 = 0LL;
          v43 = (__int128)*SystemSettings::Personalization::GetPageSessionId(
                             (SystemSettings::Personalization *)v45,
                             v19,
                             v17);
          ThemeSettingsTelemetry::LockScreenSlideshowFeedSet<_GUID,bool,unsigned short const *,unsigned short const *>(
            &v43,
            (__int64)&v32,
            (const WCHAR **)&v35,
            (LPCWSTR *)&v40);
          v20 = pv;
          pv = 0LL;
          CoTaskMemFree(v20);
          v21 = v37;
          v37 = 0LL;
          CoTaskMemFree(v21);
          v2 = (SystemSettings::DataModel *)p_string;
        }
      }
      if ( IsHstringEqual )
      {
        v22 = (*(__int64 (__fastcall **)(struct ILSCSlideshowFeedManager *))(*(_QWORD *)v16 + 64LL))(v16);
      }
      else
      {
        ResourceStringById = -2147418113;
        v23 = 0LL;
        v24 = *((_DWORD *)this + 58);
        if ( !v24 )
          goto LABEL_39;
        v25 = *((_QWORD *)this + 28);
        while ( *(SystemSettings::DataModel **)(v25 + 24 * v23) != v2 )
        {
          v23 = (unsigned int)(v23 + 1);
          if ( (unsigned int)v23 >= v24 )
            goto LABEL_39;
        }
        v26 = *(_QWORD *)v16;
        v27 = WindowsGetStringRawBuffer(*(HSTRING *)(v25 + 24 * v23 + 8), 0LL);
        v22 = (*(__int64 (__fastcall **)(struct ILSCSlideshowFeedManager *, PCWSTR))(v26 + 56))(v16, v27);
      }
      ResourceStringById = v22;
    }
    if ( ResourceStringById >= 0 && HIBYTE(dword_180373AD0) != !IsHstringEqual )
    {
      HIBYTE(dword_180373AD0) = !IsHstringEqual;
      LODWORD(string) = 4;
      p_string = &string;
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>::_Notify<_lambda_c55f4b7065464abfccf7df2b974dd273_>(
        (__int64)&SystemSettings::Personalization::g_SlideshowSingleton,
        (unsigned int **)&p_string);
    }
  }
LABEL_39:
  wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v46, ResourceStringById);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v28 = 5 * *Value;
    if ( v28 > 0x1E1 )
      v29 = 0LL;
    else
      v29 = 479LL - v28;
    LODWORD(v31) = ResourceStringById;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x23u,
      &WPP_b4a26587c6568233e362b9b91f2d7a47_Traceguids,
      &asc_1802F27B0[v29],
      this,
      v31,
      v32,
      string,
      v34,
      v35);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v34);
  PersonalizeSettingsTelemetry::SlideshowSourceManagerSetValue::~SlideshowSourceManagerSetValue((PersonalizeSettingsTelemetry::SlideshowSourceManagerSetValue *)v46);
  return (unsigned int)ResourceStringById;
}
